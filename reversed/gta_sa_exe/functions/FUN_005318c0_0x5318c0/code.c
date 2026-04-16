/*
 * Decompiled function
 * Entry address: 0x5318c0
 * Signature: undefined FUN_005318c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_005318c0(int param_1,int param_2,int param_3)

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
    goto switchD_005318d2_default;
  }
  if (!bVar1) {
    if ((param_2 == *(int *)(in_ECX + 0xb90 + param_3 * 8)) &&
       (((param_1 != 0x10 && (DAT_00ba6818 == '\x01')) || (DAT_00ba6818 == '\0')))) {
      FUN_0052fd70(1,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xb70 + param_3 * 8)) {
      FUN_0052fd70(0,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1110 + param_3 * 8)) {
      FUN_0052fd70(0x2d,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xbf0 + param_3 * 8)) {
      FUN_0052fd70(4,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xc10 + param_3 * 8)) {
      FUN_0052fd70(5,param_3);
    }
    if (DAT_00ba6818 == '\x01') {
      if (param_2 == *(int *)(in_ECX + 0xf70 + param_3 * 8)) {
        FUN_0052fd70(0x20,param_3);
      }
      if (param_2 == *(int *)(in_ECX + 0xf90 + param_3 * 8)) {
        FUN_0052fd70(0x21,param_3);
      }
      if (param_2 == *(int *)(in_ECX + 0x11f0 + param_3 * 8)) {
        FUN_0052fd70(0x34,param_3);
      }
      if (param_2 == *(int *)(in_ECX + 0x11d0 + param_3 * 8)) {
        FUN_0052fd70(0x33,param_3);
      }
    }
  }
switchD_005318d2_default:
  return;
}

