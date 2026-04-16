/*
 * Decompiled function
 * Entry address: 0x463c70
 * Signature: undefined thunk_FUN_0156a310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 * TYPE: ushort | ushort
 */

int thunk_FUN_0156a310(int param_1)

{
  uint3 uVar1;
  int in_ECX;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (uint3)((uint)uVar2 * 9 >> 8);
    if (*(int *)(in_ECX + (uint)uVar2 * 0x24) == param_1) {
      return CONCAT31(uVar1,1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  return (uint)uVar1 << 8;
}

