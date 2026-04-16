/*
 * Decompiled function
 * Entry address: 0x63ca40
 * Signature: undefined FUN_0063ca40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0063ca40(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008418b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e934;
  piVar1 = in_ECX + 3;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    if (*(char *)(in_ECX + 8) != '\0') {
      *(undefined1 *)(in_ECX[3] + 0x3b9) = *(undefined1 *)((int)in_ECX + 0x1d);
      *(undefined1 *)(*piVar1 + 0x3ba) = *(undefined1 *)((int)in_ECX + 0x1e);
      *(undefined1 *)(*piVar1 + 0x3d0) = *(undefined1 *)((int)in_ECX + 0x1f);
    }
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

