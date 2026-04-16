/*
 * Decompiled function
 * Entry address: 0x14afe7c
 * Signature: undefined FUN_014afe7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcmp @ 0x14b0e1c | (global)
 * CALLEE: FUN_014b132c @ 0x14b132c | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

bool FUN_014afe7c(void *param_1)

{
  int iVar1;
  undefined1 auStack_104 [256];
  
  iVar1 = _memcmp(param_1,&DAT_00417818,4);
  if (iVar1 == 0) {
    FUN_014b132c(auStack_104,(int)param_1 + 4);
    FUN_014b132c(param_1,auStack_104);
  }
  return iVar1 == 0;
}

