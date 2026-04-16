/*
 * Decompiled function
 * Entry address: 0x5b41c0
 * Signature: undefined FUN_005b41c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005b41c0(char *param_1,undefined4 param_2)

{
  undefined4 uStack_58;
  undefined1 auStack_54 [84];
  
  _sscanf(param_1,"%d %d %s",param_2,&uStack_58,auStack_54);
  return uStack_58;
}

