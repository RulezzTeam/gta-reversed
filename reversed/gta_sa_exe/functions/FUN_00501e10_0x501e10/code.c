/*
 * Decompiled function
 * Entry address: 0x501e10
 * Signature: undefined FUN_00501e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00501ab0 @ 0x501ab0 | (global)
 * CALLEE: FUN_005003a0 @ 0x5003a0 | (global)
 * CALLEE: FUN_004f92c0 @ 0x4f92c0 | (global)
 * CALLEE: FUN_004fa0c0 @ 0x4fa0c0 | (global)
 * CALLEE: FUN_004fa3f0 @ 0x4fa3f0 | (global)
 * CALLEE: FUN_00500710 @ 0x500710 | (global)
 * CALLEE: FUN_00500ab0 @ 0x500ab0 | (global)
 * CALLEE: FUN_004f5eb0 @ 0x4f5eb0 | (global)
 * CALLEE: FUN_004f8b00 @ 0x4f8b00 | (global)
 * CALLEE: FUN_004f8f10 @ 0x4f8f10 | (global)
 * CALLEE: FUN_005002c0 @ 0x5002c0 | (global)
 * CALLEE: FUN_004fbb10 @ 0x4fbb10 | (global)
 * CALLEE: FUN_00501480 @ 0x501480 | (global)
 * CALLEE: FUN_004fae20 @ 0x4fae20 | (global)
 * CALLEE: FUN_004f8940 @ 0x4f8940 | (global)
 * CALLEE: FUN_00500040 @ 0x500040 | (global)
 * CALLEE: FUN_004ffdc0 @ 0x4ffdc0 | (global)
 * CALLEE: FUN_00501c50 @ 0x501c50 | (global)
 * CALLEE: FUN_004fb260 @ 0x4fb260 | (global)
 * CALLEE: FUN_004f8df0 @ 0x4f8df0 | (global)
 * CALLEE: FUN_004fb070 @ 0x4fb070 | (global)
 * CALLEE: FUN_00500ce0 @ 0x500ce0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 */

void FUN_00501e10(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_44 = uStack_44 & 0xffffff00;
  iStack_40 = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_13 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  iStack_3c = param_1;
  if (*(int *)(param_1 + 900) == 0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = *(int *)(param_1 + 900) + 0x2c;
  }
  iStack_34 = *(short *)(param_1 + 0x22) + -400;
  if ((*(byte *)(param_1 + 0x36) & 0xf8) == 0x10) {
    fStack_30 = *(float *)(param_1 + 0x3c8) * 0.02;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    fStack_30 = *(float *)(param_1 + 0x44) * *(float *)(iVar1 + 0x10) +
                *(float *)(param_1 + 0x48) * *(float *)(iVar1 + 0x14) +
                *(float *)(param_1 + 0x4c) * *(float *)(iVar1 + 0x18);
  }
  uStack_48 = *(undefined4 *)(param_1 + 0x590);
  uStack_4c = *(undefined4 *)(param_1 + 0x594);
  switch(*(undefined1 *)(in_ECX + 0x80)) {
  case 0:
    FUN_004f5eb0(param_1,uStack_48);
    if (*(char *)(in_ECX + 0xa8) != '\x01') {
      FUN_004f8b00(&uStack_4c);
      if (*(char *)(in_ECX + 0xa5) != '\0') {
        FUN_004f8df0(&uStack_4c);
      }
      if ((*(byte *)(iStack_3c + 0x36) & 0xf8) != 0x10) {
        FUN_004f8f10(&uStack_4c);
      }
      if ((*(byte *)(iStack_3c + 0x36) & 0xf8) != 0x10) {
        FUN_004f8940(&uStack_4c);
      }
      FUN_005002c0(&uStack_4c);
      if (*(char *)(in_ECX + 0xa5) == '\0') {
        FUN_00501480(&stack0xffffffb0);
      }
      else {
        FUN_004fbb10(&stack0xffffffb0);
      }
      if ((*(byte *)(iStack_40 + 0x36) & 0xf8) != 0x10) {
        FUN_004fae20(&stack0xffffffb0);
      }
      FUN_004f92c0(&stack0xffffffb0);
      if (*(int *)(uStack_44 + 0x590) == 0) {
        FUN_004fb070(&stack0xffffffac);
      }
      FUN_004fb260(&stack0xffffffac);
      if (*(short *)(uStack_44 + 0x22) == 0x214) {
        FUN_00500ce0(&stack0xffffffac);
      }
      *(int *)(param_1 + 0x8b0) = iStack_38;
    }
    break;
  case 1:
    if (*(char *)(in_ECX + 0xa8) != '\x01') {
      FUN_004f5eb0(param_1,uStack_48);
      FUN_004f8b00(&uStack_4c);
      if ((*(byte *)(iStack_3c + 0x36) & 0xf8) != 0x10) {
        FUN_004f8f10(&uStack_4c);
      }
      FUN_005002c0(&uStack_4c);
      if (*(char *)(in_ECX + 0xa5) == '\0') {
        FUN_00501480(&stack0xffffffb0);
      }
      else {
        FUN_004fbb10(&stack0xffffffb0);
      }
      if ((*(byte *)(iStack_40 + 0x36) & 0xf8) != 0x10) {
        FUN_004fae20(&stack0xffffffb0);
      }
      if ((*(byte *)(iStack_40 + 0x36) & 0xf8) != 0x10) {
        FUN_004f8940(&stack0xffffffb0);
      }
      FUN_004f92c0(&stack0xffffffb0);
      *(int *)(param_1 + 0x7b8) = iStack_38;
      return;
    }
    break;
  case 2:
    if (*(char *)(in_ECX + 0xa8) != '\x01') {
      FUN_004f5eb0(param_1,uStack_48);
      FUN_004f8f10(&uStack_4c);
      FUN_005002c0(&uStack_4c);
      if (*(char *)(in_ECX + 0xa5) != '\0') {
        FUN_00500040(&stack0xffffffb0);
        *(int *)(param_1 + 0x7b8) = iStack_34;
        return;
      }
      FUN_004ffdc0(&stack0xffffffb0);
      *(int *)(param_1 + 0x7b8) = iStack_34;
      return;
    }
    break;
  case 3:
    FUN_005003a0(&uStack_4c);
    FUN_004f92c0(&uStack_4c);
    FUN_004fa0c0(&stack0xffffffb0);
    return;
  case 4:
    FUN_004f5eb0(param_1,uStack_48);
    FUN_00501c50(&uStack_4c);
    FUN_004f92c0(&stack0xffffffb0);
    return;
  case 5:
    FUN_004f5eb0(param_1,uStack_48);
    FUN_00501c50(&uStack_4c);
    FUN_004f92c0(&stack0xffffffb0);
    FUN_004fb260(&stack0xffffffac);
    return;
  case 6:
    FUN_00501c50(&uStack_4c);
    FUN_004f92c0(&stack0xffffffb0);
    FUN_004fa0c0(&stack0xffffffac);
    return;
  case 8:
    FUN_004fa3f0(&uStack_4c);
    if (*(char *)(in_ECX + 0xa5) != '\0') {
      FUN_00500710(&uStack_4c);
      FUN_00500ab0(&uStack_4c);
      return;
    }
    FUN_00500710(&uStack_4c);
    return;
  case 9:
    FUN_00501ab0(&uStack_4c);
    return;
  }
  return;
}

