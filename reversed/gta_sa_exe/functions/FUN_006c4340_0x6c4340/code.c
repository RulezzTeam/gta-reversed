/*
 * Decompiled function
 * Entry address: 0x6c4340
 * Signature: undefined FUN_006c4340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3f30 @ 0x6d3f30 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_006a61e0 @ 0x6a61e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006c4340(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00848438;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00871680;
  uStack_4 = 0;
  if (in_ECX[0x283] != 0) {
    iVar2 = 0;
    iVar1 = FUN_006d3f30();
    if (0 < iVar1) {
      do {
        if (*(int *)(in_ECX[0x283] + iVar2 * 4) != 0) {
          FUN_004aa3f0();
          FUN_004a9810(*(undefined4 *)(in_ECX[0x283] + iVar2 * 4));
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_006d3f30();
      } while (iVar2 < iVar1);
    }
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[0x283]);
  }
  FUN_004fb8c0();
  uStack_4 = 0xffffffff;
  FUN_006a61e0();
  ExceptionList = pvStack_c;
  return;
}

