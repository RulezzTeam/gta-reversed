/*
 * Decompiled function
 * Entry address: 0x4c4220
 * Signature: undefined FUN_004c4220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401976 @ 0x4c3870 | (global)
 * CALLEE: FUN_004c3790 @ 0x4c3790 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Removing unreachable block (ram,0x004c42b4) */
/* WARNING: Removing unreachable block (ram,0x004c42d0) */

uint FUN_004c4220(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bc08;
  pvStack_c = ExceptionList;
  uStack_24 = uStack_24 & 0xffff0000;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  thunk_FUN_00401976(param_2,0);
  uVar1 = 0;
  if (uStack_24 != 0) {
    uVar1 = uStack_24;
  }
  FUN_004c3790();
  pvStack_c = (void *)0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  ExceptionList = (void *)0x0;
  return uVar1;
}

