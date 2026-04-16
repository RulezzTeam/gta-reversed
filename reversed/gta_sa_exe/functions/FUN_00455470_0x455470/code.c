/*
 * Decompiled function
 * Entry address: 0x455470
 * Signature: undefined FUN_00455470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_00455470(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_009788c4;
  do {
    if (((char)piVar2[6] != '\0') && (iVar1 = *piVar2, iVar1 != 0)) {
      if (iVar1 != 0) {
        FUN_00563280(iVar1);
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        *piVar2 = 0;
      }
      *(byte *)((int)piVar2 + 0x19) = *(byte *)((int)piVar2 + 0x19) & 0xf7;
    }
    piVar2 = piVar2 + 8;
  } while ((int)piVar2 < 0x97d644);
  return;
}

