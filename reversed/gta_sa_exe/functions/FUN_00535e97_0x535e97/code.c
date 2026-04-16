/*
 * Decompiled function
 * Entry address: 0x535e97
 * Signature: undefined FUN_00535e97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534030 @ 0x534030 | (global)
 * CALLEE: FUN_00571a40 @ 0x571a40 | (global)
 * CALLEE: FUN_0054f490 @ 0x54f490 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: void * | void
 */

void FUN_00535e97(void)

{
  char *pcVar1;
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_00863928;
  uStack00000004 = 0;
  if (in_ECX[0xc] != 0) {
    pcVar1 = (char *)(in_ECX[0xc] + 0x34);
    *pcVar1 = *pcVar1 + -1;
  }
  FUN_00534030();
  FUN_00571a40();
  uStack00000004 = 0xffffffff;
  FUN_0054f490();
  ExceptionList = pvStack_4;
  return;
}

