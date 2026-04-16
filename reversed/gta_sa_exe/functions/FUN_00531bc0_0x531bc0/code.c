/*
 * Decompiled function
 * Entry address: 0x531bc0
 * Signature: undefined FUN_00531bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: int | int
 */

void FUN_00531bc0(undefined4 param_1,int param_2,int param_3)

{
  int in_ECX;
  
  switch(param_3) {
  case 0:
  case 1:
    if (param_2 == 0x420) {
      return;
    }
    break;
  case 2:
    if (param_2 == 0) {
      return;
    }
    break;
  case 3:
    if (param_2 == 0) {
      return;
    }
    break;
  default:
    goto switchD_00531bc9_default;
  }
  if (param_2 == *(int *)(in_ECX + 0xcb0 + param_3 * 8)) {
    FUN_0052fd70(10,param_3);
  }
switchD_00531bc9_default:
  return;
}

