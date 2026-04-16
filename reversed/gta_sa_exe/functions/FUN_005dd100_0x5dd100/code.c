/*
 * Decompiled function
 * Entry address: 0x5dd100
 * Signature: undefined FUN_005dd100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074ca90 @ 0x74ca90 | (global)
 * CALLEE: FUN_0074c760 @ 0x74c760 | (global)
 * CALLEE: FUN_0074c6c0 @ 0x74c6c0 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * CALLEE: FUN_00749d40 @ 0x749d40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

int FUN_005dd100(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iStack_c;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(byte *)(iVar1 + 8) & 8) == 0) {
    iStack_c = *(int *)(iVar1 + 0x10);
    iVar6 = *(int *)(iVar1 + 0x14);
    iVar5 = *(int *)(iVar1 + 0x5c);
    iVar2 = FUN_0074ca90(iVar6,iStack_c,0xd);
    puVar9 = *(undefined4 **)(iVar2 + 0x34);
    puVar7 = *(undefined4 **)(iVar1 + 0x34);
    puVar8 = *(undefined4 **)(iVar5 + 0x14);
    puVar10 = *(undefined4 **)(*(int *)(iVar2 + 0x5c) + 0x14);
    for (uVar4 = iVar6 * 3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    for (iVar6 = iVar6 * 2; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar9 = *(undefined4 **)(iVar1 + 0x2c);
    puVar7 = *(undefined4 **)(iVar2 + 0x2c);
    puVar8 = puVar9;
    puVar10 = puVar7;
    for (iVar6 = iStack_c * 2; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    if (0 < iStack_c) {
      iVar6 = (int)puVar7 - (int)puVar9;
      do {
        uVar3 = FUN_0074c760(iVar1,puVar9);
        FUN_0074c6c0(iVar2,iVar6 + (int)puVar9,uVar3);
        puVar9 = puVar9 + 2;
        iStack_c = iStack_c + -1;
      } while (iStack_c != 0);
    }
    FUN_0074c800(iVar2);
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 2;
    FUN_00749d40(param_1,iVar2,1);
  }
  return param_1;
}

