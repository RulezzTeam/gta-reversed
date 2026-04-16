/*
 * Decompiled function
 * Entry address: 0x11686c0
 * Signature: undefined FUN_011686c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_01169700 @ 0x1169700 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: char * | char
 */

void * FUN_011686c0(char *param_1)

{
  size_t sVar1;
  void *pvStack_8;
  
  sVar1 = _strlen(param_1);
  pvStack_8 = operator_new(sVar1 + 1);
  if (pvStack_8 != (void *)0x0) {
    FUN_0115b460(pvStack_8,param_1);
    FUN_01169700(&pvStack_8);
  }
  return pvStack_8;
}

