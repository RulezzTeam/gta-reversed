/*
 * Decompiled function
 * Entry address: 0x5f2f00
 * Signature: undefined FUN_005f2f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_01564c40 @ 0x417730 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

bool FUN_005f2f00(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_20 [32];
  
  thunk_FUN_015611b0(param_1,param_2);
  uVar1 = *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(param_3 + 0x22)] + 0x14);
  if (*(int *)(param_3 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
  }
  cVar2 = thunk_FUN_01564c40(auStack_20,*(undefined4 *)(param_3 + 0x14),uVar1,0,0);
  return cVar2 == '\0';
}

