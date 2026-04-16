/*
 * Decompiled function
 * Entry address: 0x5b0390
 * Signature: undefined FUN_005b0390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce040 @ 0x4ce040 | (global)
 * CALLEE: FUN_00407be0 @ 0x407be0 | (global)
 * CALLEE: FUN_004ce0b0 @ 0x4ce0b0 | (global)
 * CALLEE: FUN_00407bf0 @ 0x407bf0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005b0390(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_2 + 0x18);
  iVar4 = FUN_004ce040(param_1);
  if (iVar4 != 0) {
    if (*(char *)(*(int *)(iVar4 + 0x10) + 10) != '\0') {
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + 0xb) = 1;
    }
    FUN_00407be0();
    iVar4 = FUN_004ce0b0(param_1);
    FUN_00407bf0();
    FUN_004cea80(0);
    *(ushort *)(iVar4 + 0x2e) = *(ushort *)(iVar4 + 0x2e) & 0xfffe | 0x40;
    piVar3 = *(int **)(DAT_00b5f878 + iVar2);
    piVar1 = (int *)(iVar4 + 4);
    if (*piVar3 != 0) {
      *(int **)(*piVar3 + 4) = piVar1;
    }
    *piVar1 = *piVar3;
    *(int **)(iVar4 + 8) = piVar3;
    *piVar3 = (int)piVar1;
    if (*(char *)(*(int *)(iVar4 + 0x14) + 0xb) != '\0') {
      *(byte *)piVar3[4] = *(byte *)piVar3[4] | 0x40;
    }
  }
  return;
}

