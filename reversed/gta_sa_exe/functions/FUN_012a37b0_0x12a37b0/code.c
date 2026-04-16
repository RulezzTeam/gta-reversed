/*
 * Decompiled function
 * Entry address: 0x12a37b0
 * Signature: undefined FUN_012a37b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_012a36a0 @ 0x12a36a0 | (global)
 * CALLEE: FUN_010925d0 @ 0x10925d0 | (global)
 * CALLEE: FUN_012a36e0 @ 0x12a36e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a37b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [8];
  
  if (DAT_01422cc0 == 0) {
    _memset((void *)(in_ECX + 0x108),0,8);
    DAT_01422cc0 = 1;
  }
  FUN_012a36a0(param_1,auStack_14);
  FUN_010925d0(auStack_14,auStack_c,8,in_ECX + 8,in_ECX + 0x88,in_ECX + 8,in_ECX + 0x108,0);
  FUN_012a36e0(auStack_c,param_2);
  return 0;
}

