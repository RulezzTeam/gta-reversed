/*
 * Decompiled function
 * Entry address: 0x5dbae0
 * Signature: undefined FUN_005dbae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00401a13 @ 0x6f9de0 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005db1d0 @ 0x5db1d0 | (global)
 * CALLEE: FUN_005db250 @ 0x5db250 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_005dbae0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  undefined4 *puVar13;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  short sStack_2c;
  ushort uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = FUN_0049ea50();
  if (iVar8 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1d,8);
    iStack_68 = 0;
    do {
      iVar8 = (&DAT_00c039e0)[iStack_68];
      puVar2 = (undefined4 *)(&DAT_00c03988)[iStack_68];
      uStack_78 = 0;
      switch(iStack_68) {
      case 0:
        uStack_78 = 0;
        break;
      case 1:
        uStack_78 = 1;
        break;
      case 2:
        uStack_78 = 2;
        break;
      case 3:
        uStack_78 = 3;
      }
      for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0x13]) {
        if ((*(byte *)(puVar2 + 0x12) & 1) != 0) {
          iVar9 = thunk_FUN_00401a13(*(undefined1 *)((int)puVar2 + 0x46));
          puStack_74 = puVar2 + 0xd;
          puVar1 = puVar2 + 9;
          psVar12 = (short *)(puVar2 + 0x10);
          puVar13 = (undefined4 *)(iVar9 + 0x14);
          iStack_6c = 3;
          do {
            uVar3 = puVar2[0xc];
            cVar7 = FUN_00420c40(puVar1,uVar3,&DAT_00b6fa74);
            if (((cVar7 != '\0') ||
                ((DAT_00b6f998 != '\0' &&
                 (cVar7 = FUN_00420c40(puVar1,uVar3,&DAT_00b6fabc), cVar7 != '\0')))) &&
               (*(short *)(puVar13 + -4) != -1)) {
              uStack_5c = *puVar2;
              uStack_58 = puVar2[1];
              uStack_54 = puVar2[2];
              uStack_50 = puVar2[3];
              uStack_4c = puVar2[4];
              uStack_48 = puVar2[5];
              uStack_44 = puVar2[6];
              uStack_40 = puVar2[7];
              uStack_3c = puVar2[8];
              uStack_38 = *puVar1;
              uStack_34 = puVar2[10];
              uStack_30 = puVar2[0xb];
              uStack_28 = puVar13[-1];
              uStack_24 = *puVar13;
              uStack_2a = *psVar12 + 8U & 0xfff8;
              uStack_20 = *(undefined4 *)(iVar8 + (uint)*(ushort *)((int)puVar13 + -0xe) * 4);
              uStack_1c = puVar13[-3];
              sStack_2c = *(short *)(puVar13 + -4);
              uVar10 = FUN_00821b40();
              uVar6 = uStack_1c;
              uVar11 = uStack_1c & 0xff;
              uVar4 = uStack_1c >> 8;
              uVar10 = uVar10 & 0xff;
              uVar5 = uStack_1c >> 0x10;
              uStack_1c._3_1_ = SUB41(uVar6,3);
              uStack_1c._0_3_ =
                   CONCAT12((char)((uVar5 & 0xff) * uVar10 >> 8),
                            CONCAT11((char)((uVar4 & 0xff) * uVar10 >> 8),
                                     (char)(uVar11 * uVar10 >> 8)));
              uStack_18 = *(undefined1 *)(puVar13 + -2);
              uStack_17 = *(undefined1 *)((int)puVar13 + -7);
              uStack_14 = *puStack_74;
              uStack_c = puVar13[2];
              uStack_8 = puVar13[4];
              uStack_10 = puVar13[1];
              uStack_4 = puVar13[5];
              FUN_005db1d0(&uStack_5c,uStack_78);
            }
            puStack_74 = puStack_74 + 1;
            psVar12 = psVar12 + 1;
            puVar13 = puVar13 + 10;
            iStack_6c = iStack_6c + -1;
          } while (iStack_6c != 0);
        }
      }
      FUN_005db250();
      iStack_68 = iStack_68 + 1;
    } while (iStack_68 < 4);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1d,7);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
  }
  return;
}

