/*
 * Decompiled function
 * Entry address: 0x5a6530
 * Signature: undefined FUN_005a6530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074ca90 @ 0x74ca90 | (global)
 * CALLEE: FUN_0074c690 @ 0x74c690 | (global)
 * CALLEE: FUN_0074c6c0 @ 0x74c6c0 | (global)
 * CALLEE: FUN_0074c200 @ 0x74c200 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_005a56e0 @ 0x5a56e0 | (global)
 * CALLEE: FUN_007c7800 @ 0x7c7800 | (global)
 * CALLEE: FUN_007c77f0 @ 0x7c77f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 */

void FUN_005a6530(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                 uint param_5,int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  undefined4 *puVar17;
  undefined4 *puStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int *piStack_74;
  undefined4 *puStack_70;
  int iStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  iVar14 = 0;
  iVar15 = 0;
  iVar10 = 0;
  uVar12 = 0;
  iStack_68 = 0;
  iStack_7c = 0;
  if (param_5 != 0) {
    do {
      iVar3 = param_6[uVar12];
      if (iVar3 != 0) {
        iVar15 = iVar15 + *(int *)(iVar3 + 0x14);
        iVar10 = iVar10 + *(int *)(iVar3 + 0x10);
      }
      uVar12 = uVar12 + 1;
      iStack_7c = iVar15;
    } while (uVar12 < param_5);
  }
  iVar3 = FUN_0074ca90(iStack_7c,iVar10,0x35);
  *param_2 = iVar3;
  iVar10 = *(int *)(iVar3 + 0x5c);
  puStack_84 = *(undefined4 **)(iVar10 + 0x18);
  puStack_70 = *(undefined4 **)(iVar10 + 0x14);
  puStack_64 = *(undefined4 **)(iVar3 + 0x34);
  iVar15 = *(int *)(iVar3 + 0x2c);
  if (param_5 != 0) {
    piStack_74 = param_6;
    uStack_80 = param_5;
    iStack_78 = iVar15;
    do {
      iVar9 = *piStack_74;
      if (iVar9 != 0) {
        iVar5 = *(int *)(iVar9 + 0x10);
        iVar1 = *(int *)(iVar9 + 0x14);
        iVar2 = *(int *)(iVar9 + 0x5c);
        iVar4 = 0;
        if (0 < iVar1) {
          iVar11 = 0;
          do {
            puVar17 = (undefined4 *)(*(int *)(iVar2 + 0x14) + iVar11);
            *puStack_70 = *puVar17;
            puStack_70[1] = puVar17[1];
            puStack_70[2] = puVar17[2];
            puVar17 = (undefined4 *)(*(int *)(iVar2 + 0x18) + iVar11);
            *puStack_84 = *puVar17;
            puStack_84[1] = puVar17[1];
            puStack_84[2] = puVar17[2];
            iVar14 = *(int *)(iVar9 + 0x34);
            *puStack_64 = *(undefined4 *)(iVar14 + iVar4 * 8);
            puStack_64[1] = *(undefined4 *)(iVar14 + 4 + iVar4 * 8);
            puStack_70 = puStack_70 + 3;
            puStack_64 = puStack_64 + 2;
            puStack_84 = puStack_84 + 3;
            iVar4 = iVar4 + 1;
            iVar11 = iVar11 + 0xc;
            iVar15 = iStack_78;
            iVar14 = iStack_68;
          } while (iVar4 < iVar1);
        }
        psVar16 = *(short **)(iVar9 + 0x2c);
        if (0 < iVar5) {
          do {
            iStack_78 = iVar5;
            sVar13 = (short)iVar14;
            FUN_0074c690(iVar3,iVar15,*psVar16 + sVar13,psVar16[1] + sVar13,psVar16[2] + sVar13);
            FUN_0074c6c0(iVar3,iVar15,*(undefined4 *)((param_7 - (int)param_6) + (int)piStack_74));
            iVar15 = iVar15 + 8;
            psVar16 = psVar16 + 4;
            iVar5 = iStack_78 + -1;
            iStack_78 = iVar15;
          } while (iVar5 != 0);
        }
        iVar14 = iVar14 + iVar1;
        iStack_68 = iVar14;
      }
      piStack_74 = piStack_74 + 1;
      uStack_80 = uStack_80 - 1;
    } while (uStack_80 != 0);
  }
  FUN_0074c200(iVar10,&uStack_50);
  *(undefined4 *)(iVar10 + 4) = uStack_50;
  *(undefined4 *)(iVar10 + 8) = uStack_4c;
  *(undefined4 *)(iVar10 + 0xc) = uStack_48;
  *(undefined4 *)(iVar10 + 0x10) = uStack_44;
  FUN_0074c800(iVar3);
  pvVar6 = operator_new(iStack_7c << 4);
  *param_3 = pvVar6;
  puVar7 = operator_new(iStack_7c * 4);
  *param_4 = puVar7;
  puStack_84 = (undefined4 *)*param_3;
  uStack_80 = 0;
  if (param_5 != 0) {
    do {
      iVar14 = param_6[uStack_80];
      if (iVar14 != 0) {
        uVar8 = FUN_007c7550(iVar14);
        iVar14 = *(int *)(iVar14 + 0x14);
        FUN_005a56e0(auStack_40,param_1,uStack_80);
        iVar10 = 0;
        if (0 < iVar14) {
          iVar15 = 0;
          do {
            iVar9 = FUN_007c7800(uVar8);
            iVar3 = iVar9 + iVar10 * 4;
            *puVar7 = auStack_40[*(byte *)(iVar9 + iVar10 * 4)];
            puVar7[1] = auStack_40[*(byte *)(iVar3 + 1)];
            puVar7[2] = auStack_40[*(byte *)(iVar3 + 2)];
            puVar7[3] = auStack_40[*(byte *)(iVar3 + 3)];
            iVar3 = FUN_007c77f0(uVar8);
            puVar17 = (undefined4 *)(iVar3 + iVar15);
            *puStack_84 = *puVar17;
            puStack_84[1] = puVar17[1];
            puStack_84[2] = puVar17[2];
            puStack_84[3] = puVar17[3];
            puStack_84 = puStack_84 + 4;
            puVar7 = puVar7 + 4;
            iVar10 = iVar10 + 1;
            iVar15 = iVar15 + 0x10;
          } while (iVar10 < iVar14);
        }
      }
      uStack_80 = uStack_80 + 1;
    } while (uStack_80 < param_5);
  }
  return;
}

