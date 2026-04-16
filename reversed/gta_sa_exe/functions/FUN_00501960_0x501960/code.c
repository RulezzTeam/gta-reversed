/*
 * Decompiled function
 * Entry address: 0x501960
 * Signature: undefined FUN_00501960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004ff900 @ 0x4ff900 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint3 | uint3
 * TYPE: bool | bool
 */

void FUN_00501960(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar7;
  undefined4 uVar4;
  uint3 uVar6;
  int iVar5;
  bool bVar8;
  undefined4 uStack_8;
  
  iVar5 = *(int *)(param_1 + 0x10);
  bVar8 = -1 < *(char *)(iVar5 + 0x424);
  uVar2 = FUN_00821b40();
  uVar3 = FUN_00821b40();
  uVar4 = uVar2;
  if ((short)uVar2 <= (short)uVar3) {
    uVar4 = uVar3;
  }
  fVar1 = (float)(int)(short)uVar4 * 0.003921569;
  uVar7 = (undefined2)((uint)uVar4 >> 0x10);
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  else if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (bVar8) {
    fVar1 = fVar1 * 0.3 + 0.7;
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x9c4) * 2.9411764;
  }
  uVar4 = CONCAT22(uVar7,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 1.0) << 0xe);
  if (fVar1 < 1.0 || (fVar1 == 1.0) != 0) {
    uVar4 = CONCAT22(uVar7,(ushort)(fVar1 < 0.2) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.2) << 0xe);
    if (fVar1 < 0.2) {
      uStack_8 = 0.0;
      goto LAB_00501a30;
    }
  }
  else {
    fVar1 = 1.0;
  }
  uStack_8 = (fVar1 - 0.2) * 1.25;
LAB_00501a30:
  uVar6 = (uint3)((uint)uVar4 >> 8);
  if (((*(byte *)(iVar5 + 0x428) & 0x10) != 0) || (bVar8)) {
    iVar5 = CONCAT31(uVar6,1);
  }
  else {
    iVar5 = (uint)uVar6 << 8;
  }
  FUN_004ff900(iVar5,param_1,uStack_8,(float)(int)(short)uVar2 * 0.003921569,
               (float)(int)(short)uVar3 * 0.003921569,0,0x3f800000);
  return;
}

