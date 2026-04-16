/*
 * Decompiled function
 * Entry address: 0x7059ae
 * Signature: undefined FUN_007059ae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_007520d0 @ 0x7520d0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007059ae(void)

{
  undefined4 uVar1;
  int in_EAX;
  int unaff_ESI;
  bool in_ZF;
  
  *(undefined4 *)(unaff_ESI + 0x24) = 0xffffffff;
  if (!in_ZF) {
    uVar1 = *(undefined4 *)(in_EAX + 4);
    FUN_00804ef0();
    FUN_007f05a0(uVar1);
    FUN_007520d0(*(undefined4 *)(unaff_ESI + 0x28));
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
  }
  return;
}

