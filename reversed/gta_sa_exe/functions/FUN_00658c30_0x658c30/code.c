/*
 * Decompiled function
 * Entry address: 0x658c30
 * Signature: undefined FUN_00658c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00658c30(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00843b68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086f518;
  piVar1 = (int *)in_ECX[6];
  uStack_4 = 0;
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(char *)((int)piVar1 + 5) == '\0')) {
    *(undefined1 *)(piVar1 + 1) = 0;
  }
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

