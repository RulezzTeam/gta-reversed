/*
 * Decompiled function
 * Entry address: 0x12a5590
 * Signature: undefined FUN_012a5590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_012a5590(char *param_1,int param_2)

{
  int iStack_c;
  
  if (0 < param_2) {
    for (iStack_c = 0; iStack_c < 4; iStack_c = iStack_c + 1) {
      if ((&DAT_01535708)[iStack_c] == *param_1) {
        return 1;
      }
    }
  }
  return 0;
}

