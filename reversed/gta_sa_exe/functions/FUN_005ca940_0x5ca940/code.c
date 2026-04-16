/*
 * Decompiled function
 * Entry address: 0x5ca940
 * Signature: undefined FUN_005ca940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005ca940(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_20;
  int *piStack_1c;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x118);
  iVar2 = *(int *)(param_1 + 0x184);
  iStack_20 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar8 = (int *)(*(int *)(param_1 + 0xc4) + 0xc);
    piStack_1c = (int *)(iVar2 + 8);
    do {
      iVar6 = (piVar8[6] * *piVar8) / *(int *)(param_1 + 0x118);
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0x20) + iStack_20 * 4);
      puVar7 = *(undefined4 **)(*(int *)(iVar2 + 0x24) + iStack_20 * 4);
      iVar4 = *piStack_1c;
      iStack_14 = (iVar1 + 2) * iVar6;
      if (0 < iStack_14) {
        puVar9 = puVar7;
        do {
          uVar5 = *(undefined4 *)((int)puVar9 + (iVar4 - (int)puVar7));
          *puVar9 = uVar5;
          *(undefined4 *)(((int)puVar3 - (int)puVar7) + (int)puVar9) = uVar5;
          puVar9 = puVar9 + 1;
          iStack_14 = iStack_14 + -1;
        } while (iStack_14 != 0);
      }
      if (0 < iVar6 * 2) {
        puVar9 = puVar7 + iVar6 * iVar1;
        puVar10 = (undefined4 *)(iVar4 + (iVar1 + -2) * iVar6 * 4);
        iVar11 = iVar6 * 2;
        do {
          *(undefined4 *)(((int)puVar7 - iVar4) + (int)puVar10) =
               *(undefined4 *)((int)puVar9 + (iVar4 - (int)puVar7));
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      if (0 < iVar6) {
        puVar7 = puVar3 + -iVar6;
        do {
          *puVar7 = *puVar3;
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iStack_20 = iStack_20 + 1;
      piStack_1c = piStack_1c + 1;
      piVar8 = piVar8 + 0x15;
    } while (iStack_20 < *(int *)(param_1 + 0x24));
  }
  return;
}

