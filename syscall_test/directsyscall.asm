.code

DirectNtCreateFile PROC
	mov r10, rcx
	mov eax, 55h
	syscall
	ret
DirectNtCreateFile ENDP

End
