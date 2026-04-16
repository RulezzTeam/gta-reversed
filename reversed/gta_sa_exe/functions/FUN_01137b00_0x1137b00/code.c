/*
 * Decompiled function
 * Entry address: 0x1137b00
 * Signature: undefined FUN_01137b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155774a, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01137710 @ 0x1137710 | (global)
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: FUN_01135e70 @ 0x1135e70 | (global)
 * CALLEE: FUN_01137070 @ 0x1137070 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01137b00(undefined1 param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_104 [252];
  undefined4 uStack_8;
  
  uStack_8 = 0x1137b0d;
  (*DAT_0155774a)(auStack_104,0x100);
  _memset(param_3,0,0x13dd);
  if (param_2 == 0) {
    iVar1 = FUN_01137070(param_1,0,param_3);
    if (iVar1 != 0) {
      FUN_00d44440(&DAT_01543928);
      uVar2 = FUN_00d446c0();
      FUN_0115b470(auStack_104,uVar2);
      FUN_0115b470(auStack_104,(int)param_3 + 0x381);
      FUN_01135e70(auStack_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  else {
    iVar1 = FUN_01137710(param_2,param_3);
    if (iVar1 != 0) {
      FUN_00d44440(&DAT_01543918);
      uVar2 = FUN_00d446c0();
      FUN_0115b470(auStack_104,uVar2);
      FUN_0115b470(auStack_104,(int)param_3 + 0x381);
      FUN_01135e70(auStack_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  return 0;
}

