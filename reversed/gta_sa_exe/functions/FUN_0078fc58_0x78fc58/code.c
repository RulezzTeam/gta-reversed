/*
 * Decompiled function
 * Entry address: 0x78fc58
 * Signature: undefined FUN_0078fc58(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_0078557b @ 0x78557b | (global)
 * CALLEE: FUN_0078558d @ 0x78558d | (global)
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: FUN_007892a0 @ 0x7892a0 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_00785609 @ 0x785609 | (global)
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0078fc58(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_34 [16];
  uint *puStack_24;
  uint *puStack_20;
  int *piStack_1c;
  uint uStack_18;
  int *piStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_c * 4);
      iVar6 = FUN_00785538();
      if (iVar6 == 0) {
        uVar8 = *puVar2 & 0xffffff;
        iVar6 = FUN_0078557b();
        if (iVar6 == 0) {
          iVar6 = FUN_0078558d();
          if (iVar6 != 0) {
            uVar9 = 1;
LAB_0078fd07:
            uVar7 = puVar2[2];
            goto LAB_0078fda9;
          }
          iVar6 = FUN_00785569();
          if (iVar6 != 0) {
            FUN_007892a0(puVar2[2] + uVar8 * 4,auStack_34,uVar8,1);
            uVar9 = 0;
            uVar7 = puVar2[2];
            goto LAB_0078fda9;
          }
          iVar6 = FUN_007855b1();
          if (iVar6 != 0) {
            FUN_007892a0(puVar2[4],auStack_34,uVar8,1);
            uVar9 = 0;
            goto LAB_0078fd07;
          }
          iVar6 = FUN_007855c3();
          if (iVar6 != 0) {
            FUN_007892a0(puVar2[4],auStack_34,uVar8,1);
            FUN_007892a0(puVar2[2],auStack_34,uVar8,0);
            uVar7 = puVar2[2] + puVar2[3] * 4;
LAB_0078fda8:
            uVar9 = 0;
            goto LAB_0078fda9;
          }
          iVar6 = FUN_007855d5();
          if (iVar6 != 0) {
            FUN_007892a0(puVar2[4],auStack_34,uVar8,1);
            FUN_007892a0(puVar2[2],auStack_34,uVar8,0);
            FUN_007892a0(puVar2[2] + puVar2[3] * 4,auStack_34,uVar8,0);
            uVar7 = puVar2[2] + puVar2[3] * 8;
            goto LAB_0078fda8;
          }
        }
        else {
          uVar9 = 1;
          uVar7 = puVar2[4];
LAB_0078fda9:
          FUN_007892a0(uVar7,auStack_34,uVar8,uVar9);
        }
        iVar6 = FUN_007855c3();
        if ((iVar6 != 0) && (iVar6 = FUN_00785609(), iVar6 != 0)) {
          piVar3 = (int *)puVar2[2];
          iVar6 = *(int *)(in_ECX + 0x14);
          puStack_20 = *(uint **)(iVar6 + *piVar3 * 4);
          uStack_18 = 0xffffffff;
          uStack_8 = 0xffffffff;
          piVar1 = piVar3 + uVar8;
          puStack_24 = *(uint **)(iVar6 + *piVar1 * 4);
          piStack_1c = (int *)uVar8;
          if (uVar8 == 0) {
LAB_0078fe3f:
            piStack_1c = piVar1;
            uVar7 = *puStack_24;
            uVar4 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *puStack_20 * 4) + 4);
            uVar5 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + uVar7 * 4) + 4);
            if ((uVar5 <= uVar4) &&
               ((uVar4 != uVar5 ||
                ((uVar7 <= *puStack_20 &&
                 ((*puStack_20 != uVar7 || (puStack_24[2] <= puStack_20[2])))))))) {
LAB_0078fe74:
              uStack_8 = 0;
              if (uVar8 != 0) {
                puStack_24 = (uint *)(uVar8 << 2);
                do {
                  uVar7 = uStack_8 + 1;
                  piVar1 = (int *)(puVar2[2] + uStack_8 * 4);
                  puStack_20 = (uint *)*piVar1;
                  *piVar1 = *(int *)((int)puStack_24 + puVar2[2]);
                  *(uint **)((int)puStack_24 + puVar2[2]) = puStack_20;
                  puStack_24 = puStack_24 + 1;
                  uStack_8 = uVar7;
                } while (uVar7 < uVar8);
              }
            }
          }
          else {
            do {
              piStack_10 = piVar3;
              piStack_14 = piVar1;
              uVar7 = *(uint *)(*(int *)(iVar6 + *piStack_10 * 4) + 0x2c);
              if (uVar7 < uStack_18) {
                uStack_18 = uVar7;
              }
              uVar7 = *(uint *)(*(int *)(iVar6 + *piStack_14 * 4) + 0x2c);
              if (uVar7 < uStack_8) {
                uStack_8 = uVar7;
              }
              piStack_10 = piStack_10 + 1;
              piStack_14 = piStack_14 + 1;
              piStack_1c = (int *)((int)piStack_1c - 1);
              piVar1 = piStack_14;
              piVar3 = piStack_10;
            } while (piStack_1c != (int *)0x0);
            piStack_1c = (int *)0x0;
            if (uStack_8 <= uStack_18) {
              piVar1 = piStack_1c;
              if (uStack_18 == uStack_8) goto LAB_0078fe3f;
              goto LAB_0078fe74;
            }
          }
        }
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < *(uint *)(in_ECX + 0xc));
  }
  return 0;
}

