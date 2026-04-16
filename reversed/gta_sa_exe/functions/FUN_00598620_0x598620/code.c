/*
 * Decompiled function
 * Entry address: 0x598620
 * Signature: undefined FUN_00598620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00598240 @ 0x598240 | (global)
 * CALLEE: FUN_005913e0 @ 0x5913e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00598620(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_00598240(param_1);
  if (iVar2 != 0) {
    iVar4 = 0;
    piVar5 = (int *)(iVar2 + 0x10);
    do {
      if (*piVar5 != 0) {
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar3 = param_1 + 4;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x14) + 0x30;
        }
        cVar1 = FUN_005913e0(iVar3,0,0,0);
        if (cVar1 != '\0') {
          return *(undefined4 *)(iVar2 + 0x10 + iVar4 * 4);
        }
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < 8);
  }
  return 0;
}

