/*
 * Decompiled function
 * Entry address: 0x538690
 * Signature: undefined FUN_00538690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00538090 @ 0x538090 | (global)
 * TYPE: char * | char
 */

void FUN_00538690(char *param_1)

{
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  _sscanf(param_1,"%d %s %d %f %f %f %f %f %f %f %d",auStack_c,auStack_40,auStack_8,auStack_28,
          auStack_24,auStack_20,auStack_1c,auStack_18,auStack_14,auStack_10,auStack_4);
  FUN_00538090(auStack_28,auStack_40);
  return;
}

