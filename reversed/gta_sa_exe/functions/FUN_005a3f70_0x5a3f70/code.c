/*
 * Decompiled function
 * Entry address: 0x5a3f70
 * Signature: undefined FUN_005a3f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * TYPE: int | int
 */

void FUN_005a3f70(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int iStack_4;
  
  iStack_4 = 0;
  if (0 < in_ECX[1]) {
    piVar3 = in_ECX + 0x11;
    do {
      if ((char)piVar3[-0xf] == *(char *)(param_1 + 0x46)) {
        iVar1 = *piVar3;
        while (iVar2 = iVar1, iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 4);
          if (*(int *)(iVar2 + 0xc) == param_1) {
            if ((*(byte *)(*(int *)(iVar2 + 8) + 0x36) & 7) == 4) {
              DAT_00bb4a70 = DAT_00bb4a70 + -1;
            }
            FUN_004a8e30(iVar2);
            FUN_004a8df0(iVar2);
            (**(code **)(**(int **)(iVar2 + 8) + 0x20))();
            FUN_00563280(*(undefined4 *)(iVar2 + 8));
            if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
              (**(code **)**(undefined4 **)(iVar2 + 8))(1);
            }
            *(undefined4 *)(iVar2 + 8) = 0;
            if (*(char *)(iVar2 + 0x10) != '\0') {
              *in_ECX = *in_ECX + -1;
              *(undefined1 *)(iVar2 + 0x10) = 0;
            }
          }
        }
      }
      iStack_4 = iStack_4 + 1;
      piVar3 = piVar3 + 0x12;
    } while (iStack_4 < in_ECX[1]);
  }
  return;
}

