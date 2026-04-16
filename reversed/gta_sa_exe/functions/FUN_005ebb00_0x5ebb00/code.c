/*
 * Decompiled function
 * Entry address: 0x5ebb00
 * Signature: undefined FUN_005ebb00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb6f0 @ 0x5eb6f0 | (global)
 * CALLEE: FUN_005eaf10 @ 0x5eaf10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005ebb00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0xc) != '\x03')) {
    return 0;
  }
  switch(*(undefined1 *)(param_1 + 0x34)) {
  case 0:
    in_ECX = in_ECX + 0x10;
    break;
  case 1:
    break;
  case 2:
    in_ECX = in_ECX + 0x20;
    break;
  case 3:
    in_ECX = in_ECX + 0x30;
    break;
  case 4:
    in_ECX = in_ECX + 0x40;
    break;
  case 5:
    in_ECX = in_ECX + 0x50;
    break;
  case 6:
    in_ECX = in_ECX + 0x60;
    break;
  case 7:
    in_ECX = in_ECX + 0x70;
    break;
  case 8:
    in_ECX = in_ECX + 0x80;
    break;
  case 9:
    in_ECX = in_ECX + 0x90;
    break;
  default:
    goto switchD_005ebb1c_default;
  }
  iVar1 = FUN_005eb6f0(param_1,param_2,in_ECX);
  if (iVar1 != 0) {
    uVar2 = FUN_005eaf10();
    return uVar2;
  }
switchD_005ebb1c_default:
  return 1;
}

