/*
 * Decompiled function
 * Entry address: 0x5ef420
 * Signature: undefined FUN_005ef420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_005ee370 @ 0x5ee370 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

int FUN_005ef420(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if ((DAT_00c09870 == 0) || ((DAT_00c09874 - DAT_00c09870) / 0xc == 0)) {
    iVar8 = 0;
LAB_005ef460:
    do {
      bVar5 = false;
      iVar6 = _rand();
      fVar2 = (float)iVar6 * 3.051851e-05 * 6.2831855;
      iVar6 = _rand();
      uStack_4 = 0;
      fVar9 = (float10)iVar6 * (float10)3.051851e-05 + (float10)iVar6 * (float10)3.051851e-05;
      fVar10 = (float10)fcos((float10)fVar2);
      fStack_c = (float)(fVar10 * fVar9);
      fVar10 = (float10)fsin((float10)fVar2);
      fStack_8 = (float)(fVar10 * fVar9);
      if (DAT_00c09870 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (DAT_00c09874 - DAT_00c09870) / 0xc;
      }
      iVar7 = 0;
      if (0 < iVar6) {
        do {
          iVar1 = DAT_00c09870 + iVar7 * 0xc;
          fVar3 = *(float *)(DAT_00c09870 + iVar7 * 0xc) - fStack_c;
          fVar4 = *(float *)(iVar1 + 4) - fStack_8;
          fVar2 = *(float *)(iVar1 + 8);
          if (fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2 < 1.0) {
            bVar5 = true;
            iVar7 = iVar6;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
        if (bVar5) goto LAB_005ef460;
      }
      FUN_005ee370(&fStack_c);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
  }
  return DAT_00c09870 + param_1 * 0xc;
}

