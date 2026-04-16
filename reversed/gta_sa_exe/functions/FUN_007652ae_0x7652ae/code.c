/*
 * Decompiled function
 * Entry address: 0x7652ae
 * Signature: undefined FUN_007652ae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b89b @ 0x76b89b | (global)
 * CALLEE: FUN_0076dfd1 @ 0x76dfd1 | (global)
 * CALLEE: FUN_0076faeb @ 0x76faeb | (global)
 * CALLEE: FUN_00772bb1 @ 0x772bb1 | (global)
 * CALLEE: FUN_00771f63 @ 0x771f63 | (global)
 * CALLEE: FUN_0076e664 @ 0x76e664 | (global)
 * CALLEE: FUN_0076e5fb @ 0x76e5fb | (global)
 * CALLEE: FUN_0076b940 @ 0x76b940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007652ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_94 [144];
  
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  FUN_0076b89b();
  iVar1 = FUN_0076dfd1(param_1,param_2,param_3,param_4);
  if (-1 < iVar1) {
    FUN_0076faeb();
    iVar1 = FUN_00772bb1(auStack_94,param_5,0,param_6);
    FUN_00771f63();
    if (-1 < iVar1) {
      iVar2 = FUN_0076e664();
      if (iVar2 != 0) {
        iVar1 = -0x7789f4a7;
      }
    }
  }
  if (param_7 != 0) {
    FUN_0076e5fb(param_7);
  }
  FUN_0076b940();
  return iVar1;
}

