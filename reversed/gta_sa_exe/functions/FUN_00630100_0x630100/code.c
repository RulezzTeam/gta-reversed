/*
 * Decompiled function
 * Entry address: 0x630100
 * Signature: undefined FUN_00630100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00630100(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0x31:
  case 0x32:
    FUN_005effe0(0x156,0,0x3f800000,0,0,0);
    return;
  case 0x33:
    break;
  default:
    FUN_005effe0(0x157,0,0x3f800000,0,0,0);
    break;
  case 0x35:
    FUN_005effe0(0x155,0,0x3f800000,0,0,0);
    return;
  case 0x36:
    FUN_005effe0(0x156,0,0x3f800000,0,0,0);
    cVar1 = FUN_0056d230();
    if (cVar1 != '\0') {
      FUN_004e2bb0(0x77,0,0x3f800000,param_1,0,0,0);
      return;
    }
  }
  return;
}

