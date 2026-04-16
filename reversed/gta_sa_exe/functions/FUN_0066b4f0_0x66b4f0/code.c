/*
 * Decompiled function
 * Entry address: 0x66b4f0
 * Signature: undefined FUN_0066b4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006510d0 @ 0x6510d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004af670 @ 0x4af670 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004af700 @ 0x4af700 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0066b4f0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float fStack_24;
  undefined1 auStack_1c [16];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008450f8;
  pvStack_c = ExceptionList;
  iVar6 = *(int *)(param_1 + 0x47c);
  iVar8 = 0;
  param_1 = 0;
  fStack_24 = 3.4028235e+38;
  ExceptionList = &pvStack_c;
  do {
    iVar1 = *(int *)(iVar6 + 0xe0 + iVar8 * 4);
    iVar8 = iVar8 + 1;
    if ((iVar1 != 0) && (cVar4 = FUN_006510d0(iVar1,iVar3), cVar4 != '\0')) {
      pfVar7 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar7 = (float *)(iVar1 + 4);
      }
      if (*(int *)(iVar3 + 0x14) == 0) {
        pfVar5 = (float *)(iVar3 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
      }
      fVar2 = (*pfVar5 - *pfVar7) * (*pfVar5 - *pfVar7) +
              (pfVar5[1] - pfVar7[1]) * (pfVar5[1] - pfVar7[1]) +
              (pfVar5[2] - pfVar7[2]) * (pfVar5[2] - pfVar7[2]);
      if (fVar2 < fStack_24) {
        param_1 = iVar1;
        fStack_24 = fVar2;
      }
    }
  } while (iVar8 < 0x10);
  if (param_1 != 0) {
    *(int *)(in_ECX + 0x34) = DAT_00b7cb84 + 30000;
    iVar6 = _rand();
    if ((float)iVar6 * 3.051851e-05 < 0.2) {
      FUN_004af670(param_1);
      uStack_4 = 0;
      FUN_004ab420(auStack_1c,0);
      uStack_4 = 0xffffffff;
      FUN_004af700();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

