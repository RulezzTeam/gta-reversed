/*
 * Decompiled function
 * Entry address: 0x80af60
 * Signature: undefined FUN_0080af60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080bca0 @ 0x80bca0 | (global)
 * CALLEE: FUN_0080be60 @ 0x80be60 | (global)
 * CALLEE: FUN_0080beb0 @ 0x80beb0 | (global)
 * CALLEE: FUN_0080b490 @ 0x80b490 | (global)
 * CALLEE: FUN_0080b730 @ 0x80b730 | (global)
 * CALLEE: FUN_0080ba30 @ 0x80ba30 | (global)
 * CALLEE: FUN_0080b5d0 @ 0x80b5d0 | (global)
 * TYPE: float[4] | float[4
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: byte | byte
 */

int FUN_0080af60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  int iStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  float afStack_40 [4];
  byte abStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar9 = param_3;
  uStack_54 = 0;
  uStack_53 = 0;
  uStack_52 = 0;
  uStack_51 = 0;
  FUN_0080bca0(param_3[0x1000],&uStack_54,DAT_008e26e0);
  if (0 < (int)param_2) {
    puVar3 = (undefined1 *)((int)param_1 + 2);
    iVar6 = (int)param_2;
    do {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3 = puVar3 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puStack_68 = (undefined4 *)0x0;
  if (param_3[0x1000] != 0) {
    if (DAT_008e26e0 < 1) {
      puStack_68 = (undefined4 *)0x1;
    }
    else {
      iStack_4c = DAT_008e26e0 + -1;
      puVar12 = (undefined4 *)(param_3[0x1000] + 0x1c);
      iVar6 = 0x10;
      do {
        iVar4 = FUN_0080be60(*puVar12,iStack_4c);
        puStack_68 = (undefined4 *)((int)puStack_68 + iVar4);
        puVar12 = puVar12 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  if ((int)param_2 < (int)puStack_68) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    afStack_40[0] = 0.0;
    afStack_40[1] = 0.0;
    afStack_40[2] = 0.0;
    afStack_40[3] = 0.0;
    param_3[4] = 1 << ((byte)DAT_008e26e0 & 0x1f);
    param_3[5] = 1 << ((byte)DAT_008e26e0 & 0x1f);
    param_3[6] = 1 << ((byte)DAT_008e26e0 & 0x1f);
    param_3[7] = 1 << ((byte)DAT_008e26e0 & 0x1f);
    *(undefined1 *)(param_3 + 0x906) = 0;
    param_3[0x900] = 0;
    param_3[0x901] = 0;
    param_3[0x902] = 0;
    param_3[0x903] = 0;
    param_3[0x904] = 0;
    param_3[0x905] = 0;
    FUN_0080b730(param_3[0x1000],afStack_40,DAT_008e26e0,param_3,param_3 + 0x900);
    param_3[0x800] = param_3[0x905];
    iStack_64 = 1;
    if (1 < (int)param_2) {
      puStack_60 = param_3 + 0x801;
      puStack_58 = param_3 + 0x90c;
      puStack_5c = param_3 + 0x907;
      puVar12 = param_3;
      do {
        puStack_68 = puVar12 + 8;
        fVar1 = 0.0;
        iVar6 = -1;
        iVar4 = 0;
        iStack_50 = -1;
        if (iStack_64 < 1) break;
        pfVar11 = (float *)(param_3 + 0x800);
        do {
          if (fVar1 < *pfVar11) {
            fVar1 = *pfVar11;
            iVar6 = iVar4;
            iStack_50 = iVar4;
          }
          iVar4 = iVar4 + 1;
          pfVar11 = pfVar11 + 1;
        } while (iVar4 < iStack_64);
        if (iVar6 == -1) break;
        puVar8 = param_3 + iVar6 * 7;
        iStack_4c = param_3[0x1000];
        puVar7 = puVar8 + 0x900;
        puVar10 = param_3 + iVar6 * 8;
        puStack_48 = puVar10;
        puStack_44 = puVar8;
        fVar13 = (float10)FUN_0080ba30(iStack_4c,puVar10,0,abStack_30,puVar7);
        afStack_40[0] = (float)fVar13;
        fVar13 = (float10)FUN_0080ba30(iStack_4c,puVar10,1,abStack_30,puVar7);
        afStack_40[1] = (float)fVar13;
        fVar13 = (float10)FUN_0080ba30(iStack_4c,puVar10,2,abStack_30,puVar7);
        afStack_40[2] = (float)fVar13;
        fVar13 = (float10)FUN_0080ba30(iStack_4c,puVar10,3,abStack_30,puVar7);
        afStack_40[3] = (float)fVar13;
        iVar6 = 0;
        iVar4 = 0;
        iStack_4c = 0;
        do {
          if (afStack_40[iVar4] < *(float *)((int)afStack_40 + iStack_4c)) {
            iStack_4c = iVar4 * 4;
            iVar6 = iVar4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 4);
        if ((float)puVar8[0x905] <= afStack_40[iVar6]) {
          iStack_64 = iStack_64 + -1;
          param_3[iStack_50 + 0x800] = 0;
          puStack_60 = puStack_60 + -1;
          puStack_5c = puStack_5c + -7;
          puStack_58 = puStack_58 + -7;
          puStack_68 = puVar12;
        }
        else {
          puVar12 = puStack_68;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar12 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          }
          bVar2 = abStack_30[iVar6 * 4];
          puStack_68[iVar6] = (uint)bVar2;
          puStack_48[iVar6 + 4] = (uint)bVar2;
          uVar5 = param_3[0x1000];
          *(undefined1 *)(puVar8 + 0x906) = 0;
          *puVar7 = 0;
          puVar8[0x901] = 0;
          puVar8[0x902] = 0;
          puVar8[0x903] = 0;
          puVar8[0x904] = 0;
          puVar8[0x905] = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          FUN_0080b730(uVar5,&uStack_20,DAT_008e26e0,puStack_48,puVar7);
          uVar5 = param_3[0x1000];
          *(undefined1 *)(puStack_5c + 6) = 0;
          *puStack_5c = 0;
          puStack_5c[1] = 0;
          puStack_5c[2] = 0;
          puStack_5c[3] = 0;
          puStack_5c[4] = 0;
          puStack_5c[5] = 0;
          uStack_10 = 0;
          uStack_c = 0;
          uStack_8 = 0;
          uStack_4 = 0;
          FUN_0080b730(uVar5,&uStack_10,DAT_008e26e0,puStack_68,puStack_5c);
          param_3[iStack_50 + 0x800] = puStack_44[0x905];
          *puStack_60 = *puStack_58;
        }
        puStack_60 = puStack_60 + 1;
        puStack_5c = puStack_5c + 7;
        puStack_58 = puStack_58 + 7;
        iStack_64 = iStack_64 + 1;
        puVar12 = puStack_68;
      } while (iStack_64 < (int)param_2);
    }
    iVar6 = 0;
    if (0 < (int)param_2) {
      puVar12 = param_3 + 0x900;
      param_3 = param_1;
      puVar8 = puVar9;
      param_1 = puVar12;
      do {
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        FUN_0080b5d0(puVar9[0x1000],&uStack_10,DAT_008e26e0,puVar8,iVar6);
        FUN_0080b490(param_3,param_1);
        iVar6 = iVar6 + 1;
        puVar8 = puVar8 + 8;
        param_1 = param_1 + 7;
        param_3 = (undefined4 *)((int)param_3 + 4);
      } while (iVar6 < (int)param_2);
      return (int)param_2;
    }
  }
  else {
    iVar6 = param_3[0x1000];
    uVar5 = 0;
    param_2 = puStack_68;
    if (iVar6 != 0) {
      if (DAT_008e26e0 < 1) {
        FUN_0080b490(param_1,iVar6);
        *(undefined1 *)(iVar6 + 0x18) = 0;
        return (int)puStack_68;
      }
      iVar4 = DAT_008e26e0 + -1;
      puVar9 = (undefined4 *)(iVar6 + 0x1c);
      iVar6 = 0x10;
      do {
        uVar5 = FUN_0080beb0(*puVar9,param_1,uVar5,iVar4);
        puVar9 = puVar9 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return (int)puStack_68;
    }
  }
  return (int)param_2;
}

