/*
 * Decompiled function
 * Entry address: 0x531730
 * Signature: undefined FUN_00531730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_00531730(int param_1,int param_2,int param_3)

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
    goto switchD_00531742_default;
  }
  if (!bVar1) {
    if (param_2 == *(int *)(in_ECX + 0xc30 + param_3 * 8)) {
      FUN_0052fd70(6,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xc50 + param_3 * 8)) {
      FUN_0052fd70(7,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1190 + param_3 * 8)) {
      FUN_0052fd70(0x31,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x11b0 + param_3 * 8)) {
      FUN_0052fd70(0x32,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1170 + param_3 * 8)) {
      FUN_0052fd70(0x30,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0x1150 + param_3 * 8)) {
      FUN_0052fd70(0x2f,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xbd0 + param_3 * 8)) {
      FUN_0052fd70(3,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xbb0 + param_3 * 8)) {
      FUN_0052fd70(2,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xcf0 + param_3 * 8)) {
      FUN_0052fd70(0xc,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xd10 + param_3 * 8)) {
      FUN_0052fd70(0xd,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xd30 + param_3 * 8)) {
      FUN_0052fd70(0xe,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xd50 + param_3 * 8)) {
      FUN_0052fd70(0xf,param_3);
    }
    if ((param_2 == *(int *)(in_ECX + 0xd70 + param_3 * 8)) &&
       (((param_1 != 1 && (DAT_00ba6818 == '\x01')) || (DAT_00ba6818 == '\0')))) {
      FUN_0052fd70(0x10,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xd90 + param_3 * 8)) {
      FUN_0052fd70(0x11,param_3);
    }
    if ((DAT_00ba6818 == '\x01') && (param_2 == *(int *)(in_ECX + 0x10f0 + param_3 * 8))) {
      FUN_0052fd70(0x2c,param_3);
    }
  }
switchD_00531742_default:
  return;
}

