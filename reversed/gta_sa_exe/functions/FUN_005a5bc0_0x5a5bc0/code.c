/*
 * Decompiled function
 * Entry address: 0x5a5bc0
 * Signature: undefined FUN_005a5bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x005a5d9d) */
/* WARNING: Removing unreachable block (ram,0x005a5ceb) */
/* WARNING: Removing unreachable block (ram,0x005a5d40) */

void FUN_005a5bc0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *in_stack_00000020;
  int iStack_28;
  
  uVar1 = *param_1;
  uVar2 = *param_3;
  iVar3 = *param_2;
  uVar4 = *in_stack_00000020;
  FUN_005619d0();
  iVar8 = FUN_007fb2d0(iVar3,0,2);
  FUN_007fb2d0(uVar2,0,2);
  puVar9 = (undefined1 *)FUN_007fb2d0(uVar1,0,3);
  FUN_007fb2d0(uVar4,0,2);
  iStack_28 = 0;
  if (0 < *(int *)(iVar3 + 0xc) * *(int *)(iVar3 + 0x10)) {
    iVar11 = iVar8 + 2;
    puVar10 = puVar9;
    do {
      FUN_00821b40();
      FUN_00821b40();
      FUN_00821b40();
      uVar5 = FUN_00821b40();
      uVar6 = FUN_00821b40();
      uVar7 = FUN_00821b40();
      *puVar10 = uVar5;
      puVar10[1] = uVar6;
      puVar9[iVar11 - iVar8] = uVar7;
      puVar10 = puVar10 + 4;
      iVar11 = iVar11 + 4;
      iStack_28 = iStack_28 + 1;
    } while (iStack_28 < *(int *)(iVar3 + 0xc) * *(int *)(iVar3 + 0x10));
  }
  FUN_007faec0(iVar3);
  FUN_007faec0(uVar2);
  FUN_007faec0(uVar1);
  FUN_007faec0(uVar4);
  FUN_00561a00();
  return;
}

