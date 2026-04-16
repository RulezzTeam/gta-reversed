/*
 * Decompiled function
 * Entry address: 0x558ec0
 * Signature: undefined FUN_00558ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507020 @ 0x507020 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 */

undefined4 FUN_00558ec0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  
  uVar5 = 1;
  iVar2 = FUN_00507020();
  piVar4 = &DAT_00b78e5c;
  piVar3 = (int *)(iVar2 + 8);
  do {
    iVar1 = piVar3[-2];
    piVar4[-1] = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    iVar1 = piVar3[-1];
    *piVar4 = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    iVar1 = *piVar3;
    *(int *)(((int)&DAT_00b78e58 - iVar2) + (int)piVar3) = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    iVar1 = piVar3[1];
    *(int *)(((int)&DAT_00b78e5c - iVar2) + (int)piVar3) = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    iVar1 = piVar3[2];
    *(int *)((int)piVar3 + ((int)&DAT_00b78e60 - iVar2)) = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    iVar1 = piVar3[3];
    *(int *)((int)piVar3 + ((int)&DAT_00b78e64 - iVar2)) = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    iVar1 = piVar3[4];
    *(int *)((int)piVar3 + ((int)&DAT_00b78e68 - iVar2)) = iVar1;
    if (iVar1 != 0) {
      uVar5 = 0;
    }
    piVar4 = piVar4 + 7;
    piVar3 = piVar3 + 7;
  } while ((int)piVar4 < 0xb78e94);
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar5);
}

