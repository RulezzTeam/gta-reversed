/*
 * Decompiled function
 * Entry address: 0x4dc250
 * Signature: undefined FUN_004dc250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858090 | (global)
 * TYPE: int | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef LONG long | typedef LONG long
 */

int FUN_004dc250(LONG param_1,DWORD param_2)

{
  DWORD DVar1;
  int in_ECX;
  
  if (param_2 == 0) {
    param_1 = param_1 + *(int *)(in_ECX + 0x14);
  }
  else if (param_2 == 2) {
    param_1 = (*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14)) - param_1;
    param_2 = 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(in_ECX + 4),param_1,(PLONG)0x0,param_2);
  *(DWORD *)(in_ECX + 0x10) = DVar1;
  return DVar1 - *(int *)(in_ECX + 0x14);
}

