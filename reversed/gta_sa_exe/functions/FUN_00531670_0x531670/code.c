/*
 * Decompiled function
 * Entry address: 0x531670
 * Signature: undefined FUN_00531670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_00531670(undefined4 param_1,int param_2,int param_3)

{
  int in_ECX;
  bool bVar1;
  
  switch(param_3) {
  case 0:
  case 1:
    bVar1 = param_2 == 0x420;
    break;
  case 2:
  case 3:
    bVar1 = param_2 == 0;
    break;
  default:
    goto switchD_00531682_default;
  }
  if (!bVar1) {
    if (param_2 == *(int *)(in_ECX + 0xcd0 + param_3 * 8)) {
      FUN_0052fd70(0xb,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1130 + param_3 * 8)) {
      FUN_0052fd70(0x2e,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1250 + param_3 * 8)) {
      FUN_0052fd70(0x37,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1230 + param_3 * 8)) {
      FUN_0052fd70(0x36,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1270 + param_3 * 8)) {
      FUN_0052fd70(0x38,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1290 + param_3 * 8)) {
      FUN_0052fd70(0x39,param_3);
    }
  }
switchD_00531682_default:
  return;
}

