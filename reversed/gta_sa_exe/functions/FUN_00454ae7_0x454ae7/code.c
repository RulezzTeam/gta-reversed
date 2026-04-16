/*
 * Decompiled function
 * Entry address: 0x454ae7
 * Signature: undefined FUN_00454ae7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int * | int
 */

int FUN_00454ae7(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint in_ECX;
  
  if (param_1 == in_ECX) {
    return 0x30;
  }
  if (param_1 != DAT_008cd5c8) {
    if (param_1 == (ushort)DAT_008cd5bc) {
      return 0x30;
    }
    if (param_1 != 0x172) {
      if (param_1 != 0xffffffff) {
        piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
        cVar2 = (**(code **)(*piVar1 + 0x10))();
        if (cVar2 == '\x04') {
          return piVar1[9];
        }
      }
      return 0;
    }
  }
  return 0x2f;
}

