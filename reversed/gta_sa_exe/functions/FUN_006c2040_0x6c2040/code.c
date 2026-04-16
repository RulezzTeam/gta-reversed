/*
 * Decompiled function
 * Entry address: 0x6c2040
 * Signature: undefined FUN_006c2040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint * | uint
 */

undefined4 FUN_006c2040(int param_1,uint *param_2,char *param_3)

{
  char cVar1;
  
  *param_3 = -2;
  cVar1 = (char)param_1;
  if (10 < param_1) {
    *param_2 = (0xf < param_1) - 1 & 5;
    *param_3 = cVar1 + -0xb;
    return 1;
  }
  if (4 < param_1) {
    if (param_1 == 5) {
      *param_2 = 3;
      *param_3 = '\0';
      return 1;
    }
    *param_2 = (uint)(param_1 == 6) * 2 + 2;
    *param_3 = cVar1 + -5;
    return 1;
  }
  if (0 < param_1) {
    *param_2 = 1;
    *param_3 = cVar1 + -1;
    return 1;
  }
  if (-1 < param_1) {
    *param_2 = 6;
    *param_3 = '\0';
    return 1;
  }
  return 0;
}

