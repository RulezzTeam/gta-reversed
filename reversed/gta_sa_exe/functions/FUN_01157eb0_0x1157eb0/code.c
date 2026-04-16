/*
 * Decompiled function
 * Entry address: 0x1157eb0
 * Signature: undefined FUN_01157eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01157ca0 @ 0x1157ca0 | (global)
 * CALLEE: FUN_0115a950 @ 0x115a950 | (global)
 * CALLEE: FUN_011594a0 @ 0x11594a0 | (global)
 * CALLEE: FUN_01158920 @ 0x1158920 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01157eb0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_01157ca0(param_1);
  if (-1 < iVar1) {
    if (DAT_014cac8c == 1) {
      FUN_0115a950();
      return;
    }
    if (DAT_014cac8c == 2) {
      FUN_011594a0();
      return;
    }
    FUN_01158920(&DAT_01421198,0x1a);
  }
  return;
}

