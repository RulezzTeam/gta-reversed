/*
 * Decompiled function
 * Entry address: 0x4dc230
 * Signature: undefined FUN_004dc230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858090 | (global)
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: int | int
 */

int FUN_004dc230(void)

{
  DWORD DVar1;
  int in_ECX;
  
  DVar1 = SetFilePointer(*(HANDLE *)(in_ECX + 4),0,(PLONG)0x0,1);
  return DVar1 - *(int *)(in_ECX + 0x14);
}

