/*
 * Decompiled function
 * Entry address: 0x1089970
 * Signature: undefined FUN_01089970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

bool FUN_01089970(void *param_1)

{
  int iVar1;
  undefined1 auStack_104 [256];
  
  iVar1 = _memcmp(param_1,&DAT_0153e7d4,4);
  if (iVar1 == 0) {
    FUN_0115b460(auStack_104,(int)param_1 + 4);
    FUN_0115b460(param_1,auStack_104);
  }
  return iVar1 == 0;
}

