/*
 * Decompiled function
 * Entry address: 0x710d50
 * Signature: undefined FUN_00710d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00710cc0 @ 0x710cc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_00710d50(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short sVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  undefined4 *puVar30;
  int iStack_7c;
  
  uVar1 = *param_1;
  iVar28 = 0;
  iVar27 = 0;
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  iVar24 = DAT_00c6a16c;
  if (DAT_00c6a16c != 0) {
    do {
      iVar2 = *(int *)(iVar24 + 0x14);
      iVar3 = *(int *)(iVar24 + 0x10);
      iStack_7c = *(int *)(iVar24 + 0xc) / 6;
      iVar26 = 0;
      if (0 < iStack_7c) {
        uVar29 = (((uVar1 >> 0x18) << 8 | uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff) << 8 |
                 uVar1 >> 0x10 & 0xff;
        puVar30 = (undefined4 *)(iVar3 + 0x18);
        iVar26 = iStack_7c * 6;
        do {
          uVar4 = puVar30[-6];
          uVar5 = puVar30[-5];
          uVar6 = puVar30[-4];
          uVar7 = puVar30[-3];
          uVar8 = puVar30[-2];
          uVar9 = puVar30[-1];
          uVar10 = *puVar30;
          uVar11 = puVar30[1];
          uVar12 = puVar30[2];
          uVar13 = puVar30[3];
          uVar14 = puVar30[4];
          uVar15 = puVar30[5];
          uVar16 = puVar30[6];
          uVar17 = puVar30[7];
          uVar18 = puVar30[8];
          uVar19 = puVar30[9];
          uVar20 = puVar30[10];
          uVar21 = puVar30[0xb];
          puVar30 = puVar30 + 0x12;
          FUN_00710cc0(6,6);
          iVar23 = DAT_00c4b950;
          sVar25 = (short)DAT_00c4b954;
          (&DAT_00c4b95a)[DAT_00c4b954] = sVar25 + 1;
          (&DAT_00c4b95c)[DAT_00c4b954] = sVar25 + 2;
          (&DAT_00c4b95e)[DAT_00c4b954] = sVar25 + 3;
          (&DAT_00c4b958)[DAT_00c4b954] = sVar25;
          (&DAT_00c4b960)[DAT_00c4b954] = sVar25 + 4;
          (&DAT_00c4b962)[DAT_00c4b954] = sVar25 + 5;
          (&DAT_00c4d958)[DAT_00c4b950 * 9] = uVar4;
          (&DAT_00c4d95c)[DAT_00c4b950 * 9] = uVar5;
          (&DAT_00c4d960)[DAT_00c4b950 * 9] = uVar6;
          (&DAT_00c4d970)[DAT_00c4b950 * 9] = uVar29;
          iVar28 = DAT_00c4b954 + 6;
          (&DAT_00c4d97c)[DAT_00c4b950 * 9] = uVar7;
          iVar27 = DAT_00c4b950 + 6;
          iVar22 = DAT_00c4b950 * 9;
          DAT_00c4b950 = iVar27;
          DAT_00c4b954 = iVar28;
          (&DAT_00c4d980)[iVar22] = uVar8;
          (&DAT_00c4d984)[iVar23 * 9] = uVar9;
          (&DAT_00c4d994)[iVar23 * 9] = uVar29;
          (&DAT_00c4d9a0)[iVar23 * 9] = uVar10;
          (&DAT_00c4d9a4)[iVar23 * 9] = uVar11;
          (&DAT_00c4d9a8)[iVar23 * 9] = uVar12;
          (&DAT_00c4d9b8)[iVar23 * 9] = uVar29;
          (&DAT_00c4d9c4)[iVar23 * 9] = uVar13;
          (&DAT_00c4d9c8)[iVar23 * 9] = uVar14;
          (&DAT_00c4d9cc)[iVar23 * 9] = uVar15;
          (&DAT_00c4d9dc)[iVar23 * 9] = uVar29;
          (&DAT_00c4d9e8)[iVar23 * 9] = uVar16;
          (&DAT_00c4d9ec)[iVar23 * 9] = uVar17;
          (&DAT_00c4d9f0)[iVar23 * 9] = uVar18;
          (&DAT_00c4da00)[iVar23 * 9] = uVar29;
          (&DAT_00c4da0c)[iVar23 * 9] = uVar19;
          (&DAT_00c4da10)[iVar23 * 9] = uVar20;
          (&DAT_00c4da14)[iVar23 * 9] = uVar21;
          (&DAT_00c4da24)[iVar23 * 9] = uVar29;
          iStack_7c = iStack_7c + -1;
        } while (iStack_7c != 0);
      }
      if ((*(int *)(iVar24 + 0xc) / 3 & 1U) != 0) {
        puVar30 = (undefined4 *)(iVar3 + iVar26 * 0xc);
        uVar4 = *puVar30;
        uVar5 = puVar30[1];
        uVar6 = puVar30[2];
        uVar7 = puVar30[3];
        uVar8 = puVar30[4];
        uVar9 = puVar30[5];
        puVar30 = (undefined4 *)(iVar3 + (iVar26 * 3 + 6) * 4);
        uVar10 = *puVar30;
        uVar11 = puVar30[1];
        uVar12 = puVar30[2];
        FUN_00710cc0(3,3);
        iVar3 = DAT_00c4b950;
        sVar25 = (short)DAT_00c4b954;
        (&DAT_00c4b958)[DAT_00c4b954] = sVar25;
        (&DAT_00c4b95a)[DAT_00c4b954] = sVar25 + 1;
        (&DAT_00c4b95c)[DAT_00c4b954] = sVar25 + 2;
        (&DAT_00c4d958)[DAT_00c4b950 * 9] = uVar4;
        (&DAT_00c4d960)[DAT_00c4b950 * 9] = uVar6;
        (&DAT_00c4d95c)[DAT_00c4b950 * 9] = uVar5;
        iVar28 = DAT_00c4b954 + 3;
        iVar27 = DAT_00c4b950 + 3;
        uVar29 = (((uVar1 >> 0x18) << 8 | uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff) << 8 |
                 uVar1 >> 0x10 & 0xff;
        (&DAT_00c4d970)[DAT_00c4b950 * 9] = uVar29;
        (&DAT_00c4d97c)[DAT_00c4b950 * 9] = uVar7;
        (&DAT_00c4d980)[DAT_00c4b950 * 9] = uVar8;
        (&DAT_00c4d984)[DAT_00c4b950 * 9] = uVar9;
        (&DAT_00c4d994)[DAT_00c4b950 * 9] = uVar29;
        (&DAT_00c4d9a0)[DAT_00c4b950 * 9] = uVar10;
        (&DAT_00c4d9a4)[DAT_00c4b950 * 9] = uVar11;
        iVar24 = DAT_00c4b950 * 9;
        DAT_00c4b950 = iVar27;
        DAT_00c4b954 = iVar28;
        (&DAT_00c4d9a8)[iVar24] = uVar12;
        (&DAT_00c4d9b8)[iVar3 * 9] = uVar29;
      }
      iVar24 = iVar2;
    } while (iVar2 != 0);
    if ((iVar28 != 0) && (iVar27 != 0)) {
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      thunk_FUN_00541336();
      iVar24 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,0x18);
      if (iVar24 != 0) {
        FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
        FUN_007ef520();
      }
      DAT_00c4b950 = 0;
      DAT_00c4b954 = 0;
    }
  }
  return 1;
}

