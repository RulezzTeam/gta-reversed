/*
 * Decompiled function
 * Entry address: 0x6119d0
 * Signature: undefined FUN_006119d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00409c70 @ 0x409c70 | (global)
 * CALLEE: FUN_00407d50 @ 0x407d50 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006119d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x199:
    FUN_00409c10(0xff);
    FUN_00409c70();
    return;
  case 0x1a4:
  case 0x1b6:
    uVar1 = FUN_00407d50();
    FUN_00409c10(uVar1);
    FUN_00409c70(uVar1);
    break;
  case 0x1a7:
    FUN_00409c10(0x108);
    FUN_00409c70();
    return;
  case 0x1ac:
    FUN_00409c10(0x47);
    FUN_00409c70();
    return;
  case 0x1c0:
    FUN_00409c10(0x9b);
    FUN_00409c70();
    return;
  case 0x1cf:
    FUN_00409c10(0xf7);
    FUN_00409c70(0xf7);
    FUN_00409c10(0xf8);
    FUN_00409c70();
    return;
  case 0x1e1:
    FUN_00409c10(0x17);
    FUN_00409c70();
    return;
  }
  return;
}

