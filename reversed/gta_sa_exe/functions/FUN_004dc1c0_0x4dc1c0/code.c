/*
 * Decompiled function
 * Entry address: 0x4dc1c0
 * Signature: undefined FUN_004dc1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858098 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: FUN_0040233e @ 0x40233e | (global)
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_004dc1c0(LPVOID param_1,uint param_2)

{
  uint nNumberOfBytesToRead;
  BOOL BVar1;
  int in_ECX;
  
  nNumberOfBytesToRead =
       (*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0x18)) - *(int *)(in_ECX + 0x14);
  if (param_2 < nNumberOfBytesToRead) {
    nNumberOfBytesToRead = param_2;
  }
  BVar1 = ReadFile(*(HANDLE *)(in_ECX + 4),param_1,nNumberOfBytesToRead,&param_2,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    GetLastError();
  }
  if (*(char *)(in_ECX + 0x20) != '\0') {
    FUN_0040233e(param_2,*(undefined4 *)(in_ECX + 0x10));
    return;
  }
  *(uint *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2;
  return;
}

