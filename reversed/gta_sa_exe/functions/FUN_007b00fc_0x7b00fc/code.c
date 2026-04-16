/*
 * Decompiled function
 * Entry address: 0x7b00fc
 * Signature: undefined FUN_007b00fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b00be @ 0x7b00be | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_0078506d @ 0x78506d | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: int[4] | int[4
 * TYPE: char[16] | char[16
 */

int FUN_007b00fc(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 auStack_58 [4];
  int aiStack_48 [4];
  char acStack_38 [16];
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  char *pcStack_1c;
  int iStack_18;
  int iStack_14;
  uint *puStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar1 = FUN_007b00be();
  if (-1 < iVar1) {
    uStack_8 = 0;
    uVar4 = in_ECX[3];
    uStack_28 = uVar4;
    if (uVar4 != 0) {
      do {
        puVar9 = *(uint **)(in_ECX[6] + uStack_8 * 4);
        puStack_10 = puVar9;
        iVar1 = FUN_00785538();
        if (iVar1 == 0) {
          iStack_14 = 0;
          uVar4 = *puVar9 & 0xffffff;
          uStack_c = uVar4;
          iVar1 = (**(code **)(*in_ECX + 0x24))(puVar9,&iStack_20);
          if (iVar1 != 0) {
            iStack_18 = ((-(uint)(uVar4 != 1) & 0xfffffffd) + 3) * 4;
            do {
              if ((uint)in_ECX[0x38] <= uStack_8) {
                aiStack_48[0] = -1;
                aiStack_48[1] = 0xffffffff;
                aiStack_48[2] = 0xffffffff;
                aiStack_48[3] = 0xffffffff;
                acStack_38[0] = -1;
                acStack_38[1] = -1;
                acStack_38[2] = -1;
                acStack_38[3] = -1;
                acStack_38[4] = -1;
                acStack_38[5] = -1;
                acStack_38[6] = -1;
                acStack_38[7] = -1;
                acStack_38[8] = -1;
                acStack_38[9] = -1;
                acStack_38[10] = -1;
                acStack_38[0xb] = -1;
                acStack_38[0xc] = -1;
                acStack_38[0xd] = -1;
                acStack_38[0xe] = -1;
                acStack_38[0xf] = -1;
                puVar9 = puStack_10;
              }
              pcStack_1c = (char *)(puVar9[2] + iStack_20 * uVar4 * 4);
              iVar1 = uVar4 << 2;
              bVar10 = true;
              pcVar6 = pcStack_1c;
              pcVar8 = acStack_38 + iStack_18;
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar10 = *pcVar6 == *pcVar8;
                pcVar6 = pcVar6 + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar10);
              if (!bVar10) {
                iVar1 = FUN_00784f82(uStack_c & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
                if (iVar1 == -1) {
                  return -0x7ff8fff2;
                }
                iVar1 = *(int *)(in_ECX[6] + iVar1 * 4);
                iStack_24 = iVar1;
                iVar2 = FUN_007854e4(puStack_10);
                if (iVar2 < 0) {
                  return iVar2;
                }
                piVar5 = (int *)((int)aiStack_48 + iStack_18);
                iVar2 = (**(code **)(*in_ECX + 0x6c))(uStack_8,piVar5,uStack_c,auStack_58,iStack_14)
                ;
                if (iVar2 < 0) {
                  return iVar2;
                }
                auStack_58[iStack_14] = *(undefined4 *)(*(int *)(in_ECX[5] + *piVar5 * 4) + 8);
                piVar7 = *(int **)(iVar1 + 0x10);
                for (uVar4 = uStack_c & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *piVar7 = *piVar5;
                  piVar5 = piVar5 + 1;
                  piVar7 = piVar7 + 1;
                }
                for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *(char *)piVar7 = (char)*piVar5;
                  piVar5 = (int *)((int)piVar5 + 1);
                  piVar7 = (int *)((int)piVar7 + 1);
                }
                pcVar6 = pcStack_1c;
                pcVar8 = *(char **)(iStack_24 + 8);
                for (uVar4 = uStack_c & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar8 = pcVar8 + 4;
                }
                iStack_14 = iStack_14 + 1;
                for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *pcVar8 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar8 = pcVar8 + 1;
                }
                pcVar6 = pcStack_1c;
                pcVar8 = acStack_38 + iStack_18;
                for (uVar4 = uStack_c & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar8 = pcVar8 + 4;
                }
                for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *pcVar8 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar8 = pcVar8 + 1;
                }
              }
              pcVar6 = (char *)((int)aiStack_48 + iStack_18);
              pcVar8 = pcStack_1c;
              for (uVar4 = uStack_c & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
                pcVar6 = pcVar6 + 4;
                pcVar8 = pcVar8 + 4;
              }
              for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                *pcVar8 = *pcVar6;
                pcVar6 = pcVar6 + 1;
                pcVar8 = pcVar8 + 1;
              }
              iVar1 = (**(code **)(*in_ECX + 0x24))(puStack_10,&iStack_20);
              uVar4 = uStack_c;
              puVar9 = puStack_10;
            } while (iVar1 != 0);
          }
          iVar1 = FUN_0078506d(puVar9);
          if (iVar1 == -1) {
            return -0x7ff8fff2;
          }
          FUN_00784bd1(1);
          *(undefined4 *)(in_ECX[6] + uStack_8 * 4) = 0;
          uVar4 = uStack_28;
        }
        uStack_8 = uStack_8 + 1;
      } while (uStack_8 < uVar4);
    }
    if (uVar4 < (uint)in_ECX[3]) {
      iVar1 = 0;
      uVar3 = uVar4;
      do {
        *(undefined4 *)(iVar1 + in_ECX[6]) = *(undefined4 *)(in_ECX[6] + uVar3 * 4);
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar3 < (uint)in_ECX[3]);
    }
    in_ECX[3] = in_ECX[3] - uVar4;
    iVar1 = 0;
  }
  return iVar1;
}

