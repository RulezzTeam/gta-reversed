/*
 * Decompiled function
 * Entry address: 0x146798c
 * Signature: undefined FUN_0146798c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x7530588d, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146759c @ 0x146759c | (global)
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: FUN_01467dac @ 0x1467dac | (global)
 * CALLEE: FUN_01465ccc @ 0x1465ccc | (global)
 * CALLEE: FUN_01466efc @ 0x1466efc | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0146798c(undefined1 param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_104 [252];
  undefined4 uStack_8;
  
  uStack_8 = 0x1467999;
  (*(code *)0x7530588d)(auStack_104,0x100);
  _memset(param_3,0,0x13dd);
  if (param_2 == 0) {
    iVar1 = FUN_01466efc(param_1,0,param_3);
    if (iVar1 != 0) {
      FUN_0146667c(&LAB_00421010);
      uVar2 = allocator<>();
      FUN_01467dac(auStack_104,uVar2);
      FUN_01467dac(auStack_104,(int)param_3 + 0x381);
      FUN_01465ccc(auStack_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  else {
    iVar1 = FUN_0146759c(param_2,param_3);
    if (iVar1 != 0) {
      FUN_0146667c(&DAT_00421000);
      uVar2 = allocator<>();
      FUN_01467dac(auStack_104,uVar2);
      FUN_01467dac(auStack_104,(int)param_3 + 0x381);
      FUN_01465ccc(auStack_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  return 0;
}

