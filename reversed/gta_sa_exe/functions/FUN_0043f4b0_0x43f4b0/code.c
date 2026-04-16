/*
 * Decompiled function
 * Entry address: 0x43f4b0
 * Signature: undefined FUN_0043f4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005528c0 @ 0x5528c0 | (global)
 * CALLEE: FUN_00552400 @ 0x552400 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

int FUN_0043f4b0(float *param_1,float param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int *piStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00837738;
  pvStack_c = ExceptionList;
  piStack_28 = (int *)0x0;
  fStack_24 = *param_1;
  fStack_20 = param_1[1];
  fStack_1c = fStack_24 - param_2;
  fStack_10 = fStack_20 - param_2;
  uStack_4 = 0;
  fStack_14 = fStack_24 + param_2;
  fStack_18 = fStack_20 + param_2;
  param_2 = param_2 + param_2;
  ExceptionList = &pvStack_c;
  FUN_005528c0(&fStack_1c,&piStack_28);
  iVar7 = 0;
  piVar6 = piStack_28;
  if (piStack_28 != (int *)0x0) {
    do {
      iVar3 = *piVar6;
      piVar1 = piVar6 + 1;
      bVar2 = *(byte *)(iVar3 + 0x32);
      if (*(int *)(iVar3 + 0x38) != 0) {
        bVar2 = *(byte *)(*(int *)(iVar3 + 0x38) + 0x32);
      }
      if ((bVar2 != param_3) &&
         (fVar5 = param_1[1] - (*(float *)(iVar3 + 0x14) + *(float *)(iVar3 + 0xc)) * 0.5,
         fVar4 = *param_1 - (*(float *)(iVar3 + 0x10) + *(float *)(iVar3 + 8)) * 0.5,
         fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4), fVar4 < param_2)) {
        iVar7 = iVar3;
        param_2 = fVar4;
      }
      piVar6 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    if (iVar7 != 0) {
      iVar3 = *DAT_0096a7d8;
      uStack_4 = 0xffffffff;
      FUN_00552400();
      ExceptionList = pvStack_c;
      return (iVar7 - iVar3) / 0x3c;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00552400();
  ExceptionList = pvStack_c;
  return -1;
}

