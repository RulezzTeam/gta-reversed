/*
 * Decompiled function
 * Entry address: 0x45a610
 * Signature: undefined FUN_0045a610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: FUN_0045a280 @ 0x45a280 | (global)
 * CALLEE: FUN_00459a30 @ 0x459a30 | (global)
 * CALLEE: FUN_00459b30 @ 0x459b30 | (global)
 * CALLEE: FUN_006f6cc0 @ 0x6f6cc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542560 @ 0x542560 | (global)
 * CALLEE: thunk_FUN_01569bf0 @ 0x446f90 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_006f6640 @ 0x6f6640 | (global)
 * CALLEE: FUN_00459440 @ 0x459440 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

void FUN_0045a610(void)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  if (DAT_00a43088 != '\x01') {
    iVar6 = 0;
    do {
      if ((&DAT_0097d6f0)[iVar6] != '\0') {
        if (((&DAT_0097d840)[iVar6] == 0) ||
           ((*(uint *)((&DAT_0097d840)[iVar6] + 0x40) & 0x20000000) != 0)) {
          FUN_00459440(iVar6);
        }
        else if ((&DAT_0097d6c0)[iVar6] == '\0') {
          if ((&DAT_0097d6d0)[iVar6] == '\0') {
            fVar3 = (float)(DAT_00b7cb84 - DAT_00b7cb6c);
            if (DAT_00b7cb84 - DAT_00b7cb6c < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            if (500.0 < fVar3 * (float)(&DAT_0097d700)[iVar6] * 0.25) {
              FID_conflict__wprintf("That\'s a really big step\n");
            }
            fVar3 = (float)(DAT_00b7cb84 - DAT_00b7cb6c);
            if (DAT_00b7cb84 - DAT_00b7cb6c < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            (&DAT_0097d740)[iVar6] =
                 fVar3 * (float)(&DAT_0097d700)[iVar6] * 0.25 + (float)(&DAT_0097d740)[iVar6];
          }
          piVar1 = (int *)(&DAT_0097d800)[iVar6];
          piVar7 = (int *)((&DAT_0097d7c0)[iVar6] + (int)piVar1);
          fVar3 = (float)piVar7[8];
          piVar8 = piVar7 + 8;
          if (piVar7[8] < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          if (fVar3 < (float)(&DAT_0097d740)[iVar6]) {
            do {
              if ((int *)((&DAT_0097d780)[iVar6] + (int)piVar1) <= piVar8) break;
              piVar8 = piVar8 + 8;
              (&DAT_0097d7c0)[iVar6] = (&DAT_0097d7c0)[iVar6] + 0x20;
              fVar3 = (float)*piVar8;
              piVar7 = piVar7 + 8;
              if (*piVar8 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
            } while (fVar3 < (float)(&DAT_0097d740)[iVar6]);
          }
          fVar3 = (float)*piVar7;
          if (*piVar7 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          if ((float)(&DAT_0097d740)[iVar6] < fVar3) {
            do {
              if (piVar7 <= piVar1) break;
              piVar7 = piVar7 + -8;
              (&DAT_0097d7c0)[iVar6] = (&DAT_0097d7c0)[iVar6] + -0x20;
              fVar3 = (float)*piVar7;
              piVar8 = piVar8 + -8;
              if (*piVar7 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
            } while ((float)(&DAT_0097d740)[iVar6] < fVar3);
          }
          if (piVar8 < (int *)((&DAT_0097d780)[iVar6] + (int)piVar1)) {
            FUN_00459a30((&DAT_0097d840)[iVar6],piVar7,0);
            iVar2 = *piVar7;
            fVar3 = (float)iVar2;
            if (iVar2 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            fVar4 = (float)(*piVar8 - iVar2);
            if (*piVar8 - iVar2 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            FUN_00459b30((&DAT_0097d840)[iVar6],piVar8,
                         ((float)(&DAT_0097d740)[iVar6] - fVar3) / fVar4);
            if (*(int *)((&DAT_0097d840)[iVar6] + 0x594) == 6) {
              FUN_006f6cc0();
            }
            (**(code **)(*(int *)(&DAT_0097d840)[iVar6] + 0x5c))(0);
            FUN_00542560();
            thunk_FUN_01569bf0();
            FUN_00532b00();
            iVar2 = (&DAT_0097d840)[iVar6];
            if (*(int *)(iVar2 + 0x14) == 0) {
              puVar5 = (undefined4 *)(iVar2 + 4);
            }
            else {
              puVar5 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
            }
            FUN_006f6640(*puVar5,puVar5[1],puVar5[2],0x40a00000,iVar2,1);
          }
          else if ((&DAT_0097d6e0)[iVar6] == '\0') {
            FUN_0045a280((&DAT_0097d840)[iVar6]);
          }
          else {
            (&DAT_0097d740)[iVar6] = 0;
            (&DAT_0097d7c0)[iVar6] = 0;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
  }
  return;
}

