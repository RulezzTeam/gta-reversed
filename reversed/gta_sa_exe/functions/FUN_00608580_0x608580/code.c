/*
 * Decompiled function
 * Entry address: 0x608580
 * Signature: undefined FUN_00608580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

undefined4 * FUN_00608580(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00c0b1ec;
  do {
    if (*piVar1 == param_1) {
      return &DAT_00c0b1e8 + iVar2 * 5;
    }
    piVar1 = piVar1 + 5;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0xc0bbec);
  return (undefined4 *)0x0;
}

