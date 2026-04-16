/*
 * Decompiled function
 * Entry address: 0x6d3490
 * Signature: undefined FUN_006d3490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * CALLEE: FUN_00732250 @ 0x732250 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

char * FUN_006d3490(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*param_1 == '\x01') {
    uVar1 = FUN_00732370(param_1);
    if ((uVar1 & 0x800) == 0) {
      iVar2 = FUN_00732250(param_1);
      if (iVar2 != -1) {
        *(char **)(param_2 + 4) = param_1;
        return (char *)0x0;
      }
    }
  }
  return param_1;
}

