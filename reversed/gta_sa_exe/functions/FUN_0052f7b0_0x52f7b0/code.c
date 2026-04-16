/*
 * Decompiled function
 * Entry address: 0x52f7b0
 * Signature: undefined FUN_0052f7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void FUN_0052f7b0(int param_1,int param_2,undefined2 *param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xdb0 + param_2 * 8) == param_1) {
    param_3[0x11] = 0xff;
  }
  if (*(int *)(in_ECX + 0xdd0 + param_2 * 8) == param_1) {
    param_3[4] = 0xff;
  }
  if (*(int *)(in_ECX + 0xff0 + param_2 * 8) == param_1) {
    param_3[5] = 0xff;
    param_3[7] = 0xff;
  }
  if (*(int *)(in_ECX + 0xfb0 + param_2 * 8) == param_1) {
    param_3[5] = 0xff;
  }
  if (*(int *)(in_ECX + 0xfd0 + param_2 * 8) == param_1) {
    param_3[7] = 0xff;
  }
  if (*(int *)(in_ECX + 0x1010 + param_2 * 8) == param_1) {
    param_3[0x16] = 0xff;
  }
  if (*(int *)(in_ECX + 0xf10 + param_2 * 8) == param_1) {
    param_3[0x12] = 0xff;
  }
  if (*(int *)(in_ECX + 0xf50 + param_2 * 8) == param_1) {
    param_3[6] = 0xff;
  }
  if (*(int *)(in_ECX + 0xe70 + param_2 * 8) == param_1) {
    param_3[0x10] = 0xff;
  }
  if (*(int *)(in_ECX + 0xe90 + param_2 * 8) == param_1) {
    param_3[0xe] = 0xff;
  }
  if (*(int *)(in_ECX + 0xe30 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d4 + in_ECX) == '\0') {
      param_3[1] = 0xff80;
    }
    else {
      param_3[1] = 0;
      *(undefined1 *)(param_2 + 0x12d4 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xe50 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d4 + in_ECX) == '\0') {
      param_3[1] = 0x80;
    }
    else {
      param_3[1] = 0;
      *(undefined1 *)(param_2 + 0x12d4 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xdf0 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d0 + in_ECX) == '\0') {
      *param_3 = 0xff80;
    }
    else {
      *param_3 = 0;
      *(undefined1 *)(param_2 + 0x12d0 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xe10 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d0 + in_ECX) == '\0') {
      *param_3 = 0x80;
    }
    else {
      *param_3 = 0;
      *(undefined1 *)(param_2 + 0x12d0 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xeb0 + param_2 * 8) == param_1) {
    param_3[8] = 0xff;
  }
  if (*(int *)(in_ECX + 0xed0 + param_2 * 8) == param_1) {
    param_3[9] = 0xff;
  }
  if (*(int *)(in_ECX + 0xef0 + param_2 * 8) == param_1) {
    param_3[0x17] = 0xff;
  }
  if (*(int *)(in_ECX + 0xf30 + param_2 * 8) == param_1) {
    param_3[0x13] = 0xff;
  }
  if (*(int *)(in_ECX + 0x1030 + param_2 * 8) == param_1) {
    if ((param_3[2] == 0x80) || (*(char *)(param_2 + 0x12d8 + in_ECX) != '\0')) {
      param_3[2] = 0;
      *(undefined1 *)(param_2 + 0x12d8 + in_ECX) = 1;
    }
    else {
      param_3[2] = 0xff80;
    }
  }
  if (*(int *)(in_ECX + 0x1050 + param_2 * 8) == param_1) {
    if ((param_3[2] == -0x80) || (*(char *)(param_2 + 0x12d8 + in_ECX) != '\0')) {
      param_3[2] = 0;
      *(undefined1 *)(param_2 + 0x12d8 + in_ECX) = 1;
    }
    else {
      param_3[2] = 0x80;
    }
  }
  if (*(int *)(in_ECX + 0x1070 + param_2 * 8) == param_1) {
    if ((param_3[3] == -0x80) || (*(char *)(param_2 + 0x12dc + in_ECX) != '\0')) {
      param_3[3] = 0;
      *(undefined1 *)(param_2 + 0x12dc + in_ECX) = 1;
    }
    else {
      param_3[3] = 0x80;
    }
  }
  if (*(int *)(in_ECX + 0x1090 + param_2 * 8) == param_1) {
    if ((param_3[3] != 0x80) && (*(char *)(param_2 + 0x12dc + in_ECX) == '\0')) {
      param_3[3] = 0xff80;
      return;
    }
    param_3[3] = 0;
    *(undefined1 *)(param_2 + 0x12dc + in_ECX) = 1;
  }
  return;
}

