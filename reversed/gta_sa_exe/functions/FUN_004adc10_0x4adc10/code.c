/*
 * Decompiled function
 * Entry address: 0x4adc10
 * Signature: undefined FUN_004adc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined4[5] | undefined4[5
 */

void FUN_004adc10(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 auStack_14 [5];
  
  *param_1 = 0;
  switch(*(undefined4 *)(in_ECX + 0x1c)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x2e:
    if (*(char *)(in_ECX + 0x41) != '\0') {
      *param_1 = 2;
      return;
    }
    break;
  case 0x10:
  case 0x23:
  case 0x24:
  case 0x33:
    if (*(char *)(in_ECX + 0x41) != '\0') {
      auStack_14[0] = 3;
      auStack_14[1] = 8;
      auStack_14[2] = 2;
      auStack_14[3] = 4;
      auStack_14[4] = 7;
      iVar1 = FUN_00407180(0,5);
      *param_1 = auStack_14[iVar1];
    }
    break;
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x26:
    if (*(char *)(in_ECX + 0x41) != '\0') {
      switch(*(undefined4 *)(in_ECX + 0x20)) {
      case 5:
        *param_1 = 3;
        return;
      case 6:
        *param_1 = 4;
        return;
      case 7:
        *param_1 = 7;
        return;
      case 8:
        *param_1 = 8;
        return;
      case 9:
        *param_1 = 2;
        return;
      }
    }
  }
  return;
}

