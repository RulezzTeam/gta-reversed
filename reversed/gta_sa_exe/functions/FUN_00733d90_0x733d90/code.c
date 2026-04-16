/*
 * Decompiled function
 * Entry address: 0x733d90
 * Signature: undefined FUN_00733d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00733910 @ 0x733910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

bool FUN_00733d90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  uStack_c = param_1;
  pcStack_8 = FUN_00732b40;
  iVar1 = FUN_00733910(&uStack_c);
  return iVar1 != 0;
}

