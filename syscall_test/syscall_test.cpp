#include<stdio.h>

#include "phnt_windows.h"
#include "phnt.h"

//#pragma comment(lib, "ntdll.lib")


extern "C" NTSTATUS NTAPI DirectNtCreateFile(
	PHANDLE FileHandle,
	ACCESS_MASK DesiredAccess,
	POBJECT_ATTRIBUTES ObjectAttributes,
	PIO_STATUS_BLOCK IoStatusBlock,
	PLARGE_INTEGER AllocationSize,
	ULONG FileAttributes,
	ULONG ShareAccess,
	ULONG CreateDisposition,
	ULONG CreateOptions,
	PVOID EaBuffer,
	ULONG EaLength
);

int main(void) {
	BOOL			Ret = FALSE;
	HANDLE			hDrive;
	NTSTATUS		ntStatus;
	OBJECT_ATTRIBUTES oa = { 0 };
	UNICODE_STRING	us;
	IO_STATUS_BLOCK IoStatus = { 0 };
	HANDLE			hEvent = CreateEvent(NULL, TRUE, FALSE, NULL);

	RtlInitUnicodeString(&us, L"\\??\\\\C:\\Users\\shpim\\text.txt");
	InitializeObjectAttributes(&oa, &us, OBJ_CASE_INSENSITIVE, NULL, NULL);

	ntStatus = DirectNtCreateFile(
		&hDrive,
		GENERIC_WRITE | GENERIC_READ,
		&oa,
		&IoStatus,
		NULL,
		FILE_ATTRIBUTE_NORMAL,
		FILE_SHARE_READ | FILE_SHARE_WRITE,
		FILE_CREATE,
		0,
		NULL,
		0
	);

	//if(ntStatus == STATUS_SUCCESS) {
	//	//printf("NtCreateFile failed: 0x%X\n", ntStatus);
	//	//return -1;
	//	NtClose(hDrive);
	//	hDrive = NULL;
	//}

	return 0;
}