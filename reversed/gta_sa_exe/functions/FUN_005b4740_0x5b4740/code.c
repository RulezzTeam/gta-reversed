/*
 * Decompiled function
 * Entry address: 0x5b4740
 * Signature: undefined FUN_005b4740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00537990 @ 0x537990 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_005b4740(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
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
  
  iVar1 = _sscanf(param_1,"%f %f %f %f %d %d %d %d %d %d %d %d",auStack_30,auStack_2c,auStack_28,
                  auStack_24,auStack_20,auStack_1c,auStack_18,auStack_14,auStack_10,auStack_c,
                  auStack_8,auStack_4);
  if (iVar1 == 0xc) {
    FUN_00537990(auStack_30,param_2);
  }
  return;
}

