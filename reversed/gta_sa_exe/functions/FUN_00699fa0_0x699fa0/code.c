/*
 * Decompiled function
 * Entry address: 0x699fa0
 * Signature: undefined FUN_00699fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00699fa0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while ((param_1 != (&DAT_00c1a4dc)[uVar3] || ((int)(&DAT_00c1a2c0)[uVar3] < 0))) {
    uVar3 = uVar3 + 1;
    if (0x17 < (int)uVar3) {
      return uVar3 & 0xffffff00;
    }
  }
  iVar1 = (&DAT_00c1a2c0)[uVar3];
  *param_2 = (&DAT_00c1a31c)[iVar1 * 3];
  uVar2 = (&DAT_00c1a320)[iVar1 * 3];
  param_2[1] = uVar2;
  param_2[2] = (&DAT_00c1a324)[iVar1 * 3];
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

