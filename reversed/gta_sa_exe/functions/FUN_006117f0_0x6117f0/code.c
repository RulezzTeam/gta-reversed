/*
 * Decompiled function
 * Entry address: 0x6117f0
 * Signature: undefined FUN_006117f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00407d50 @ 0x407d50 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006117f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x199:
    FUN_004087e0(0xff,10);
    return;
  case 0x1a4:
  case 0x1b6:
    uVar1 = FUN_00407d50(10);
    FUN_004087e0(uVar1);
    return;
  case 0x1a7:
    FUN_004087e0(0x108,10);
    return;
  case 0x1ac:
    FUN_004087e0(0x47,10);
    break;
  case 0x1c0:
    FUN_004087e0(0x9b,10);
    return;
  case 0x1cf:
    FUN_004087e0(0xf7,10);
    FUN_004087e0(0xf8,10);
    return;
  case 0x1e1:
    FUN_004087e0(0x17,10);
    return;
  }
  return;
}

