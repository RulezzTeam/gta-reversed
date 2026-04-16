/*
 * Decompiled function
 * Entry address: 0x584770
 * Signature: undefined FUN_00584770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401fa0 @ 0x58fd50 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00584770(undefined4 param_1,char param_2,char param_3)

{
  switch(param_1) {
  case 0:
  case 5:
    if (param_2 == '\0') {
      thunk_FUN_00401fa0(9);
      return;
    }
    goto LAB_00584791;
  case 1:
    if (param_2 == '\0') {
      thunk_FUN_00401fa0(10);
      return;
    }
    thunk_FUN_00401fa0(1);
    return;
  case 2:
  case 6:
    if (param_2 != '\0') {
      thunk_FUN_00401fa0(3);
      return;
    }
LAB_00584816:
    thunk_FUN_00401fa0(0xd);
    return;
  case 3:
    if (param_2 == '\0') {
      thunk_FUN_00401fa0(8);
      return;
    }
    thunk_FUN_00401fa0(4);
    return;
  case 4:
    if (param_2 == '\0') {
      thunk_FUN_00401fa0(6);
      return;
    }
    break;
  case 7:
    if (param_3 != '\0') goto LAB_00584816;
LAB_00584791:
    thunk_FUN_00401fa0(0);
    return;
  case 8:
    break;
  default:
    goto switchD_0058477d_default;
  }
  thunk_FUN_00401fa0(0xb);
switchD_0058477d_default:
  return;
}

