/*
 * Decompiled function
 * Entry address: 0x4e71e0
 * Signature: undefined FUN_004e71e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_00572360 @ 0x572360 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006d0b70 @ 0x6d0b70 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_004e6ed0 @ 0x4e6ed0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: bool | bool
 */

void FUN_004e71e0(int param_1,int param_2,float *param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int iStack_30;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  short sStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  bVar6 = false;
  iStack_30 = 0;
  uStack_12 = 0xffff;
  uStack_10 = 0xffff;
  uStack_e = 0xffff;
  uStack_c = 0xffff;
  uStack_a = 0xffff;
  uStack_8 = 0xffff;
  uStack_6 = 0xffff;
  uStack_4 = 0xffff;
  uStack_2 = 0xffff;
  uStack_28 = 0xffff;
  uStack_26 = 0xffff;
  uStack_24 = 0xffff;
  uStack_22 = 0xffff;
  uStack_20 = 0xffff;
  uStack_1e = 0xffff;
  uStack_1c = 0xffff;
  sStack_1a = -1;
  uStack_18 = 0xffff;
  uStack_16 = 0xffff;
  if (param_1 != 0xa4) {
    return;
  }
  if (param_2 < 2) {
    return;
  }
  if (0x16 < param_2) {
    return;
  }
  uStack_14 = 0x96;
  iVar8 = FUN_004d9c10(0,3);
  uStack_12 = *(undefined2 *)(&DAT_008c8160 + iVar8 * 2);
  uStack_e = *(undefined2 *)(&DAT_008c8168 + param_2 * 2);
  uStack_10 = 0x97;
  iVar8 = FUN_00572360(param_3,1);
  if (iVar8 == 0) {
    return;
  }
  iVar10 = 0;
  while (((*(int *)(iVar8 + 8) != (&DAT_008c8198)[iVar10 * 2] ||
          (*(int *)(iVar8 + 0xc) != (&DAT_008c819c)[iVar10 * 2])) ||
         ((short)(&DAT_008c87a8)[iVar10] < 0))) {
    iVar10 = iVar10 + 1;
    if (0xc1 < iVar10) {
      return;
    }
  }
  if (*(char *)(iVar10 + 0x8c8930) != '\0') {
    fVar3 = (float)((int)*(short *)(iVar8 + 0x16) - (int)*(short *)(iVar8 + 0x10));
    fVar5 = (float)((int)*(short *)(iVar8 + 0x18) - (int)*(short *)(iVar8 + 0x12));
    fVar2 = fVar3 * 0.5 + (float)(int)*(short *)(iVar8 + 0x10);
    fVar4 = fVar5 * 0.5 + (float)(int)*(short *)(iVar8 + 0x12);
    fVar3 = fVar3 * 0.25;
    fVar5 = fVar5 * 0.25;
    if (param_3[1] <= fVar4 + fVar5) {
      if (param_3[1] < fVar4 - fVar5) {
        uStack_a = 3;
        goto LAB_004e73aa;
      }
    }
    else {
      uStack_a = 2;
LAB_004e73aa:
      uStack_c = 0x95;
      bVar6 = true;
    }
    if (*param_3 <= fVar3 + fVar2) {
      if (fVar2 - fVar3 <= *param_3) {
        if (bVar6) goto LAB_004e73f5;
        uStack_6 = 0;
      }
      else {
        uStack_6 = 4;
      }
    }
    else {
      uStack_6 = 1;
    }
    uStack_8 = 0x95;
  }
LAB_004e73f5:
  uStack_2 = (&DAT_008c87a8)[iVar10];
  uStack_4 = 0x93;
  iVar8 = 0;
  do {
    iVar10 = FUN_0056e230(iVar8);
    if (iVar10 + 0x21c == in_ECX) {
      iStack_30 = FUN_0056e210(iVar8);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  if (iStack_30 == 0) goto LAB_004e756d;
  if ((*(uint *)(iStack_30 + 0x46c) & 0x100) == 0) {
    iVar8 = FUN_00601070();
    if (iVar8 == 0) {
      iVar8 = FUN_00601110();
      if (iVar8 != 0) goto LAB_004e756d;
      uStack_16 = 4;
    }
    else {
      uStack_16 = 2;
    }
    uStack_28 = 0x96;
    uStack_26 = 7;
    uStack_18 = 0x96;
    goto LAB_004e756d;
  }
  iVar8 = *(int *)(iStack_30 + 0x58c);
  if (((iVar8 == 0) || (iVar10 = (int)*(char *)(iVar8 + 0x1d4), iVar10 < 0)) ||
     ((0x2d < iVar10 || (*(short *)(&DAT_008c89f8 + iVar10 * 2) < 0)))) goto LAB_004e756d;
  uStack_28 = 0x96;
  uStack_26 = 7;
  uStack_24 = 0x96;
  if (((iVar10 == 0x19) || (iVar10 == 0x1d)) ||
     ((iVar10 == 0x1e || (((iVar10 == 0x25 || (iVar10 == 0x29)) || (uStack_22 = 1, iVar10 == 0x22)))
      ))) {
    uStack_22 = 3;
  }
  if (*(char *)((int)&PTR_DAT_008c8a54 + iVar10) != '\0') {
    iVar9 = FUN_006d0b70();
    if (iVar9 == -1) {
      bVar1 = *(byte *)(iVar8 + 0x434);
      if (((bVar1 == 0) || (0x7e < bVar1)) ||
         (sVar7 = *(short *)(&DAT_008c8a88 + (uint)bVar1 * 2),
         *(short *)(&DAT_008c8a88 + (uint)bVar1 * 2) < 0)) goto LAB_004e7513;
    }
    else {
      sStack_1a = 4;
      sVar7 = sStack_1a;
    }
    sStack_1a = sVar7;
    uStack_1c = 0x94;
  }
LAB_004e7513:
  uStack_16 = *(undefined2 *)(&DAT_008c89f8 + iVar10 * 2);
  uStack_18 = 0x98;
LAB_004e756d:
  FUN_004e6ed0(&uStack_14,&uStack_28);
  return;
}

