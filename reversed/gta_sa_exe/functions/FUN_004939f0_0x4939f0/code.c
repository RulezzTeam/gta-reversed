/*
 * Decompiled function
 * Entry address: 0x4939f0
 * Signature: undefined FUN_004939f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_004939f0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  int iStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  pfVar10 = (float *)&DAT_00a94d80;
  iStack_60 = 8;
  do {
    if ((*(char *)(pfVar10 + -6) != '\0') && ((char)*(byte *)((int)pfVar10 + -0x15) < '\0')) {
      switch(*(byte *)((int)pfVar10 + -0x15) & 0x7f) {
      case 1:
        fStack_54 = pfVar10[4] - pfVar10[-1];
        fStack_50 = pfVar10[5] - *pfVar10;
        fStack_4c = pfVar10[6] - pfVar10[1];
        fVar2 = SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c);
        if (fVar2 < pfVar10[10] == (fVar2 == pfVar10[10])) {
LAB_00493c42:
          FUN_0059c910();
          fVar2 = pfVar10[10];
          pfVar10[-1] = fStack_54 * fVar2 + pfVar10[-1];
          *pfVar10 = fStack_50 * fVar2 + *pfVar10;
          pfVar10[1] = fVar2 * fStack_4c + pfVar10[1];
        }
        else {
          pfVar10[-1] = pfVar10[4];
          *pfVar10 = pfVar10[5];
          pfVar10[1] = pfVar10[6];
          *(undefined1 *)((int)pfVar10 + -0x15) = 0x82;
        }
        break;
      case 2:
        fStack_54 = pfVar10[7] - pfVar10[-1];
        fStack_50 = pfVar10[8] - *pfVar10;
        fStack_4c = pfVar10[9] - pfVar10[1];
        fVar2 = SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c);
        if (fVar2 < pfVar10[10] == (fVar2 == pfVar10[10])) goto LAB_00493c42;
        pfVar10[-1] = pfVar10[7];
        *pfVar10 = pfVar10[8];
        pfVar10[1] = pfVar10[9];
        *(undefined1 *)((int)pfVar10 + -0x15) = 0x81;
        break;
      case 3:
        fVar2 = pfVar10[0xc];
        if (*(int *)((int)fVar2 + 0x14) == 0) {
          pfVar8 = (float *)((int)fVar2 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)((int)fVar2 + 0x14) + 0x30);
        }
        fStack_54 = *pfVar8 - pfVar10[-1];
        fStack_50 = pfVar8[1] - *pfVar10;
        fStack_4c = pfVar8[2] - pfVar10[1];
        fVar1 = SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c);
        if (fVar1 < pfVar10[10] == (fVar1 == pfVar10[10])) goto LAB_00493c42;
        if (*(int *)((int)fVar2 + 0x14) == 0) {
          pfVar8 = (float *)((int)fVar2 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)((int)fVar2 + 0x14) + 0x30);
        }
        pfVar10[-1] = *pfVar8;
        *pfVar10 = pfVar8[1];
        pfVar10[1] = pfVar8[2];
        break;
      case 4:
        fStack_54 = pfVar10[4] - pfVar10[-1];
        fStack_50 = pfVar10[5] - *pfVar10;
        fStack_4c = pfVar10[6] - pfVar10[1];
        fVar2 = SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c);
        if (fVar2 < pfVar10[10] == (fVar2 == pfVar10[10])) goto LAB_00493c42;
        pfVar10[-1] = pfVar10[4];
        *pfVar10 = pfVar10[5];
        pfVar10[1] = pfVar10[6];
        *(undefined1 *)((int)pfVar10 + -0x15) = 0x80;
        pfVar10[4] = 0.0;
        pfVar10[5] = 0.0;
        pfVar10[6] = 0.0;
        pfVar10[10] = 0.0;
      }
      fVar2 = pfVar10[0xf];
      if (fVar2 != 0.0) {
        if (*(int *)((int)fVar2 + 0x14) == 0) {
          pfVar8 = (float *)((int)fVar2 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)((int)fVar2 + 0x14) + 0x30);
        }
        fVar6 = pfVar10[-1] - *pfVar8;
        fVar7 = *pfVar10 - pfVar8[1];
        fVar2 = pfVar10[1];
        fVar1 = pfVar8[2];
        FUN_0059c910();
        fVar11 = (float10)fpatan(-(float10)fVar6,(float10)fVar7);
        iVar9 = *(int *)((int)pfVar10[0xf] + 0x14);
        fVar3 = *(float *)(iVar9 + 0x30);
        fVar4 = *(float *)(iVar9 + 0x34);
        fVar5 = *(float *)(iVar9 + 0x38);
        fVar12 = (float10)fpatan((float10)(fVar2 - fVar1),
                                 SQRT((float10)fVar7 * (float10)fVar7 +
                                      (float10)fVar6 * (float10)fVar6));
        FUN_0059b060((float)fVar12);
        FUN_0059b390((float)fVar11);
        iVar9 = *(int *)((int)pfVar10[0xf] + 0x14);
        *(float *)(iVar9 + 0x30) = fVar3 + *(float *)(iVar9 + 0x30);
        *(float *)(iVar9 + 0x34) = fVar4 + *(float *)(iVar9 + 0x34);
        *(float *)(iVar9 + 0x38) = fVar5 + *(float *)(iVar9 + 0x38);
        iVar9 = *(int *)((int)pfVar10[0xf] + 0x18);
        if (iVar9 != 0) {
          iVar9 = *(int *)(iVar9 + 4) + 0x10;
          if (*(int *)((int)pfVar10[0xf] + 0x14) == 0) {
            FUN_0054ef40(iVar9);
          }
          else {
            FUN_0059ad70(iVar9);
          }
        }
        FUN_00532b00();
        FUN_0059b060((float)fVar12);
        FUN_0059b390((float)fVar11);
        iVar9 = *(int *)((int)pfVar10[0xe] + 0x14);
        *(float *)(iVar9 + 0x30) = fVar3 + *(float *)(iVar9 + 0x30);
        *(float *)(iVar9 + 0x34) = fVar4 + *(float *)(iVar9 + 0x34);
        *(float *)(iVar9 + 0x38) = fVar5 + *(float *)(iVar9 + 0x38);
        iVar9 = *(int *)((int)pfVar10[0xe] + 0x18);
        if (iVar9 != 0) {
          iVar9 = *(int *)(iVar9 + 4) + 0x10;
          if (*(int *)((int)pfVar10[0xe] + 0x14) == 0) {
            FUN_0054ef40(iVar9);
          }
          else {
            FUN_0059ad70(iVar9);
          }
        }
        FUN_00532b00();
      }
    }
    pfVar10 = pfVar10 + 0x1f;
    iStack_60 = iStack_60 + -1;
    if (iStack_60 == 0) {
      return;
    }
  } while( true );
}

