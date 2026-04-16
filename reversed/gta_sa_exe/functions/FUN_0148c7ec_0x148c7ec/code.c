/*
 * Decompiled function
 * Entry address: 0x148c7ec
 * Signature: undefined FUN_0148c7ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: short * | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148c7ec(short param_1,short *param_2,undefined2 *param_3)

{
  int iStack_8;
  
  *param_2 = (short)_DAT_100148dc + 0x28;
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = 0;
  }
  iStack_8 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(_DAT_100148e4 + 6) <= iStack_8) {
      return -1;
    }
    if (*(short *)(_DAT_100148e4 + 8 + iStack_8 * 4) == param_1) break;
    *param_2 = *param_2 + *(short *)(_DAT_100148e4 + 10 + iStack_8 * 4);
    iStack_8 = iStack_8 + 1;
  }
  if (param_3 == (undefined2 *)0x0) {
    return iStack_8;
  }
  *param_3 = *(undefined2 *)(_DAT_100148e4 + 10 + iStack_8 * 4);
  return iStack_8;
}

