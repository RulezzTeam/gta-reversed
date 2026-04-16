/*
 * Decompiled function
 * Entry address: 0x653f90
 * Signature: undefined FUN_00653f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3640 @ 0x5f3640 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

undefined4 FUN_00653f90(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  float *pfVar5;
  int in_ECX;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_6c [56];
  undefined1 auStack_34 [8];
  char cStack_2c;
  void *pvStack_28;
  uint uStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008435a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_005f3640(param_1,*(undefined4 *)(in_ECX + 8));
  FUN_004ad3f0(*(undefined4 *)(in_ECX + 8),0x41f00000,0x31,3,0);
  uStack_4 = 0;
  FUN_004ad830(*(undefined4 *)(in_ECX + 8),DAT_00b7cb84,0x31,3,uVar4,0,
               *(uint *)(param_1 + 0x46c) >> 8 & 0xffffff01);
  uStack_20 = CONCAT31(uStack_20._1_3_,1);
  cVar3 = FUN_004b35a0(param_1);
  if (cVar3 != '\0') {
    FUN_004b5ac0(param_1,auStack_34,1);
  }
  *(char *)(in_ECX + 0x10) = cStack_2c;
  if (cStack_2c != '\0') {
    FUN_004ab420(auStack_6c,0);
  }
  *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xffffffef;
  *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffffe;
  iVar1 = *(int *)(in_ECX + 8);
  fVar7 = *(float *)(iVar1 + 0x4c);
  fVar8 = *(float *)(iVar1 + 0x48);
  *(float *)(param_1 + 0x44) = *(float *)(iVar1 + 0x44) * 0.75;
  *(float *)(param_1 + 0x48) = fVar8 * 0.75;
  *(float *)(param_1 + 0x4c) = fVar7 * 0.75;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  iVar1 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  if (iVar1 == 0) {
    pfVar6 = (float *)(*(int *)(in_ECX + 8) + 4);
  }
  else {
    pfVar6 = (float *)(iVar1 + 0x30);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar7 = *pfVar5 - *pfVar6;
  fVar8 = pfVar5[1] - pfVar6[1];
  fVar9 = pfVar5[2] - pfVar6[2];
  FUN_0059c910();
  fVar2 = *(float *)(*(int *)(in_ECX + 8) + 0x8c) * 0.0007142857;
  if (1.0 < fVar2) {
    fVar2 = 1.0;
  }
  fVar2 = fVar2 * -60.0;
  FUN_005429f0(fVar7 * fVar2,fVar8 * fVar2,fVar9 * fVar2);
  uStack_20 = uStack_20 & 0xffffff00;
  FUN_004ad960();
  uStack_20 = 0xffffffff;
  FUN_004ad420();
  ExceptionList = pvStack_28;
  return 1;
}

