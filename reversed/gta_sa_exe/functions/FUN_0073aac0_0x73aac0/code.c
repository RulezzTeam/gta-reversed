/*
 * Decompiled function
 * Entry address: 0x73aac0
 * Signature: undefined FUN_0073aac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00736010 @ 0x736010 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053f9a0 @ 0x53f9a0 | (global)
 * CALLEE: FUN_0050a970 @ 0x50a970 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_004ac610 @ 0x4ac610 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1fd0 @ 0x4b1fd0 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_004b2070 @ 0x4b2070 | (global)
 * CALLEE: FUN_004ac720 @ 0x4ac720 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint3 | uint3
 */

undefined4 FUN_0073aac0(int param_1)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint3 uVar10;
  int *in_ECX;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_74 [52];
  undefined1 auStack_40 [52];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848e30;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar6 = FUN_0056e210(0xffffffff);
  if (((((((iVar6 == param_1) &&
          (sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar1 != 0x22)) && (sVar1 != 7)) &&
        ((sVar1 != 0x2e && (sVar1 != 8)))) &&
       ((sVar1 != 0x33 && ((sVar1 != 0x2a && (sVar1 != 0x27)))))) && (sVar1 != 0x28)) &&
     (sVar1 != 0x34)) {
    ExceptionList = pvStack_c;
    return 0;
  }
  FUN_00743c60(*in_ECX,1);
  uVar7 = (uint)DAT_00b6f081;
  iVar6 = uVar7 * 0x238;
  fStack_9c = *(float *)(&DAT_00b6f338 + iVar6);
  fStack_98 = *(float *)(&DAT_00b6f33c + iVar6);
  fStack_94 = *(float *)(&DAT_00b6f340 + iVar6);
  fVar2 = (float)(&DAT_00b6f32c)[uVar7 * 0x8e];
  fVar3 = (float)(&DAT_00b6f330)[uVar7 * 0x8e];
  fVar4 = (float)(&DAT_00b6f334)[uVar7 * 0x8e];
  if (0.997 < (float)(&DAT_00b6f32c)[uVar7 * 0x8e] * 0.0 +
              ((float)(&DAT_00b6f334)[uVar7 * 0x8e] * 0.145 -
              (float)(&DAT_00b6f330)[uVar7 * 0x8e] * 0.9894)) {
    DAT_008d4b60 = DAT_008d4b60 + 1 & 7;
  }
  FUN_0059c910();
  fVar2 = fVar2 * 16.0;
  fVar3 = fVar3 * 16.0;
  fVar4 = fVar4 * 16.0;
  FUN_00736010(param_1,*in_ECX,fStack_9c,fStack_98,fStack_94,fVar2,fVar3,fVar4);
  if ((*(int *)(param_1 + 0x598) == 0) || (*(int *)(param_1 + 0x598) == 1)) {
    iVar8 = FUN_0056e210(0xffffffff);
    iVar6 = *(int *)(iVar8 + 0x14) + 0x30;
    if (*(int *)(iVar8 + 0x14) == 0) {
      iVar6 = iVar8 + 4;
    }
    iVar9 = FUN_0056e210(0xffffffff);
    iVar8 = *(int *)(iVar9 + 0x14) + 0x30;
    if (*(int *)(iVar9 + 0x14) == 0) {
      iVar8 = iVar9 + 4;
    }
    iVar9 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar9 + 0x14) == 0) {
      puVar11 = (undefined4 *)(iVar9 + 4);
    }
    else {
      puVar11 = (undefined4 *)(*(int *)(iVar9 + 0x14) + 0x30);
    }
    uVar17 = *(undefined4 *)(iVar6 + 8);
    uVar14 = *puVar11;
    uVar15 = *(undefined4 *)(iVar8 + 4);
    uVar13 = 0x80;
    uVar12 = 0xf0;
    FUN_0053fb70(*(undefined4 *)(param_1 + 0x598),0xf0,0x80,uVar14,uVar15,uVar17);
    FUN_0053f9a0(uVar12,uVar13,uVar14,uVar15,uVar17);
    FUN_0050a970(&DAT_00b6f028,0x3e4ccccd);
  }
  bVar5 = *(byte *)(param_1 + 0x36) & 7;
  iVar6 = param_1;
  if ((bVar5 == 3) ||
     ((bVar5 == 2 && (iVar6 = *(int *)(param_1 + 0x460), *(int *)(param_1 + 0x460) != 0)))) {
    FUN_00532010(1,param_1,iVar6);
  }
  iVar6 = *in_ECX;
  uVar10 = (uint3)((uint)iVar6 >> 8);
  if ((iVar6 == 0x17) || (iVar6 == 0x11)) {
    iVar6 = CONCAT31(uVar10,1);
  }
  else {
    iVar6 = (uint)uVar10 << 8;
  }
  fStack_90 = fVar3 * 40.0;
  fStack_84 = fVar4 * 40.0 + fStack_94;
  fStack_88 = fStack_98 + fStack_90;
  fStack_8c = fVar2 * 40.0 + fStack_9c;
  FUN_004ac610(param_1,fStack_9c,fStack_98,fStack_94,fStack_8c,fStack_88,fStack_84,iVar6);
  puVar16 = auStack_40;
  uVar17 = 0;
  iStack_4 = 0;
  FUN_004aba50(puVar16,0);
  FUN_004ab420(puVar16,uVar17);
  FUN_0059c910();
  iVar6 = *in_ECX;
  uVar10 = (uint3)((uint)iVar6 >> 8);
  if ((iVar6 == 0x17) || (iVar6 == 0x11)) {
    iVar6 = CONCAT31(uVar10,1);
  }
  else {
    iVar6 = (uint)uVar10 << 8;
  }
  fStack_90 = fVar3 * 40.0;
  fStack_78 = fVar4 * 40.0 + fStack_94;
  fStack_7c = fStack_98 + fStack_90;
  fStack_80 = fVar2 * 40.0 + fStack_9c;
  FUN_004b1fd0(param_1,&fStack_9c,&fStack_80,iVar6);
  puVar16 = auStack_74;
  uVar17 = 0;
  iStack_4._0_1_ = 1;
  FUN_004aba50(puVar16,0);
  FUN_004ab420(puVar16,uVar17);
  FUN_00602590(0x16,param_1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_004b2070();
  iStack_4 = 0xffffffff;
  FUN_004ac720();
  ExceptionList = pvStack_c;
  return 1;
}

