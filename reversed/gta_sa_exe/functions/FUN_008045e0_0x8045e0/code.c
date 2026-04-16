/*
 * Decompiled function
 * Entry address: 0x8045e0
 * Signature: undefined FUN_008045e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080a470 @ 0x80a470 | (global)
 * CALLEE: FUN_00808b00 @ 0x808b00 | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * CALLEE: FUN_0080a4a0 @ 0x80a4a0 | (global)
 * CALLEE: FUN_00808b40 @ 0x808b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

uint FUN_008045e0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_1;
  piVar1 = param_1 + 4;
  iVar4 = FUN_0080a470(piVar1);
  iVar5 = FUN_0080a470(piVar2 + 0xc);
  iVar6 = FUN_00808b00(&DAT_008e23cc,piVar2);
  uVar3 = param_2;
  iVar4 = FUN_007ed270(param_2,6,iVar4 + iVar5 + 0x34 + iVar6,0x36003,0xffff);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_007ed270(uVar3,1,4,0x36003,0xffff);
  if (iVar4 == 0) {
    return 0;
  }
  if ((*piVar2 == 0) || ((*(byte *)(*piVar2 + 0x23) & 0x10) != 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  param_1 = (int *)(iVar4 << 0x10 | piVar2[0x14] & 0xffffU);
  iVar4 = FUN_007ecb30(uVar3,&param_1,4);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_0080a4a0(piVar1,uVar3);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_0080a4a0(piVar2 + 0xc,uVar3);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_00808b40(&DAT_008e23cc,uVar3,piVar2);
  return -(uint)(iVar4 != 0) & (uint)piVar2;
}

