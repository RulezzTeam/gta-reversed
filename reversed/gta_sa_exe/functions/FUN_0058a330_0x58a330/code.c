/*
 * Decompiled function
 * Entry address: 0x58a330
 * Signature: undefined FUN_0058a330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00586b00 @ 0x586b00 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00728520 @ 0x728520 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_00588050 @ 0x588050 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: float[10] | float[10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058a330(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float afStack_28 [10];
  
  if ((((DAT_0096a7cc == 1) || (DAT_0096a7cc == 2)) || (DAT_00ba676c == 2)) ||
     ((DAT_00bab1dc == 8 && (((byte)DAT_00b7cb4c & 8) == 0)))) {
    return;
  }
  (**(code **)(DAT_00c97b24 + 0x20))(9);
  (**(code **)(DAT_00c97b24 + 0x20))(7,1);
  FUN_00586b00();
  if (DAT_00ba676c == 1) goto LAB_0058aa2a;
  iVar5 = FUN_0056e0d0(0xffffffff);
  if (iVar5 != 0) {
    iVar5 = FUN_0056e0d0(0xffffffff);
    if (*(int *)(iVar5 + 0x594) == 4) {
      iVar5 = FUN_0056e0d0(0xffffffff);
      if (*(short *)(iVar5 + 0x22) != 0x21b) {
        iVar5 = FUN_0056e0d0(0xffffffff,0);
        iVar5 = *(int *)(iVar5 + 0x14);
        iVar6 = FUN_0056e0d0(0xffffffff,0);
        fStack_30 = *(float *)(iVar5 + 0x28);
        fStack_2c = -*(float *)(*(int *)(iVar6 + 0x14) + 8);
        FUN_00403d60(afStack_28 + 2,8,4,&LAB_0043e0e0);
        fVar12 = (float10)fpatan((float10)fStack_2c,(float10)fStack_30);
        iStack_34 = 0;
        fVar8 = (float10)DAT_00c17044 * (float10)0.0015625;
        fStack_2c = (float)((float10)94.0 * fVar8 - fVar8 * (float10)18.0);
        afStack_28[0] = (float)((float10)94.0 * fVar8 * (float10)0.5);
        fVar9 = (float10)0.002232143 * (float10)DAT_00c17048;
        fStack_30 = (float)((float10)76.0 * fVar9);
        afStack_28[1] = (float)((float10)fStack_30 - (float10)18.0 * fVar9);
        do {
          fVar10 = (float10)iStack_34;
          iStack_34 = iStack_34 + 1;
          fVar10 = fVar10 * (float10)1.5707964 + (-fVar12 - (float10)0.7853982);
          fVar11 = (float10)fsin(fVar10);
          fVar10 = (float10)fcos(fVar10);
          afStack_28[iStack_34 * 2] =
               (float)(((float10)0.0 * fVar10 + fVar11) * (float10)fStack_2c + fVar8 * (float10)40.0
                      + (float10)afStack_28[0]);
          afStack_28[iStack_34 * 2 + 1] =
               (float)((fVar10 - fVar11 * (float10)0.0) * (float10)afStack_28[1] +
                       (float10)fStack_30 * (float10)0.5 +
                      ((float10)DAT_00c17048 - fVar9 * (float10)104.0));
        } while (iStack_34 < 4);
        FUN_007170c0(0xff,0xff,0xff);
        FUN_00728520(afStack_28[4],afStack_28[5],afStack_28[2],afStack_28[3],afStack_28[6],
                     afStack_28[7],afStack_28[8],afStack_28[9]);
      }
    }
  }
  iVar5 = FUN_0056e0d0(0xffffffff);
  if (iVar5 == 0) {
LAB_0058a5a8:
    iVar5 = FUN_0056e210();
    if (*(int *)(*(char *)(iVar5 + 0x718) * 0x1c + 0x5a0 + iVar5) == 0x2e) goto LAB_0058a5cc;
  }
  else {
    iVar5 = FUN_0056e0d0(0xffffffff);
    if (*(int *)(iVar5 + 0x594) != 4) {
      iVar5 = FUN_0056e0d0(0xffffffff);
      if (*(int *)(iVar5 + 0x594) != 3) goto LAB_0058a5a8;
    }
    iVar5 = FUN_0056e0d0(0xffffffff);
    if (*(short *)(iVar5 + 0x22) == 0x21b) goto LAB_0058a5a8;
LAB_0058a5cc:
    fVar1 = (float)DAT_00c17044 * 0.0015625;
    afStack_28[2] = fVar1 * 40.0 - fVar1 * 20.0;
    fStack_30 = (float)DAT_00c17048 * 0.002232143;
    afStack_28[5] = (float)DAT_00c17048 - fStack_30 * 104.0;
    afStack_28[4] = fVar1 * 40.0 - fVar1 * 10.0;
    afStack_28[3] = fStack_30 * 76.0 + afStack_28[5];
    FUN_007170c0(10,10,10);
    thunk_FUN_00409737(afStack_28 + 2);
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (iVar5 == 0) {
      iVar5 = FUN_0056e210();
      if (*(int *)(iVar5 + 0x14) == 0) goto LAB_0058a68c;
      iVar5 = *(int *)(iVar5 + 0x14) + 0x30;
    }
    else {
      iVar5 = FUN_0056e0d0(0xffffffff);
      if (*(int *)(iVar5 + 0x14) == 0) {
LAB_0058a68c:
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x14) + 0x30;
      }
    }
    fVar1 = *(float *)(iVar5 + 8);
    fVar2 = (float)DAT_00c17048;
    if (fVar1 <= 200.0) {
      fVar3 = 0.005;
    }
    else {
      fVar3 = 0.0010526315;
    }
    (**(code **)(DAT_00c97b24 + 0x20))(1);
    fStack_2c = (float)DAT_00c17044 * 0.0015625 * 40.0;
    afStack_28[2] = fStack_2c - (float)DAT_00c17044 * 0.0015625 * 25.0;
    fVar4 = (float)DAT_00c17048 * 0.002232143;
    fStack_30 = fVar4 * 76.0;
    afStack_28[1] = ((float)DAT_00c17048 - fVar4 * 104.0) + fStack_30;
    fVar8 = (float10)FUN_00404330(fStack_30,fVar1 * fVar3 * fVar2 * 0.002232143 * 76.0);
    afStack_28[5] = (float)((float10)afStack_28[1] - fVar8);
    afStack_28[4] = fStack_2c - 5.0;
    afStack_28[3] = (float)(((float10)afStack_28[1] - fVar8) + (float10)_FUN_00858ca0);
    FUN_007170c0(200,200,200);
    thunk_FUN_00409737(afStack_28 + 2);
  }
  fVar1 = (float)DAT_00c17044 * 0.0015625;
  afStack_28[2] = fVar1 * 40.0 - fVar1 * 4.0;
  fStack_30 = (float)DAT_00c17048 * 0.002232143;
  afStack_28[3] = (float)DAT_00c17048 - fStack_30 * 104.0;
  afStack_28[5] = afStack_28[3] - fStack_30 * 4.0;
  afStack_28[4] = fVar1 * 94.0 * 0.5 + fVar1 * 40.0;
  afStack_28[3] = fStack_30 * 76.0 * 0.5 + afStack_28[3];
  FUN_007170c0(0,0,0);
  FUN_00728350(afStack_28 + 2);
  fVar1 = (float)DAT_00c17044 * 0.0015625;
  afStack_28[0] = fVar1 * 4.0 + fVar1 * 40.0 + fVar1 * 94.0;
  fVar2 = (float)DAT_00c17048 * 0.002232143;
  afStack_28[1] = (float)DAT_00c17048 - fVar2 * 104.0;
  afStack_28[3] = afStack_28[1] - fVar2 * 4.0;
  afStack_28[2] = fVar1 * 94.0 * 0.5 + fVar1 * 40.0;
  afStack_28[1] = fVar2 * 76.0 * 0.5 + afStack_28[1];
  uVar7 = FUN_007170c0(0,0,0,0xff);
  FUN_00728350(afStack_28,uVar7);
  fVar1 = (float)DAT_00c17044 * 0.0015625;
  fStack_30 = fVar1 * 40.0 - fVar1 * 4.0;
  fVar2 = (float)DAT_00c17048 * 0.002232143;
  fStack_2c = (float)DAT_00c17048 - fVar2 * 104.0;
  afStack_28[1] = fVar2 * 4.0 + fStack_2c + fVar2 * 76.0;
  afStack_28[0] = fVar1 * 94.0 * 0.5 + fVar1 * 40.0;
  fStack_2c = fVar2 * 76.0 * 0.5 + fStack_2c;
  uVar7 = FUN_007170c0(0,0,0,0xff);
  FUN_00728350(&fStack_30,uVar7);
  fVar1 = (float)DAT_00c17048 * 0.002232143;
  fStack_2c = fVar1 * 4.0 + ((float)DAT_00c17048 - fVar1 * 104.0) + fVar1 * 76.0;
  fStack_30 = (float)DAT_00c17044 * 0.0015625 * 94.0 * 0.5 + (float)DAT_00c17044 * 0.0015625 * 40.0;
  uVar7 = FUN_007170c0(0,0,0,0xff);
  FUN_00728350(&stack0xffffffc8,uVar7);
LAB_0058aa2a:
  FUN_00588050();
  return;
}

