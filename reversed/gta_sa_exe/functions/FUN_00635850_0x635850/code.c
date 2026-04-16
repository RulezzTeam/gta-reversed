/*
 * Decompiled function
 * Entry address: 0x635850
 * Signature: undefined FUN_00635850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 */

void FUN_00635850(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00c188f0;
  do {
    if (param_1 == *piVar1) {
      if ((undefined4 *)(&DAT_00c188fc)[iVar2 * 4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)(&DAT_00c188fc)[iVar2 * 4])(1);
      }
      (&DAT_00c188fc)[iVar2 * 4] = 0;
      if ((&DAT_00c188f0)[iVar2 * 4] != 0) {
        FUN_00571a00(&DAT_00c188f0 + iVar2 * 4);
        (&DAT_00c188f0)[iVar2 * 4] = 0;
      }
      return;
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0xc18bf0);
  return;
}

