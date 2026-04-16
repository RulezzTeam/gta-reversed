/*
 * Decompiled function
 * Entry address: 0x67d230
 * Signature: undefined FUN_0067d230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0067a110 @ 0x67a110 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0067d230(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008463eb;
  pvStack_c = ExceptionList;
  piVar3 = *(int **)(in_ECX + 8);
  if ((*(char *)(in_ECX + 0xd) == '\0') && (piVar3 != (int *)0x0)) {
    ExceptionList = &pvStack_c;
    iVar1 = (**(code **)(*piVar3 + 0x10))();
    if ((iVar1 == 0xf1) &&
       ((iVar1 = *(int *)(in_ECX + 8), *(char *)(in_ECX + 0xe) == '\0' &&
        (*(int *)(iVar1 + 0x38) != 0)))) {
      pvStack_10._1_3_ = (undefined3)((uint)in_ECX >> 8);
      pvStack_10 = (void *)CONCAT31(pvStack_10._1_3_,1);
      if (*(int *)(param_1 + 0x14) == 0) {
        param_1 = param_1 + 4;
      }
      else {
        param_1 = *(int *)(param_1 + 0x14) + 0x30;
      }
      if (*(float *)(iVar1 + 0x10) - *(float *)(param_1 + 8) < _DAT_008d2f34 - 0.3) {
        pvStack_10 = (void *)CONCAT31(pvStack_10._1_3_,2);
      }
      iVar2 = FUN_0061a5a0(0x30);
      uStack_4 = 0;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0067a110(*(undefined4 *)(iVar1 + 0x38),iVar1 + 8,
                                     *(undefined4 *)(iVar1 + 0x14),*(undefined1 *)(iVar1 + 0x18),
                                     pvStack_10,0);
        ExceptionList = pvStack_10;
        return piVar3;
      }
      ExceptionList = pvStack_c;
      return (int *)0x0;
    }
  }
  ExceptionList = pvStack_c;
  return piVar3;
}

