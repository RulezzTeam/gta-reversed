/*
 * Decompiled function
 * Entry address: 0x7d2410
 * Signature: undefined FUN_007d2410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_007d2410(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iStack_4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    iVar6 = *(int *)(param_2 + 0x34);
    iVar2 = *(int *)(param_2 + 0x30) + param_4;
    if (iVar6 < iVar2) {
      puVar11 = *(undefined4 **)(param_2 + 0x38);
      if (puVar11 == (undefined4 *)0x0) {
        *(undefined4 *)(param_2 + 0x30) = 0;
        *(int *)(param_2 + 0x34) = param_4 + 8;
        uVar4 = FUN_007debd0(param_1,(param_4 + 8) * 0x10);
        *(undefined4 *)(param_2 + 0x38) = uVar4;
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x4000;
      }
      else {
        iVar2 = iVar2 + 8;
        *(int *)(param_2 + 0x34) = iVar2;
        puVar3 = (undefined4 *)FUN_007debd0(param_1,iVar2 * 0x10);
        *(undefined4 **)(param_2 + 0x38) = puVar3;
        puVar12 = puVar11;
        for (uVar5 = (uint)(iVar6 << 4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar3 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar3 = puVar3 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar3 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        FUN_007dec70(param_1,puVar11);
      }
    }
    if (0 < param_4) {
      iStack_4 = param_4;
      puVar11 = (undefined4 *)(param_3 + 8);
      do {
        piVar10 = (int *)(*(int *)(param_2 + 0x30) * 0x10 + *(int *)(param_2 + 0x38));
        if ((char *)puVar11[-1] != (char *)0x0) {
          uVar5 = 0xffffffff;
          pcVar13 = (char *)puVar11[-1];
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar1 != '\0');
          uVar7 = ~uVar5 - 1;
          if ((int)puVar11[-2] < 1) {
            pcVar13 = (char *)*puVar11;
            if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
              uVar8 = 0;
              *piVar10 = -1;
            }
            else {
              uVar8 = 0xffffffff;
              do {
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                cVar1 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar1 != '\0');
              *piVar10 = puVar11[-2];
              uVar8 = ~uVar8 - 1;
            }
            puVar3 = (undefined4 *)FUN_007debd0(param_1,~uVar5 + 3 + uVar8);
            piVar10[1] = (int)puVar3;
            puVar12 = (undefined4 *)puVar11[-1];
            for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar3 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar3 = puVar3 + 1;
            }
            for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar3 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar3 = (undefined4 *)((int)puVar3 + 1);
            }
            *(undefined1 *)(uVar7 + piVar10[1]) = 0;
            puVar12 = (undefined4 *)(piVar10[1] + 1 + uVar7);
            piVar10[2] = (int)puVar12;
            if (uVar8 != 0) {
              puVar3 = (undefined4 *)*puVar11;
              for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar12 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar12 = puVar12 + 1;
              }
              for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar12 = *(undefined1 *)puVar3;
                puVar3 = (undefined4 *)((int)puVar3 + 1);
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              }
            }
            *(undefined1 *)(piVar10[2] + uVar8) = 0;
            piVar10[3] = uVar8;
            piVar9 = (int *)(*(int *)(param_2 + 0x30) * 0x10 + *(int *)(param_2 + 0x38));
            *piVar9 = *piVar10;
            piVar9[1] = piVar10[1];
            piVar9[2] = piVar10[2];
            piVar9[3] = piVar10[3];
            *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
          }
          else {
            FUN_007d3510(param_1,s_iTXt_chunk_not_supported__008df60c);
          }
        }
        puVar11 = puVar11 + 4;
        iStack_4 = iStack_4 + -1;
      } while (iStack_4 != 0);
    }
  }
  return;
}

