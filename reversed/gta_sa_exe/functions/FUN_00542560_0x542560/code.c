/*
 * Decompiled function
 * Entry address: 0x542560
 * Signature: undefined FUN_00542560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534ae0 @ 0x534ae0 | (global)
 * CALLEE: FUN_00533020 @ 0x533020 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * CALLEE: FUN_00536dc0 @ 0x536dc0 | (global)
 * CALLEE: FUN_005523d0 @ 0x5523d0 | (global)
 * CALLEE: FUN_00536dd0 @ 0x536dd0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: float | float
 */

void FUN_00542560(void)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  undefined4 *unaff_EBP;
  int *piVar11;
  int *piVar12;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((in_ECX[7] & 0x100U) == 0) {
    puVar8 = (undefined4 *)in_ECX[0x2c];
    (**(code **)(*in_ECX + 0x24))(&fStack_10);
    FUN_008219f0((double)(fStack_14 * 0.02 + 60.0));
    uVar3 = FUN_00821b40();
    FUN_008219f0((double)(fStack_8 * 0.02 + 60.0));
    uVar4 = FUN_00821b40();
    FUN_008219f0((double)(fStack_c * 0.02 + 60.0));
    iVar5 = FUN_00821b40();
    FUN_008219f0((double)(fStack_10 * 0.02 + 60.0));
    piVar6 = (int *)FUN_00821b40();
    piVar12 = piVar6;
    for (; (int)uVar4 <= (int)piVar6; uVar4 = uVar4 + 1) {
      if ((int)uVar3 <= iVar5) {
        uVar10 = uVar3;
        piVar11 = piVar12;
        do {
          iVar7 = (uVar10 & 0xf) + (uVar4 & 0xf) * 0x10;
          piVar1 = &DAT_00b992b8 + iVar7 * 3;
          bVar2 = *(byte *)((int)in_ECX + 0x36) & 7;
          piVar12 = piVar1;
          if (bVar2 != 2) {
            if (bVar2 == 3) {
              piVar12 = &DAT_00b992bc + iVar7 * 3;
            }
            else {
              piVar12 = piVar11;
              if (bVar2 == 4) {
                piVar12 = &DAT_00b992c0 + iVar7 * 3;
              }
            }
          }
          if (unaff_EBP == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)FUN_005523c0();
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x0;
            }
            else {
              *puVar8 = in_ECX;
            }
            puVar8[2] = 0;
            puVar8[1] = *piVar12;
            if (*piVar12 != 0) {
              *(undefined4 **)(*piVar12 + 8) = puVar8;
            }
            *piVar12 = (int)puVar8;
            puVar9 = (undefined4 *)FUN_00536dc0();
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              puVar9[2] = piVar1;
              *puVar9 = piVar12;
              puVar9[1] = puVar8;
            }
            puVar9[3] = 0;
            puVar9[4] = in_ECX[0x2c];
            if (in_ECX[0x2c] != 0) {
              *(undefined4 **)(in_ECX[0x2c] + 0xc) = puVar9;
            }
            in_ECX[0x2c] = (int)puVar9;
          }
          else {
            iVar7 = unaff_EBP[1];
            if (*(int *)*unaff_EBP == iVar7) {
              *(int *)*unaff_EBP = *(int *)(iVar7 + 4);
            }
            if (*(int *)(iVar7 + 8) != 0) {
              *(undefined4 *)(*(int *)(iVar7 + 8) + 4) = *(undefined4 *)(iVar7 + 4);
            }
            if (*(int *)(iVar7 + 4) != 0) {
              *(undefined4 *)(*(int *)(iVar7 + 4) + 8) = *(undefined4 *)(iVar7 + 8);
            }
            *(undefined4 *)(iVar7 + 8) = 0;
            *(int *)(iVar7 + 4) = *piVar12;
            if (*piVar12 != 0) {
              *(int *)(*piVar12 + 8) = iVar7;
            }
            *piVar12 = iVar7;
            unaff_EBP[2] = piVar1;
            *unaff_EBP = piVar12;
            unaff_EBP = (undefined4 *)unaff_EBP[4];
          }
          uVar10 = uVar10 + 1;
          piVar11 = piVar12;
        } while ((int)uVar10 <= iVar5);
      }
      puVar8 = unaff_EBP;
    }
    while (puVar8 != (undefined4 *)0x0) {
      iVar5 = puVar8[1];
      if (*(int *)*puVar8 == iVar5) {
        *(int *)*puVar8 = *(int *)(iVar5 + 4);
      }
      if (*(int *)(iVar5 + 8) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 8) + 4) = *(undefined4 *)(iVar5 + 4);
      }
      if (*(int *)(iVar5 + 4) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 4) + 8) = *(undefined4 *)(iVar5 + 8);
      }
      FUN_005523d0();
      piVar12 = puVar8 + 4;
      puVar9 = (undefined4 *)*piVar12;
      if ((undefined4 *)in_ECX[0x2c] == puVar8) {
        in_ECX[0x2c] = (int)puVar9;
      }
      if (puVar8[3] != 0) {
        *(int *)(puVar8[3] + 0x10) = *piVar12;
      }
      if (*piVar12 != 0) {
        *(undefined4 *)(*piVar12 + 0xc) = puVar8[3];
      }
      FUN_00536dd0();
      puVar8 = puVar9;
    }
    return;
  }
  FUN_00534ae0();
  FUN_00533020();
  return;
}

