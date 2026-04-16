/*
 * Decompiled function
 * Entry address: 0x1135630
 * Signature: undefined FUN_01135630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0108b100 @ 0x108b100 | (global)
 * CALLEE: FUN_010925d0 @ 0x10925d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 FUN_01135630(void *param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_114 [128];
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [132];
  int iStack_8;
  
  iStack_8 = param_2;
  _memset(param_1,0,0x10);
  _memset(auStack_94,0,8);
  FUN_0108b100(iStack_8,auStack_8c);
  FUN_0108b100(iStack_8 + 8,auStack_114);
  FUN_010925d0(param_3,param_1,0x10,auStack_8c,auStack_114,auStack_8c,auStack_94,1);
  return 1;
}

