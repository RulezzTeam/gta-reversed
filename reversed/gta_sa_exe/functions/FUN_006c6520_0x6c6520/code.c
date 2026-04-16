/*
 * Decompiled function
 * Entry address: 0x6c6520
 * Signature: undefined FUN_006c6520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_006d1a50 @ 0x6d1a50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

int FUN_006c6520(float param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar4 = (int)param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008484b6;
  pvStack_c = ExceptionList;
  if (param_2 == '\0') {
    ExceptionList = &pvStack_c;
    iVar6 = FUN_006e2d50(0xa18);
    uStack_4 = 1;
    if (iVar6 != 0) {
      iVar6 = FUN_006c4190(0x1f1,4);
      goto LAB_006c6599;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar6 = FUN_006e2d50(0xa18);
    uStack_4 = 0;
    if (iVar6 != 0) {
      iVar6 = FUN_006c4190(0x1e8,4);
      goto LAB_006c6599;
    }
  }
  iVar6 = 0;
LAB_006c6599:
  uStack_4 = 0xffffffff;
  if (*(int *)((int)param_1 + 0x14) == 0) {
    pfVar7 = (float *)((int)param_1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
  }
  fVar2 = *pfVar7;
  fVar3 = pfVar7[1];
  fStack_10 = pfVar7[2];
  uVar8 = _rand();
  fVar10 = (float10)(uVar8 & 0xff) * (float10)0.02453125;
  fVar1 = (float)fVar10;
  fVar10 = (float10)fcos(fVar10);
  fStack_18 = (float)(fVar10 * (float10)250.0 + (float10)fVar2);
  fVar10 = (float10)fsin((float10)fVar1);
  fStack_14 = (float)(fVar10 * (float10)250.0 + (float10)fVar3);
  if ((((fStack_18 < -3000.0) || (3000.0 < fStack_18)) || (fStack_14 < -3000.0)) ||
     (3000.0 < fStack_14)) {
    fVar1 = fVar1 + 3.1415927;
    if (*(int *)((int)param_1 + 0x14) == 0) {
      pfVar7 = (float *)((int)param_1 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
    }
    fVar10 = (float10)fcos((float10)fVar1);
    fStack_10 = pfVar7[2];
    fStack_18 = (float)(fVar10 * (float10)250.0 + (float10)*pfVar7);
    fVar10 = (float10)fsin((float10)fVar1);
    fStack_14 = (float)(fVar10 * (float10)250.0 + (float10)pfVar7[1]);
  }
  param_1 = fVar1;
  fStack_10 = fStack_10 + 50.0;
  if (SQRT((fStack_18 - -2322.0) * (fStack_18 - -2322.0) +
           (fStack_14 - -1653.0) * (fStack_14 - -1653.0)) < 350.0) {
    if (*(int *)(iVar4 + 0x14) == 0) {
      pfVar7 = (float *)(iVar4 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    fStack_18 = *pfVar7;
    fStack_14 = pfVar7[1];
    fStack_10 = pfVar7[2] + 200.0;
    if (fStack_10 <= 560.0) {
      fStack_10 = 560.0;
    }
  }
  fVar10 = (float10)FUN_00569660(fStack_18,fStack_14);
  if ((float10)fStack_10 <= fVar10 + (float10)20.0) {
    fStack_1c = (float)(fVar10 + (float10)20.0);
  }
  else {
    fStack_1c = fStack_10;
  }
  FUN_0059af40(fStack_18,fStack_14,fStack_1c);
  *(byte *)(iVar6 + 0x428) = *(byte *)(iVar6 + 0x428) | 8;
  *(byte *)(iVar6 + 0x36) = *(byte *)(iVar6 + 0x36) & 7 | 0x18;
  cVar5 = '\0';
  do {
    if ((&DAT_00c1c964)[cVar5] == 0) break;
    cVar5 = cVar5 + '\x01';
  } while (cVar5 < '\x02');
  if (param_2 == '\0') {
    *(undefined1 *)(iVar6 + 0x3ba) = 0x28;
    *(undefined1 *)(iVar6 + 0x3d0) = 0x46;
  }
  else {
    *(undefined1 *)(iVar6 + 0x3ba) = 0x29;
    uVar9 = FUN_0056e210(0xffffffff);
    *(undefined4 *)(iVar6 + 0x41c) = uVar9;
    *(undefined1 *)(iVar6 + 0x3d0) = 0x23;
  }
  *(int *)(iVar6 + 0x41c) = iVar4;
  *(undefined4 *)(iVar6 + 0x9a8) = 0x41a00000;
  *(undefined4 *)(iVar6 + 0x9b0) = 0x41400000;
  if (param_2 != '\0') {
    *(undefined4 *)(iVar6 + 0x9a8) = 0x41f00000;
    *(undefined4 *)(iVar6 + 0x9b0) = 0x41d80000;
  }
  pfVar7 = *(float **)(iVar6 + 0x14);
  *(undefined4 *)(iVar6 + 0x84c) = 0x3e28f5c3;
  pfVar7[2] = 0.0;
  pfVar7[6] = 0.0;
  pfVar7[8] = 0.0;
  fVar10 = (float10)fsin((float10)(param_1 + 3.1415927));
  pfVar7[9] = 0.0;
  pfVar7[10] = 1.0;
  *pfVar7 = (float)fVar10;
  fVar11 = (float10)fcos((float10)(param_1 + 3.1415927));
  pfVar7[1] = (float)-fVar11;
  pfVar7[4] = (float)fVar11;
  pfVar7[5] = (float)fVar10;
  FUN_00563220(iVar6);
  FUN_006d1a50(0xffffffff,0,0);
  ExceptionList = pvStack_c;
  return iVar6;
}

