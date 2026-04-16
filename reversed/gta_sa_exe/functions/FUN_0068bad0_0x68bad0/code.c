/*
 * Decompiled function
 * Entry address: 0x68bad0
 * Signature: undefined FUN_0068bad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005df300 @ 0x5df300 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_0068bad0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0056e230(0xffffffff);
  if ((*(int *)(iVar2 + 0x2c) < 2) ||
     (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) != 0)) {
    if (*(int *)(iVar2 + 0x2c) != 1) {
      return;
    }
    iVar2 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar2 + 0x568) != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x530) == 0x31) {
      return;
    }
    cVar1 = FUN_005df300(3);
    if (cVar1 != '\0') {
      iVar2 = FUN_0056e210(0xffffffff);
      piVar3 = (int *)FUN_00743c60(*(undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2),
                                   1);
      if (*piVar3 != 1) {
        iVar2 = FUN_0056e210(0xffffffff);
        piVar3 = (int *)FUN_00743c60(*(undefined4 *)
                                      (*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2),1);
        if (*piVar3 != 2) {
          FUN_005e6280(3);
          return;
        }
      }
    }
  }
  cVar1 = FUN_005df300(0x19);
  if (cVar1 == '\0') {
    FUN_005e6280(0x16);
    return;
  }
  FUN_005e6280(0x19);
  return;
}

