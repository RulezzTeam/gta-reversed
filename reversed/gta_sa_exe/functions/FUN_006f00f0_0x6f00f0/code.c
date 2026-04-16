/*
 * Decompiled function
 * Entry address: 0x6f00f0
 * Signature: undefined FUN_006f00f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_006e2b40 @ 0x6e2b40 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006f00f0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008488f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_008721a0;
  uStack_4 = 0;
  if (in_ECX[0x15f] != 0) {
    FUN_004aa3f0();
    in_ECX[0x15f] = 0;
  }
  piVar2 = in_ECX + 0x18a;
  iVar1 = 2;
  do {
    if (*piVar2 != 0) {
      FUN_004aa3f0();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_004fb8c0();
  uStack_4 = 0xffffffff;
  FUN_006e2b40();
  ExceptionList = pvStack_c;
  return;
}

