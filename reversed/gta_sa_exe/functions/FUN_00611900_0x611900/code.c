/*
 * Decompiled function
 * Entry address: 0x611900
 * Signature: undefined FUN_00611900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407d50 @ 0x407d50 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00611900(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_1) {
  case 0x199:
    return 0xff;
  case 0x1a4:
  case 0x1b6:
    uVar1 = FUN_00407d50();
    return uVar1;
  case 0x1a7:
    return 0x108;
  case 0x1ac:
    return 0x47;
  case 0x1c0:
    return 0x9b;
  case 0x1cf:
    iVar2 = FUN_00407180(0,3);
    if (iVar2 == 0) {
      return 0xf7;
    }
    if (iVar2 == 1) {
      return 0xf8;
    }
    break;
  case 0x1e1:
    return 0x17;
  }
  return 0xffffffff;
}

