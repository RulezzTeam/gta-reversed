/*
 * Decompiled function
 * Entry address: 0x774678
 * Signature: undefined FUN_00774678(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 *[16] | undefined4 *[16
 */

void FUN_00774678(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int in_ECX;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 *apuStack_7c [16];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  
  puStack_10 = (undefined4 *)0x0;
  if ((*(byte *)(*(int *)(in_ECX + 8) + 0x91) & 1) == 0) {
    uVar16 = -(uint)(param_3 != (undefined4 *)0x0) & param_5;
    uVar2 = -(uint)(param_4 != (undefined4 *)0x0) & param_5;
    uStack_8 = uVar2 + uVar16;
    uVar3 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fc45f306446f9b4);
    uVar4 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fd0000000000000);
    uVar5 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe0000000000000);
    uVar6 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x401921fb60000000);
    uVar7 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xc00921fb60000000);
    uVar8 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbe90f02c6b8de73b);
    uVar9 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3ef9f6b4176d5bad);
    uVar10 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbf56c13745d11568);
    uVar11 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fa555547fbaf47e);
    uVar12 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xbfdffffffc06f3a6);
    puStack_10 = operator_new(uStack_8 * 0x6c);
    if (puStack_10 != (undefined4 *)0x0) {
      uVar14 = 0;
      puVar13 = puStack_10;
      do {
        apuStack_7c[uVar14] = puVar13;
        uVar14 = uVar14 + 1;
        puVar13 = puVar13 + uStack_8;
      } while (uVar14 < 0x1b);
      uVar14 = 0;
      do {
        uVar17 = FUN_00773063(apuStack_7c[uVar14],uStack_8);
        if ((int)uVar17 < 0) goto LAB_00774c1d;
        uVar14 = (int)((ulonglong)uVar17 >> 0x20) + 1;
      } while (uVar14 < 0xf);
      param_5 = 0;
      if (uStack_8 != 0) {
        puStack_c = (undefined4 *)(param_2 + uVar16 * -4);
        puVar13 = apuStack_7c[0xf];
        do {
          if (param_5 < uVar16) {
            uVar15 = *(undefined4 *)((int)puVar13 + ((int)param_3 - (int)apuStack_7c[0xf]));
          }
          else {
            uVar15 = *(undefined4 *)(((int)param_4 - param_2) + (int)puStack_c);
          }
          *puVar13 = uVar15;
          *(undefined4 *)((int)puVar13 + (iStack_3c - (int)apuStack_7c[0xf])) = uVar3;
          uVar15 = uVar4;
          if (uVar16 <= param_5) {
            uVar15 = uVar5;
          }
          *(undefined4 *)((int)puVar13 + (iStack_38 - (int)apuStack_7c[0xf])) = uVar15;
          *(undefined4 *)((int)puVar13 + (iStack_34 - (int)apuStack_7c[0xf])) = uVar6;
          *(undefined4 *)((int)puVar13 + (iStack_30 - (int)apuStack_7c[0xf])) = uVar7;
          *(undefined4 *)((int)puVar13 + (iStack_2c - (int)apuStack_7c[0xf])) = uVar8;
          *(undefined4 *)((int)puVar13 + (iStack_28 - (int)apuStack_7c[0xf])) = uVar9;
          *(undefined4 *)((int)puVar13 + (iStack_24 - (int)apuStack_7c[0xf])) = uVar10;
          *(undefined4 *)((int)puVar13 + (iStack_20 - (int)apuStack_7c[0xf])) = uVar11;
          *(undefined4 *)((int)puVar13 + (iStack_1c - (int)apuStack_7c[0xf])) = uVar12;
          *(undefined4 *)((int)puVar13 + (iStack_18 - (int)apuStack_7c[0xf])) =
               *(undefined4 *)(in_ECX + 0x20);
          if (param_5 < uVar16) {
            uVar15 = *(undefined4 *)((int)puVar13 + (param_2 - (int)apuStack_7c[0xf]));
          }
          else {
            uVar15 = *puStack_c;
          }
          param_5 = param_5 + 1;
          puStack_c = puStack_c + 1;
          *(undefined4 *)((int)puVar13 + (iStack_14 - (int)apuStack_7c[0xf])) = uVar15;
          puVar13 = puVar13 + 1;
        } while (param_5 < uStack_8);
      }
      puStack_c = (undefined4 *)(uStack_8 & 0xffffff);
      param_2 = CONCAT13(0x25,(int3)uStack_8);
      iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[0],iStack_14,iStack_3c,0);
      if (-1 < iVar1) {
        uStack_8 = (uint)puStack_c | 0x24000000;
        iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[1],apuStack_7c[0],iStack_38,0);
        if ((((((((-1 < iVar1) &&
                 (iVar1 = FUN_00773e3b(param_1,(uint)puStack_c | 0x13000000,apuStack_7c[2],
                                       apuStack_7c[1],0,0x14), -1 < iVar1)) &&
                (iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[3],apuStack_7c[2],iStack_34,4),
                -1 < iVar1)) &&
               ((iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[4],apuStack_7c[3],iStack_30,0),
                -1 < iVar1 &&
                (iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[5],apuStack_7c[4],apuStack_7c[4],4
                                     ), -1 < iVar1)))) &&
              ((iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[6],apuStack_7c[5],iStack_2c,0),
               -1 < iVar1 &&
               ((iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[7],apuStack_7c[6],iStack_28,0),
                -1 < iVar1 &&
                (iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[8],apuStack_7c[5],apuStack_7c[7],0
                                     ), -1 < iVar1)))))) &&
             (iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[9],apuStack_7c[8],iStack_24,0),
             -1 < iVar1)) &&
            (((iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[10],apuStack_7c[5],apuStack_7c[9],0)
              , -1 < iVar1 &&
              (iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[0xb],apuStack_7c[10],iStack_20,0),
              -1 < iVar1)) &&
             (iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[0xc],apuStack_7c[5],apuStack_7c[0xb],
                                   0), -1 < iVar1)))) &&
           (((iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[0xd],apuStack_7c[0xc],iStack_1c,0),
             -1 < iVar1 &&
             (iVar1 = FUN_00773e3b(param_1,param_2,apuStack_7c[0xe],apuStack_7c[5],apuStack_7c[0xd],
                                   0), -1 < iVar1)) &&
            (iVar1 = FUN_00773e3b(param_1,uStack_8,apuStack_7c[0xf],apuStack_7c[0xe],iStack_18,0x10)
            , -1 < iVar1)))) {
          puVar13 = apuStack_7c[0xf];
          for (uVar14 = uVar16 & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
            *param_3 = *puVar13;
            puVar13 = puVar13 + 1;
            param_3 = param_3 + 1;
          }
          for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined1 *)param_3 = *(undefined1 *)puVar13;
            puVar13 = (undefined4 *)((int)puVar13 + 1);
            param_3 = (undefined4 *)((int)param_3 + 1);
          }
          puVar13 = apuStack_7c[0xf] + uVar16;
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *param_4 = *puVar13;
            puVar13 = puVar13 + 1;
            param_4 = param_4 + 1;
          }
        }
      }
    }
  }
  else if (((param_3 == (undefined4 *)0x0) ||
           (iVar1 = FUN_00773e3b(param_1,param_5 & 0xffffff | 0x17000000,param_3,param_2,0,0x10),
           -1 < iVar1)) && (param_4 != (undefined4 *)0x0)) {
    FUN_00773e3b(param_1,param_5 & 0xffffff | 0x18000000,param_4,param_2,0,0x10);
  }
LAB_00774c1d:
                    /* WARNING: Subroutine does not return */
  _free(puStack_10);
}

