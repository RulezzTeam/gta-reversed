/*
 * Decompiled function
 * Entry address: 0x5fa13d
 * Signature: undefined FUN_005fa13d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_0065c4d0 @ 0x65c4d0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: void * | void
 */

undefined4 FUN_005fa13d(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  int unaff_EBP;
  int iStack_54;
  undefined1 auStack_48 [68];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  iVar1 = *(int *)(unaff_EBP + 0xc);
  if (iVar1 != 0) {
    iVar2 = *(int *)(unaff_EBP + 8);
    iVar3 = *(int *)(iVar2 + 0x28);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        pfVar4 = (float *)(iVar3 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
      }
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar5 = (float *)(iVar1 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      if ((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
          (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
          (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) <= 64.0) {
        piVar6 = (int *)(iVar2 + 0xc);
        iStack_54 = 8;
        ExceptionList = &pvStack_4;
        do {
          iVar1 = *piVar6;
          if (iVar1 != 0) {
            _rand();
            FUN_0065c430(*(undefined4 *)(unaff_EBP + 0xc),0,0x42700000,10000,1000,DAT_00c18cf0);
            FUN_0061a390();
            FUN_005f7540(iVar1,auStack_48,iVar2 + 0x3c,0xffffffff,0);
            FUN_0061a3a0();
            FUN_0065c4d0();
          }
          piVar6 = piVar6 + 1;
          iStack_54 = iStack_54 + -1;
        } while (iStack_54 != 0);
      }
    }
  }
  ExceptionList = pvStack_4;
  return 0;
}

