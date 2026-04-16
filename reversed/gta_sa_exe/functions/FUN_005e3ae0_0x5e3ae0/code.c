/*
 * Decompiled function
 * Entry address: 0x5e3ae0
 * Signature: undefined FUN_005e3ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e3a90 @ 0x5e3a90 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_005e3ae0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  iVar3 = FUN_00743c60(0x2d,1);
  piVar1 = (int *)(*(int *)(iVar3 + 0x14) * 0x1c + 0x5a0 + in_ECX);
  if ((piVar1 != (int *)0x0) && ((iVar3 = *piVar1, iVar3 == 0x2d || (iVar3 == 0x2c)))) {
    iVar3 = FUN_00743c60(iVar3,1);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    if (*piVar1 == 0x2d) {
      puVar4 = &DAT_00c402b9;
    }
    else {
      puVar4 = &DAT_00c402b8;
    }
    FUN_005e3a90(uVar2,puVar4);
    *(undefined1 *)((int)piVar1 + 0x15) = 1;
    if (piVar1 == (int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX)) {
      FUN_005e3990(uVar2);
    }
  }
  return;
}

