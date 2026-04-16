/*
 * Decompiled function
 * Entry address: 0x4dc3a0
 * Signature: undefined FUN_004dc3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858074 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

DWORD FUN_004dc3a0(int param_1,undefined4 *param_2,int param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 != 1)) {
    return 0x80070057;
  }
  DVar1 = GetFileSize(*(HANDLE *)(param_1 + 4),(LPDWORD)0x0);
  if (DVar1 != 0xffffffff) {
    puVar3 = param_2;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    param_2[1] = 2;
    param_2[2] = DVar1;
    return 0;
  }
  DVar1 = GetLastError();
  if ((int)DVar1 < 1) {
    DVar1 = GetLastError();
    return DVar1;
  }
  DVar1 = GetLastError();
  return DVar1 & 0xffff | 0x80070000;
}

