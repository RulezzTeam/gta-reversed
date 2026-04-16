/*
 * Decompiled function
 * Entry address: 0x514860
 * Signature: undefined FUN_00514860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ab50 @ 0x50ab50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00514860(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_4 = 0x49742400;
  uStack_c = 0xc9742400;
  FUN_0050ab50(auStack_10);
  if ((*(int *)(extraout_ECX + 0x90) == 0) || (*(int *)(extraout_ECX + 0x90) == 2)) {
    *(undefined4 *)(extraout_ECX + 0xa4) = 0x50;
  }
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  fStack_18 = (float)(DAT_00c17044 + 5);
  uStack_20 = 0xc0a00000;
  fStack_14 = (float)uStack_c;
  uStack_1c = 0xc0a00000;
  uVar1 = FUN_007170c0(0,0,0,0xff);
  thunk_FUN_00409737(&uStack_20,uVar1);
  fStack_14 = (float)(DAT_00c17048 + 5);
  fStack_18 = (float)(DAT_00c17044 + 5);
  uStack_1c = uStack_4;
  uStack_20 = 0xc0a00000;
  uVar1 = FUN_007170c0(0,0,0,0xff);
  thunk_FUN_00409737(&uStack_20,uVar1);
  return;
}

