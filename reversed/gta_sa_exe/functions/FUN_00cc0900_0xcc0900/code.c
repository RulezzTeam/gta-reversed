/*
 * Decompiled function
 * Entry address: 0xcc0900
 * Signature: undefined FUN_00cc0900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc0ad0 @ 0xcc0ad0 | (global)
 * CALLEE: FUN_00cc2a50 @ 0xcc2a50 | (global)
 * CALLEE: FUN_00cc0a00 @ 0xcc0a00 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc0900(undefined4 param_1)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_00cc0ad0(&uStack_10,param_1);
  uStack_8 = 0;
  FUN_00cc2a50(uStack_10,uStack_c,&uStack_8);
  FUN_00cc0a00(auStack_14,uStack_10,uStack_c);
  return uStack_8;
}

