/*
 * Decompiled function
 * Entry address: 0x52fab0
 * Signature: undefined FUN_0052fab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

void FUN_0052fab0(int param_1,int param_2,undefined2 *param_3)

{
  int in_ECX;
  
  FUN_0053fb70(0);
  if (*(int *)(in_ECX + 0xb70 + param_2 * 8) == param_1) {
    param_3[0x11] = 0xff;
  }
  if (*(int *)(in_ECX + 0xb90 + param_2 * 8) == param_1) {
    param_3[4] = 0xff;
  }
  if (*(int *)(in_ECX + 0x1110 + param_2 * 8) == param_1) {
    param_3[6] = 0xff;
  }
  if (*(int *)(in_ECX + 0xbf0 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d4 + in_ECX) == '\0') {
      param_3[1] = 0xff80;
    }
    else {
      param_3[1] = 0;
      *(undefined1 *)(param_2 + 0x12d4 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xc10 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d4 + in_ECX) == '\0') {
      param_3[1] = 0x80;
    }
    else {
      param_3[1] = 0;
      *(undefined1 *)(param_2 + 0x12d4 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xc30 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d0 + in_ECX) == '\0') {
      *param_3 = 0xff80;
    }
    else {
      *param_3 = 0;
      *(undefined1 *)(param_2 + 0x12d0 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xc50 + param_2 * 8) == param_1) {
    if (*(char *)(param_2 + 0x12d0 + in_ECX) == '\0') {
      *param_3 = 0x80;
    }
    else {
      *param_3 = 0;
      *(undefined1 *)(param_2 + 0x12d0 + in_ECX) = 1;
    }
  }
  if (*(int *)(in_ECX + 0xd90 + param_2 * 8) == param_1) {
    param_3[0x15] = 0xff;
  }
  if (*(int *)(in_ECX + 0x1190 + param_2 * 8) == param_1) {
    if (param_3[9] == 0) {
      param_3[8] = 0xff;
    }
    else {
      param_3[9] = 0;
      param_3[8] = 0;
    }
  }
  if (*(int *)(in_ECX + 0x11b0 + param_2 * 8) == param_1) {
    if (param_3[8] == 0) {
      param_3[9] = 0xff;
    }
    else {
      param_3[9] = 0;
      param_3[8] = 0;
    }
  }
  if (*(int *)(in_ECX + 0xf70 + param_2 * 8) == param_1) {
    if ((param_3[2] == 0x80) || (*(char *)(param_2 + 0x12d8 + in_ECX) != '\0')) {
      param_3[2] = 0;
      *(undefined1 *)(param_2 + 0x12d8 + in_ECX) = 1;
    }
    else {
      param_3[2] = 0xff80;
    }
  }
  if (*(int *)(in_ECX + 0xf90 + param_2 * 8) == param_1) {
    if ((param_3[2] == -0x80) || (*(char *)(param_2 + 0x12d8 + in_ECX) != '\0')) {
      param_3[2] = 0;
      *(undefined1 *)(param_2 + 0x12d8 + in_ECX) = 1;
    }
    else {
      param_3[2] = 0x80;
    }
  }
  if (DAT_00ba6818 == '\x01') {
    if (*(int *)(in_ECX + 0x11d0 + param_2 * 8) == param_1) {
      if ((param_3[3] == -0x80) || (*(char *)(param_2 + 0x12dc + in_ECX) != '\0')) {
        param_3[3] = 0;
        *(undefined1 *)(param_2 + 0x12dc + in_ECX) = 1;
      }
      else {
        param_3[3] = 0x80;
      }
    }
    if (*(int *)(in_ECX + 0x11f0 + param_2 * 8) == param_1) {
      if ((param_3[3] != 0x80) && (*(char *)(param_2 + 0x12dc + in_ECX) == '\0')) {
        param_3[3] = 0xff80;
        return;
      }
      param_3[3] = 0;
      *(undefined1 *)(param_2 + 0x12dc + in_ECX) = 1;
    }
  }
  return;
}

