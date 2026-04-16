/*
 * Decompiled function
 * Entry address: 0x80f540
 * Signature: undefined FUN_0080f540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_0080f540(uint *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*param_1 != 0) {
    piVar2 = (int *)param_1[1];
    do {
      if (*piVar2 == param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (uVar1 < *param_1);
  }
  return 0xffffffff;
}

