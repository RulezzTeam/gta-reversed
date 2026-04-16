/*
 * Decompiled function
 * Entry address: 0x1098180
 * Signature: undefined FUN_01098180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01098130 @ 0x1098130 | (global)
 * CALLEE: FUN_00ccc030 @ 0xccc030 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint * | uint
 */

byte FUN_01098180(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = FUN_01098130(param_1 + 0x54,0x7ac);
  bVar3 = (*(uint *)(param_1 + 0x7bc) ^ uVar1 ^ *(uint *)(param_1 + 0x7e4)) == 0x1234abcd;
  if ((*(uint *)(param_1 + 0x7c8) ^ uVar1 ^ *(uint *)(param_1 + 0x7e4)) == 0x5689cdfa) {
    bVar3 = bVar3 | 2;
  }
  if ((*(uint *)(param_1 + 0x7d8) ^ uVar1 ^ *(uint *)(param_1 + 0x7e4)) == 0x6532ace0) {
    bVar3 = bVar3 | 4;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1;
  }
  iVar2 = FUN_00ccc030(param_1 + 0x7bc,0x30);
  if (iVar2 == *(int *)(param_1 + 0x7ec)) {
    bVar3 = bVar3 | 8;
  }
  return bVar3;
}

