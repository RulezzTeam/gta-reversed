/*
 * Decompiled function
 * Entry address: 0x63acc0
 * Signature: undefined FUN_0063acc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0064fbb0 @ 0x64fbb0 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0063acc0(int param_1)

{
  float *pfVar1;
  void *pvVar2;
  undefined4 uVar3;
  int in_ECX;
  float *pfVar4;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008413eb;
  pvStack_c = ExceptionList;
  pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  ExceptionList = &pvStack_c;
  pfVar1 = (float *)FUN_0064e740(auStack_18,*(undefined4 *)(in_ECX + 0xc),
                                 *(undefined4 *)(in_ECX + 0x14));
  fStack_24 = *pfVar1 - *pfVar4;
  fStack_20 = pfVar1[1] - pfVar4[1];
  fStack_1c = pfVar1[2] - pfVar4[2];
  pvVar2 = operator_new(0x1c);
  uStack_4 = 0;
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0064fbb0(&fStack_24,600,0,*(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined4 *)(in_ECX + 0x38) = uVar3;
  ExceptionList = pvStack_c;
  return;
}

