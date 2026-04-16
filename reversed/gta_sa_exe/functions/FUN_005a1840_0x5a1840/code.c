/*
 * Decompiled function
 * Entry address: 0x5a1840
 * Signature: undefined FUN_005a1840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00536bc0 @ 0x536bc0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005a1840(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = DAT_00b7449c;
  iVar5 = DAT_00b7449c[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x19c;
    do {
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x19c;
      if (param_1 < 1) {
        return;
      }
      if ((((-1 < *(char *)(iVar5 + piVar1[1])) &&
           (puVar4 = (undefined4 *)(*piVar1 + iVar3), puVar4 != (undefined4 *)0x0)) &&
          (*(char *)(puVar4 + 0x4f) == '\x03')) && (cVar2 = FUN_00536bc0(), cVar2 == '\0')) {
        FUN_00563280(puVar4);
        (**(code **)*puVar4)(1);
        param_1 = param_1 + -1;
      }
    } while (iVar5 != 0);
  }
  return;
}

