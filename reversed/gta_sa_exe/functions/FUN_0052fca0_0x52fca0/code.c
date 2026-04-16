/*
 * Decompiled function
 * Entry address: 0x52fca0
 * Signature: undefined FUN_0052fca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0052fca0(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xcd0 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x1a) = 0xff;
  }
  if (*(int *)(in_ECX + 0x1170 + param_2 * 8) == param_1) {
    if (*(short *)(param_3 + 0x16) == 0) {
      *(undefined2 *)(param_3 + 0x14) = 0xff;
    }
    else {
      *(undefined2 *)(param_3 + 0x14) = 0;
      *(undefined2 *)(param_3 + 0x16) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x1150 + param_2 * 8) == param_1) {
    if (*(short *)(param_3 + 0x14) == 0) {
      *(undefined2 *)(param_3 + 0x16) = 0xff;
    }
    else {
      *(undefined2 *)(param_3 + 0x14) = 0;
      *(undefined2 *)(param_3 + 0x16) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x1130 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x28) = 0xff;
  }
  return;
}

