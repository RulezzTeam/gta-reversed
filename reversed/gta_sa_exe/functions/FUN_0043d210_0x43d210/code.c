/*
 * Decompiled function
 * Entry address: 0x43d210
 * Signature: undefined FUN_0043d210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_00559fa0 @ 0x559fa0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0043d210(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0056e210(0xffffffff);
  if (param_1 != iVar2) {
    FUN_0056e210(0xffffffff);
    cVar1 = FUN_005f6a10(param_1);
    if (cVar1 != '\0') {
      FUN_00559fa0(0x44,0x40000000);
      FUN_0055c180(0xa3,0x3f800000);
      FUN_0055b980(0,0x150,0x3f800000);
    }
  }
  FUN_0055c180(0x78,0x3f800000);
  switch(*(undefined4 *)(param_1 + 0x598)) {
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_0055c180();
    return;
  case 8:
    FUN_0055c180();
    return;
  default:
    return;
  }
}

