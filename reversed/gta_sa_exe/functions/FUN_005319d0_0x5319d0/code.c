/*
 * Decompiled function
 * Entry address: 0x5319d0
 * Signature: undefined FUN_005319d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_005319d0(undefined4 param_1,int param_2,int param_3)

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
    goto switchD_005319e2_default;
  }
  if (!bVar1) {
    if (param_2 == *(int *)(in_ECX + 0xdd0 + param_3 * 8)) {
      FUN_0052fd70(0x13,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xdb0 + param_3 * 8)) {
      FUN_0052fd70(0x12,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xdf0 + param_3 * 8)) {
      FUN_0052fd70(0x14,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xe10 + param_3 * 8)) {
      FUN_0052fd70(0x15,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xe30 + param_3 * 8)) {
      FUN_0052fd70(0x16,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xe50 + param_3 * 8)) {
      FUN_0052fd70(0x17,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xe70 + param_3 * 8)) {
      FUN_0052fd70(0x18,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xe90 + param_3 * 8)) {
      FUN_0052fd70(0x19,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xeb0 + param_3 * 8)) {
      FUN_0052fd70(0x1a,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xed0 + param_3 * 8)) {
      FUN_0052fd70(0x1b,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xef0 + param_3 * 8)) {
      FUN_0052fd70(0x1c,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xf10 + param_3 * 8)) {
      FUN_0052fd70(0x1d,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xf30 + param_3 * 8)) {
      FUN_0052fd70(0x1e,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xf50 + param_3 * 8)) {
      FUN_0052fd70(0x1f,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xfb0 + param_3 * 8)) {
      FUN_0052fd70(0x22,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xfd0 + param_3 * 8)) {
      FUN_0052fd70(0x23,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xff0 + param_3 * 8)) {
      FUN_0052fd70(0x24,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1010 + param_3 * 8)) {
      FUN_0052fd70(0x25,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1030 + param_3 * 8)) {
      FUN_0052fd70(0x26,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1050 + param_3 * 8)) {
      FUN_0052fd70(0x27,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1070 + param_3 * 8)) {
      FUN_0052fd70(0x28,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1090 + param_3 * 8)) {
      FUN_0052fd70(0x29,param_3);
    }
  }
switchD_005319e2_default:
  return;
}

