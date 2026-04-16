/*
 * Decompiled function
 * Entry address: 0x63d610
 * Signature: undefined FUN_0063d610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0064fbb0 @ 0x64fbb0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_0063d610(int param_1)

{
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  undefined4 uVar4;
  int in_ECX;
  float *pfVar5;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008419fb;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0xc);
  if (*(int *)(iVar1 + 0x460) == param_1) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x10) = 10;
  }
  else if (*(int *)(iVar1 + 0x464) == param_1) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x10) = 8;
  }
  else if (*(int *)(iVar1 + 0x468) == param_1) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x10) = 0xb;
  }
  else {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x10) = 9;
  }
  pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  pfVar2 = (float *)FUN_0064e740(auStack_18,iVar1,*(undefined4 *)(in_ECX + 0x10));
  fStack_24 = *pfVar2 - *pfVar5;
  fStack_20 = pfVar2[1] - pfVar5[1];
  fStack_1c = pfVar2[2] - pfVar5[2];
  pvVar3 = operator_new(0x1c);
  uStack_4 = 0;
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0064fbb0(&fStack_24,600,0,*(undefined4 *)(in_ECX + 0x10));
  }
  *(undefined4 *)(in_ECX + 0x24) = uVar4;
  ExceptionList = pvStack_c;
  return;
}

