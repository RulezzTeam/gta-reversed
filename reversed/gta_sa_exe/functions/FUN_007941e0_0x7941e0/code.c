/*
 * Decompiled function
 * Entry address: 0x7941e0
 * Signature: undefined FUN_007941e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00792945 @ 0x792945 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007941e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined1 auStack_204 [256];
  undefined1 auStack_104 [256];
  
  if (param_5 == 0) {
    FUN_00793eb2(param_3,param_4,1);
  }
  FUN_00792945(auStack_104,0xff,param_3);
  FUN_00792945(auStack_204,0xff,param_4);
  if (param_2 == 0) {
    FUN_007921dc();
  }
  else {
    FUN_007921dc();
  }
  return;
}

