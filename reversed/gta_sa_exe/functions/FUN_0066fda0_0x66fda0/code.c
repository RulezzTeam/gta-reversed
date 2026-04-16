/*
 * Decompiled function
 * Entry address: 0x66fda0
 * Signature: undefined FUN_0066fda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e7f0 @ 0x55e7f0 | (global)
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * CALLEE: FUN_0066aed0 @ 0x66aed0 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_004aecd0 @ 0x4aecd0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0066af60 @ 0x66af60 | (global)
 * CALLEE: FUN_004aed60 @ 0x4aed60 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float10 | float10
 */

undefined4 FUN_0066fda0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *in_ECX;
  int iVar9;
  float10 fVar10;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar4 = param_1;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845590;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar5 = FUN_0055e7f0(*(undefined1 *)(param_1 + 0xba));
  if ((((cVar5 != '\0') && (in_ECX[3] < 5)) &&
      ((iVar1 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c),
       (*(uint *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x46c) & 0x100) == 0 ||
       ((iVar1 == 0 ||
        (*(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x4c) +
         *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48) +
         *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x44) <= 0.040000003)))))) &&
     ((cVar5 = thunk_FUN_0156d7a0(), cVar5 == '\0' && (cVar5 = FUN_00441c10(), cVar5 == '\0')))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14) + 0x30;
    }
    iVar1 = *(int *)(iVar4 + 0x47c);
    iVar9 = 0;
    do {
      iVar2 = *(int *)(iVar1 + 0x130 + iVar9 * 4);
      iVar9 = iVar9 + 1;
      if (((iVar2 != 0) && (cVar5 = FUN_0055e7f0(*(undefined1 *)(iVar2 + 0xba)), cVar5 != '\0')) &&
         (iVar6 = FUN_00681720(), iVar6 != 0)) {
        piVar7 = (int *)FUN_00681720();
        iVar6 = (**(code **)(*piVar7 + 0x10))();
        iVar8 = (**(code **)(*in_ECX + 0x10))();
        if ((((iVar6 == iVar8) && (iVar6 = FUN_00600ee0(0x4b4), iVar6 == 0)) &&
            ((iVar6 = FUN_00600ee0(0x4b4), iVar6 == 0 &&
             ((iVar6 = FUN_004ab650(0x13), iVar6 == 0 && (iVar6 = FUN_004ab650(0x13), iVar6 == 0))))
            )) && ((iVar6 = FUN_00600ee0(0x4bf), iVar6 == 0 &&
                   ((iVar6 = FUN_00600ee0(0x4bf), iVar6 == 0 &&
                    (cVar5 = FUN_0066aed0(iVar4,iVar2), cVar5 != '\0')))))) {
          iVar8 = *(int *)(iVar2 + 0x14);
          iVar6 = iVar8 + 0x30;
          if (iVar8 == 0) {
            iVar6 = iVar2 + 4;
          }
          FUN_0040fe00(iVar6,param_1);
          fVar10 = (float10)FUN_00406da0();
          if ((((fVar10 < (float10)10.0 * (float10)10.0) &&
               (iVar3 = *(int *)(iVar4 + 0x14),
               0.0 < fStack_34 * *(float *)(iVar3 + 0x10) +
                     fStack_2c * *(float *)(iVar3 + 0x18) + fStack_30 * *(float *)(iVar3 + 0x14)))
              && (fStack_34 * *(float *)(iVar8 + 0x10) +
                  fStack_2c * *(float *)(iVar8 + 0x18) + fStack_30 * *(float *)(iVar8 + 0x14) < 0.0)
              ) && (cVar5 = FUN_0056a490(param_1,iVar6,1,0,0,1,0,0,0), cVar5 != '\0')) {
            FUN_004aecd0(1,iVar2);
            iStack_4 = 0;
            FUN_004ab420(auStack_20,0);
            FUN_004aecd0(0,iVar4);
            iStack_4._0_1_ = 1;
            FUN_004ab420(&fStack_34,0);
            FUN_0066af60(iVar4);
            FUN_0066af60(iVar2);
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            FUN_004aed60();
            iStack_4 = 0xffffffff;
            FUN_004aed60();
            ExceptionList = pvStack_c;
            return 1;
          }
        }
      }
    } while (iVar9 < 0x10);
  }
  ExceptionList = pvStack_c;
  return 0;
}

