/*
 * Decompiled function
 * Entry address: 0x7d3510
 * Signature: undefined FUN_007d3510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_007d3510(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*param_2 == '#') {
    iVar1 = 1;
    do {
      if (param_2[iVar1] == ' ') break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xf);
  }
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2 + iVar1);
  }
  return;
}

