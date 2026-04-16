/*
 * Decompiled function
 * Entry address: 0x6396c0
 * Signature: undefined FUN_006396c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632c10 @ 0x632c10 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_006396c0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00841308;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e518;
  uStack_4 = 0;
  if (in_ECX[3] != -1) {
    iVar2 = in_ECX[3] * 0x40;
    piVar1 = (int *)(&DAT_00c1792c + iVar2);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && ((&DAT_00c17928)[iVar2] != '\0')) {
      (&DAT_00c17928)[iVar2] = 0;
      FUN_00632c10();
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

