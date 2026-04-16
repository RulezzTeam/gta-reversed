/*
 * Decompiled function
 * Entry address: 0x5ebe50
 * Signature: undefined FUN_005ebe50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb740 @ 0x5eb740 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005ebe50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  switch(*(undefined1 *)(param_1 + 0x34)) {
  case 0:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x10);
    return uVar1;
  case 1:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX);
    return uVar1;
  case 2:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x20);
    return uVar1;
  case 3:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x30);
    return uVar1;
  case 4:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x40);
    return uVar1;
  case 5:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x50);
    return uVar1;
  case 6:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x60);
    return uVar1;
  case 7:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x70);
    return uVar1;
  case 8:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x80);
    return uVar1;
  case 9:
    uVar1 = FUN_005eb740(param_1,param_2,in_ECX + 0x90);
    return uVar1;
  default:
    return 0;
  }
}

