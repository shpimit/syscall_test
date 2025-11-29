# Syscall Proejct

![WinDBG](../img/windbg.png)

## 어세블리 빌드 환경 셋팅

![assemble](../img/directcallasm-build.png)

### masm 추가

- 프로젝트 우클릭 → 빌드종속성 → 사용자지정필드
- ![masm](../img/masm.png)
- ![microsoftmacroassembler](../img/microsoftmacroassembler.png)

#### x86 빌드에서 제거

- ![debug](../img/x86.png)
- ![release](../img/x86-release.png)
- ![simple](../img/debug-simple.png)
- ![security](../img/security-simple.png)

### notepad ntcreatefile 시스템 call 직접 구현

- ![ntcreatefile](../img/ntcreatefile.png)
- 검색엔진에서  msdn ntcreatefile 검색
- ![msdn](../img/msdn-ntcreatefile.png)

### 라이브러리 추가

- 프로젝트(syscall_test) 우클릭 → 추가 → 새필터 → 입력(라이브러리 파일)
- ![library](../img/library.png)
- ![phnt](../img/phnt.png)
- ![phntfile](../img/add-phntfile.png)


