/*
 * Decompiled function
 * Entry address: 0x6d10e0
 * Signature: undefined FUN_006d10e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c8970 @ 0x4c8970 | (global)
 * CALLEE: FUN_006fdea0 @ 0x6fdea0 | (global)
 * CALLEE: FUN_004c8980 @ 0x4c8980 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006d10e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x588) = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  iVar2 = FUN_004c8970();
  if (iVar2 != 0) {
    uVar3 = FUN_006fdea0(iVar2,*(undefined1 *)(param_1 + 0x31));
    *(undefined4 *)(in_ECX + 0x588) = uVar3;
    FUN_004c8980(0);
    *(undefined1 *)(param_1 + 0x31) = 0xff;
    return 1;
  }
  iVar2 = **(int **)(param_1 + 0x24);
  piVar1 = (int *)(iVar2 + 0x54);
  *piVar1 = *piVar1 + 1;
  *(int *)(in_ECX + 0x588) = iVar2;
  return 1;
}

