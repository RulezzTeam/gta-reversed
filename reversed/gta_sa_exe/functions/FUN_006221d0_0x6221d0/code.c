/*
 * Decompiled function
 * Entry address: 0x6221d0
 * Signature: undefined FUN_006221d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00607a90 @ 0x607a90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined4 FUN_006221d0(int param_1)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_3 = 0;
  uStack_2 = 0;
  uStack_4 = 1;
  FUN_00607a90(param_1,4,*(int *)(param_1 + 0x47c) + 0x130,0x10,&uStack_14,&param_1);
  return uStack_14;
}

