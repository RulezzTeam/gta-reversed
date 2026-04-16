/*
 * Decompiled function
 * Entry address: 0x5ebba0
 * Signature: undefined FUN_005ebba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb6f0 @ 0x5eb6f0 | (global)
 * CALLEE: FUN_005eb5b0 @ 0x5eb5b0 | (global)
 * CALLEE: FUN_005eb590 @ 0x5eb590 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

bool FUN_005ebba0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0xc) != '\x03')) {
    return false;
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
    goto switchD_005ebbbf_default;
  }
  iVar1 = FUN_005eb6f0(param_1,param_2,in_ECX);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) >> 2;
    }
    iVar2 = FUN_005eb5b0();
    if (iVar2 != 0) {
      iVar3 = FUN_005eb590();
      if (iVar2 == iVar3) {
        iVar1 = FUN_00681740(0xeb);
        return iVar1 != 0;
      }
      iVar2 = FUN_00681740(0xea);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == iVar1 + -1)) {
        return true;
      }
      return false;
    }
  }
switchD_005ebbbf_default:
  return true;
}

