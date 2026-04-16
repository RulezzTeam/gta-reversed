/*
 * Decompiled function
 * Entry address: 0x647330
 * Signature: undefined FUN_00647330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00463830 @ 0x463830 | (global)
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00647330(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(*(int *)(in_ECX + 0x14) + 0x590) == 0) {
    cVar1 = FUN_00463830(*(int *)(in_ECX + 0x14));
    *(bool *)(in_ECX + 0x10) = cVar1 != '\0';
  }
  if (*(char *)(in_ECX + 0x10) == '\0') goto LAB_006473ee;
  if ((*(int *)(in_ECX + 0x18) == 10) || (*(int *)(in_ECX + 0x18) == 0xb)) {
    if (*(float *)(*(int *)(*(int *)(in_ECX + 0x14) + 0x14) + 8) < -0.5) goto LAB_0064739b;
  }
  else if (0.5 < *(float *)(*(int *)(*(int *)(in_ECX + 0x14) + 0x14) + 8)) {
LAB_0064739b:
    *(undefined1 *)(in_ECX + 0x10) = 0;
  }
  if (*(char *)(in_ECX + 0x10) != '\0') {
    switch(*(undefined4 *)(in_ECX + 0x18)) {
    case 8:
    case 9:
      *param_2 = 0x6d;
      break;
    case 10:
    case 0xb:
      *param_2 = 0x6c;
      *param_1 = 0;
      return;
    }
    *param_1 = 0;
    return;
  }
LAB_006473ee:
  switch(*(undefined4 *)(in_ECX + 0x18)) {
  case 8:
    *param_2 = 0x176;
    break;
  case 9:
    *param_2 = 0x178;
    break;
  case 10:
    *param_2 = 0x175;
    break;
  case 0xb:
    *param_2 = 0x177;
  }
  uVar2 = FUN_006e3b00(*param_2);
  *param_1 = uVar2;
  return;
}

