/*
 * Decompiled function
 * Entry address: 0x12a3720
 * Signature: undefined FUN_012a3720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_012a36a0 @ 0x12a36a0 | (global)
 * CALLEE: FUN_010925d0 @ 0x10925d0 | (global)
 * CALLEE: FUN_012a36e0 @ 0x12a36e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a3720(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [8];
  
  if (DAT_01422cbc == 0) {
    _memset((void *)(in_ECX + 0x108),0,8);
    DAT_01422cbc = 1;
  }
  FUN_012a36a0(param_1,auStack_c);
  FUN_010925d0(auStack_c,auStack_14,8,in_ECX + 8,in_ECX + 0x88,in_ECX + 8,in_ECX + 0x108,1);
  FUN_012a36e0(auStack_14,param_2);
  return 0;
}

