/*
 * Decompiled function
 * Entry address: 0x7c8740
 * Signature: undefined FUN_007c8740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008247e0 @ 0x8247e0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

int FUN_007c8740(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  
  iVar5 = *(int *)(DAT_00c978a8 + param_1);
  if (iVar5 != 0) {
    piVar9 = *(int **)(iVar5 + 0x18);
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      puVar10 = (undefined1 *)(*(int *)(iVar5 + 0x14) + 2);
      do {
        if (*piVar9 < 0x3f800000) {
          do {
            while( true ) {
              iVar6 = *piVar9;
              iVar1 = piVar9[1];
              if (iVar6 < iVar1) {
                uVar4 = puVar10[-2];
                iVar2 = *piVar9;
                puVar10[-2] = puVar10[-1];
                puVar10[-1] = uVar4;
                iVar7 = piVar9[1];
                piVar9[1] = iVar2;
                *piVar9 = iVar7;
              }
              iVar7 = piVar9[1];
              iVar2 = piVar9[2];
              if (iVar7 < iVar2) {
                uVar4 = puVar10[-1];
                iVar3 = piVar9[1];
                puVar10[-1] = *puVar10;
                *puVar10 = uVar4;
                iVar8 = piVar9[2];
                piVar9[2] = iVar3;
                piVar9[1] = iVar8;
              }
              if (piVar9[3] <= piVar9[2]) break;
              uVar4 = *puVar10;
              iVar1 = piVar9[2];
              *puVar10 = puVar10[1];
              puVar10[1] = uVar4;
              iVar6 = piVar9[3];
              piVar9[3] = iVar1;
              piVar9[2] = iVar6;
            }
          } while (iVar7 < iVar2 || iVar6 < iVar1);
        }
        piVar9 = piVar9 + 4;
        iVar11 = iVar11 + 1;
        puVar10 = puVar10 + 4;
      } while (iVar11 < *(int *)(param_1 + 0x14));
    }
  }
  if (*(int *)(iVar5 + 8) != 0) {
    FUN_008247e0(*(int *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4),1,&LAB_007c8720);
  }
  return param_1;
}

