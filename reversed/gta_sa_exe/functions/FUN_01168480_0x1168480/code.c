/*
 * Decompiled function
 * Entry address: 0x1168480
 * Signature: undefined FUN_01168480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

int FUN_01168480(short param_1,short *param_2,undefined2 *param_3)

{
  int iStack_8;
  
  *param_2 = (short)DAT_01422ac4 + 0x28;
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = 0;
  }
  iStack_8 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(DAT_01422acc + 6) <= iStack_8) {
      return -1;
    }
    if (*(short *)(DAT_01422acc + 8 + iStack_8 * 4) == param_1) break;
    *param_2 = *param_2 + *(short *)(DAT_01422acc + 10 + iStack_8 * 4);
    iStack_8 = iStack_8 + 1;
  }
  if (param_3 == (undefined2 *)0x0) {
    return iStack_8;
  }
  *param_3 = *(undefined2 *)(DAT_01422acc + 10 + iStack_8 * 4);
  return iStack_8;
}

