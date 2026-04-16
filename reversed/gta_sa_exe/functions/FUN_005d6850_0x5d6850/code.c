/*
 * Decompiled function
 * Entry address: 0x5d6850
 * Signature: undefined FUN_005d6850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074c7d0 @ 0x74c7d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_005d6850(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iStack_10;
  
  iVar6 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(DAT_008d12bc + 8 + iVar6) = param_2;
  iVar1 = *(int *)(DAT_008d12bc + iVar6);
  iVar2 = *(int *)(iVar6 + 0x14);
  iVar3 = *(int *)(iVar6 + 0x30);
  uVar5 = FUN_0074c7d0(iVar6,8);
  iVar6 = 0;
  if (3 < iVar2) {
    puVar8 = (undefined1 *)(iVar3 + 1);
    iVar7 = iVar1 + 2;
    iStack_10 = 3;
    do {
      uVar4 = FUN_00821b40();
      puVar8[-1] = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)((iVar3 - iVar1) + iVar7) = uVar4;
      uVar4 = FUN_00821b40();
      *puVar8 = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[2] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[3] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[5] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[4] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[6] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[7] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[9] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[8] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[10] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[0xb] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[0xd] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[0xc] = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[0xe] = uVar4;
      iStack_10 = iStack_10 + 4;
      iVar6 = iVar6 + 4;
      iVar7 = iVar7 + 0x10;
      puVar8 = puVar8 + 0x10;
    } while (iStack_10 < iVar2);
  }
  if (iVar6 < iVar2) {
    puVar8 = (undefined1 *)(iVar3 + 1 + iVar6 * 4);
    iVar7 = iVar1 + 2 + iVar6 * 4;
    do {
      uVar4 = FUN_00821b40();
      puVar8[-1] = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)((iVar3 - iVar1) + iVar7) = uVar4;
      uVar4 = FUN_00821b40();
      *puVar8 = uVar4;
      uVar4 = FUN_00821b40();
      puVar8[2] = uVar4;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 4;
      puVar8 = puVar8 + 4;
    } while (iVar6 < iVar2);
  }
  FUN_0074c800(uVar5);
  return;
}

