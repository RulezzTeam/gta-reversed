/*
 * Decompiled function
 * Entry address: 0x717860
 * Signature: undefined FUN_00717860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00717860(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  if (*(char *)(in_ECX + 0x79) != '\0') {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x7c) + *(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84)) {
      piVar2 = (int *)(in_ECX + 0xa8);
      do {
        if (*piVar2 != 0) {
          FUN_00563280(*piVar2);
          DAT_00c6e98c = 1;
          if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)*piVar2)(1);
          }
          DAT_00c6e98c = 0;
          *piVar2 = 0;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x7c) + *(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84));
    }
    *(undefined1 *)(in_ECX + 0x79) = 0;
  }
  return;
}

