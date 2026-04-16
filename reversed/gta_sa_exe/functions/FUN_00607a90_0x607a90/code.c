/*
 * Decompiled function
 * Entry address: 0x607a90
 * Signature: undefined FUN_00607a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_00603af0 @ 0x603af0 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_006042b0 @ 0x6042b0 | (global)
 * CALLEE: FUN_005f1c40 @ 0x5f1c40 | (global)
 * CALLEE: FUN_00607560 @ 0x607560 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00607a90(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iStack_6c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_40 [16];
  
  iVar14 = 0;
  *param_5 = 0;
  iStack_6c = 0;
  if (0 < param_4) {
    do {
      iVar13 = *(int *)(param_3 + iVar14 * 4);
      iVar14 = iVar14 + 1;
      if ((iVar13 != 0) && (cVar8 = FUN_005e0170(), cVar8 != '\0')) {
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        else {
          pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        if (*(int *)(iVar13 + 0x14) == 0) {
          pfVar9 = (float *)(iVar13 + 4);
        }
        else {
          pfVar9 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
        }
        fVar1 = pfVar9[2];
        fVar2 = pfVar12[2];
        fVar3 = pfVar9[1];
        fVar4 = pfVar12[1];
        fVar5 = *pfVar9;
        fVar6 = *pfVar12;
        FUN_0059c910();
        iVar15 = *(int *)(param_1 + 0x14);
        if (((_DAT_00c0b034 <
              (fVar5 - fVar6) * *(float *)(iVar15 + 0x10) +
              (fVar3 - fVar4) * *(float *)(iVar15 + 0x14) +
              (fVar1 - fVar2) * *(float *)(iVar15 + 0x18)) ||
            ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) ||
           ((*(uint *)(iVar13 + 0x46c) & 0x100) != 0)) {
          bVar7 = false;
          if ((param_2 == -1) && (*(int *)(iVar13 + 0x598) == 6)) {
            bVar7 = true;
          }
          iVar15 = 4;
          if (!bVar7) {
            bVar7 = false;
            do {
              if (iVar15 < 0) {
                if ((!bVar7) &&
                   ((cVar8 = FUN_00441c10(), cVar8 == '\0' ||
                    (cVar8 = FUN_00603af0(param_1,iVar13), cVar8 == '\0')))) goto LAB_00607c63;
                break;
              }
              if ((param_2 == -1) || (param_2 == iVar15)) {
                uVar10 = FUN_00608970(iVar15);
                uVar11 = FUN_00608830(*(undefined4 *)(iVar13 + 0x598));
                if ((uVar10 & uVar11) != 0) {
                  bVar7 = true;
                }
              }
              iVar15 = iVar15 + -1;
            } while (!bVar7);
          }
          if (*(int *)(iVar13 + 0x598) != 6) {
            uStack_54 = 0x24;
            uStack_50 = 0x25;
            uStack_4c = 0x27;
            uStack_48 = 0x28;
            cVar8 = FUN_00441c10();
            if ((cVar8 == '\0') || (cVar8 = FUN_00603af0(param_1,iVar13), cVar8 == '\0')) {
              uVar17 = 5;
              puVar16 = &uStack_54;
              iVar15 = param_1;
              FUN_004684f0(param_1,puVar16,5);
              cVar8 = FUN_006042b0(iVar15,puVar16,uVar17);
              if (cVar8 == '\0') goto LAB_00607c63;
            }
          }
          aiStack_40[iStack_6c] = iVar13;
          iStack_6c = iStack_6c + 1;
        }
      }
LAB_00607c63:
    } while (iVar14 < param_4);
  }
  iVar14 = -1;
  iVar13 = 0;
  if (0 < iStack_6c) {
    do {
      if (iVar14 != 4) {
        iVar15 = aiStack_40[iVar13];
        if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) &&
           ((*(uint *)(iVar15 + 0x46c) & 0x100) == 0)) {
          uVar17 = 0x101;
        }
        else {
          uVar17 = 0x100;
        }
        cVar8 = FUN_005f1c40(param_1,iVar15,uVar17);
        if (cVar8 != '\0') {
          iVar14 = FUN_00607560(param_1,param_2,iVar14,iVar15,param_5,param_6);
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iStack_6c);
  }
  return;
}

