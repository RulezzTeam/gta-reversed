/*
 * Decompiled function
 * Entry address: 0x6816ea
 * Signature: undefined FUN_006816ea(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00403aab @ 0x403aab | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006816ea(void)

{
  undefined4 *puVar1;
  int unaff_ESI;
  int *piVar2;
  int unaff_EDI;
  int iVar3;
  
  if (4 < unaff_ESI + 1) {
    piVar2 = (int *)(unaff_EDI + 0x14);
    iVar3 = 6;
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
  }
  puVar1 = *(undefined4 **)(unaff_EDI + (unaff_ESI + 1) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  FUN_00403aab();
  return;
}

