/*
 * Decompiled function
 * Entry address: 0x464d70
 * Signature: undefined thunk_FUN_0156e7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int thunk_FUN_0156e7b0(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x530);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 0x37) && (iVar1 != 0x36)) && (iVar1 != 0x38)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

