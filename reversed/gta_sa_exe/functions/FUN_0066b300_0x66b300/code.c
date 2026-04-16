/*
 * Decompiled function
 * Entry address: 0x66b300
 * Signature: undefined FUN_0066b300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_004af130 @ 0x4af130 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004af240 @ 0x4af240 | (global)
 * CALLEE: FUN_004af2d0 @ 0x4af2d0 | (global)
 * CALLEE: FUN_004af1c0 @ 0x4af1c0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: char | char
 */

undefined4 FUN_0066b300(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *in_ECX;
  float *pfVar12;
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [16];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_008450e0;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  iVar1 = *(int *)(param_1 + 0x47c);
  iVar8 = 0;
  ExceptionList = &pvStack_c;
  do {
    iVar2 = *(int *)(iVar1 + 0x130 + iVar8 * 4);
    iVar8 = iVar8 + 1;
    if ((iVar2 != 0) &&
       ((((iVar9 = *(int *)(iVar2 + 0x598), 6 < iVar9 && (iVar9 < 0x11)) ||
         ((iVar9 == 0x14 && (iVar2 != in_ECX[0x10])))) && (iVar9 = FUN_00681720(), iVar9 != 0)))) {
      piVar10 = (int *)FUN_00681720();
      iVar9 = (**(code **)(*piVar10 + 0x10))();
      iVar11 = (**(code **)(*in_ECX + 0x10))();
      if (iVar9 == iVar11) {
        pfVar12 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
        if (*(int *)(iVar2 + 0x14) == 0) {
          pfVar12 = (float *)(iVar2 + 4);
        }
        fVar3 = *pfVar12 - *pfVar7;
        fVar4 = pfVar12[1] - pfVar7[1];
        fVar5 = pfVar12[2] - pfVar7[2];
        if (((fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5 < 100.0) &&
            (iVar9 = *(int *)(param_1 + 0x14),
            0.0 < fVar3 * *(float *)(iVar9 + 0x10) +
                  fVar4 * *(float *)(iVar9 + 0x14) + fVar5 * *(float *)(iVar9 + 0x18))) &&
           (cVar6 = FUN_0056a490(pfVar7,pfVar12,1,0,0,1,0,0,0), cVar6 != '\0')) {
          FUN_004af130(iVar2);
          iStack_4 = 0;
          FUN_004ab420(auStack_1c,0);
          FUN_004af240(param_1);
          iStack_4._0_1_ = 1;
          FUN_004ab420(auStack_2c,0);
          in_ECX[0xe] = DAT_00b7cb84 + 30000;
          in_ECX[0x10] = iVar2;
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          FUN_004af2d0();
          iStack_4 = 0xffffffff;
          FUN_004af1c0();
          ExceptionList = pvStack_c;
          return 1;
        }
      }
    }
    if (0xf < iVar8) {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
}

