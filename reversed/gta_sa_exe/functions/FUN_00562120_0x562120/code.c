/*
 * Decompiled function
 * Entry address: 0x562120
 * Signature: undefined FUN_00562120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00561c90 @ 0x561c90 | (global)
 * CALLEE: FUN_004e71e0 @ 0x4e71e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00562120(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0xb];
  if (DAT_00969171 != '\0') {
    return;
  }
  thunk_FUN_01563620();
  thunk_FUN_01563620();
  switch(param_1) {
  case 2:
  case 8:
  case 9:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
  case 0xb:
  case 0xe:
    break;
  case 6:
    break;
  case 7:
    break;
  case 10:
    break;
  case 0xc:
  case 0x10:
    break;
  case 0xd:
  case 0xf:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
  case 0x16:
    break;
  default:
    goto switchD_005621b0_default;
  }
  iVar2 = FUN_00821b40();
  *in_ECX = iVar2;
switchD_005621b0_default:
  iVar2 = *in_ECX;
  if (*in_ECX <= in_ECX[1]) {
    iVar2 = in_ECX[1];
  }
  *in_ECX = iVar2;
  FUN_00561c90();
  if (iVar1 < in_ECX[0xb]) {
    FUN_004e71e0(0xa4,param_1,param_2);
  }
  return;
}

