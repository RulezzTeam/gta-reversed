/*
 * Decompiled function
 * Entry address: 0x1563f50
 * Signature: undefined FUN_01563f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_01563f50(char *param_1,short param_2,int param_3)

{
  if ((*param_1 == '\0') && (param_2 < *(short *)(param_1 + 4))) {
    if (*(short *)(param_1 + 4) != 0x7fff) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
      if (*(int *)(param_1 + 8) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
      }
    }
    param_3 = param_2 * 0x10 + param_3;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
    *(int *)(param_1 + 0xc) = param_3;
    if (*(int *)(param_3 + 8) != 0) {
      *(char **)(*(int *)(param_3 + 8) + 0xc) = param_1;
    }
    *(char **)(param_3 + 8) = param_1;
    *(short *)(param_1 + 4) = param_2;
  }
  return;
}

