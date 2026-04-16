/*
 * Decompiled function
 * Entry address: 0x7f17e0
 * Signature: undefined FUN_007f17e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1500 @ 0x7f1500 | (global)
 * CALLEE: FUN_007f14a0 @ 0x7f14a0 | (global)
 * CALLEE: FUN_007f1590 @ 0x7f1590 | (global)
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

int FUN_007f17e0(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_2 == (float *)0x0) {
    param_2 = (float *)(DAT_00c979bc + 0xc + DAT_00c97b24);
  }
  fVar5 = (float10)FUN_007f1500(param_1);
  bVar1 = fVar5 < (float10)*param_2 == (fVar5 == (float10)*param_2);
  fVar5 = (float10)FUN_007f14a0(param_1);
  bVar2 = fVar5 < (float10)param_2[1] == (fVar5 == (float10)param_2[1]);
  if (((bVar1) || (bVar2)) ||
     (fVar5 = (float10)FUN_007f1590(param_1),
     fVar5 < (float10)param_2[2] == (fVar5 == (float10)param_2[2]))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar1) {
    uVar4 = *(uint *)(param_1 + 0xc) & 0xfffffffe;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xc) | 1;
  }
  if (bVar2) {
    uVar4 = uVar4 & 0xfffffffd;
  }
  else {
    uVar4 = uVar4 | 2;
  }
  if (bVar3) {
    *(uint *)(param_1 + 0xc) = uVar4 | 0x20000;
    return param_1;
  }
  *(uint *)(param_1 + 0xc) = uVar4 & 0xfffdffff;
  return param_1;
}

