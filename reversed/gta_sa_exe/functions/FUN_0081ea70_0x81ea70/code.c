/*
 * Decompiled function
 * Entry address: 0x81ea70
 * Signature: undefined FUN_0081ea70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: ushort * | ushort
 */

void FUN_0081ea70(int param_1,uint param_2,uint *param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint *puStack_40;
  byte bStack_3c;
  uint *puStack_38;
  int iStack_34;
  int iStack_2c;
  
  iStack_2c = (int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
  iVar8 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  if (0 < iStack_2c) {
    puStack_38 = param_3;
    iVar17 = param_4;
    do {
      if (0 < iVar8) {
        param_3 = (uint *)0xff000000;
        puStack_40 = puStack_38;
        iVar16 = iVar17;
        iStack_34 = iVar8;
        do {
          puVar14 = (ushort *)(iVar16 + 8);
          cVar2 = (char)(*(uint *)(iVar16 + 8) >> 5) << 2;
          cVar6 = (char)(*(uint *)(iVar16 + 8) >> 0xb) << 3;
          cVar11 = *(char *)puVar14 << 3;
          cVar7 = (char)(*(uint *)(iVar16 + 10) >> 0xb) << 3;
          cVar3 = (char)(*(uint *)(iVar16 + 10) >> 5) << 2;
          cVar12 = *(char *)(iVar16 + 10) << 3;
          uVar9 = CONCAT12(cVar11,CONCAT11(cVar2,cVar6)) & 0xff;
          if (*(ushort *)(iVar16 + 10) < *puVar14) {
            uVar18 = CONCAT12(cVar12,CONCAT11(cVar3,cVar7)) & 0xff;
            uVar20 = CONCAT12(0xff,CONCAT11(cVar11,cVar2)) & 0xff;
            uVar15 = CONCAT12(0xff,CONCAT11(cVar12,cVar3)) & 0xff;
            uVar13 = CONCAT11(0xff,cVar11) & 0xff;
            uVar4 = CONCAT11(0xff,cVar12) & 0xff;
            param_3._0_2_ =
                 CONCAT11((char)((ulonglong)((longlong)(int)(uVar15 + uVar20 * 2) * 0x55555556) >>
                                0x20),
                          (char)((ulonglong)((longlong)(int)(uVar18 + uVar9 * 2) * 0x55555556) >>
                                0x20));
            param_3._0_3_ =
                 CONCAT12((char)((ulonglong)((longlong)(int)(uVar4 + uVar13 * 2) * 0x55555556) >>
                                0x20),param_3._0_2_);
            param_2 = CONCAT13(0xff,CONCAT12((char)((uVar13 + uVar4 * 2) / 3),
                                             CONCAT11((char)((ulonglong)
                                                             ((longlong)(int)(uVar20 + uVar15 * 2) *
                                                             0x55555556) >> 0x20),
                                                      (char)((ulonglong)
                                                             ((longlong)(int)(uVar9 + uVar18 * 2) *
                                                             0x55555556) >> 0x20))));
          }
          else {
            param_3._0_2_ =
                 CONCAT11((char)(((CONCAT12(0xff,CONCAT11(cVar12,cVar3)) & 0xff) +
                                 (CONCAT12(0xff,CONCAT11(cVar11,cVar2)) & 0xff)) / 2),
                          (char)(((CONCAT12(cVar12,CONCAT11(cVar3,cVar7)) & 0xff) + uVar9) / 2));
            param_2 = 0xffff00;
            param_3._0_3_ =
                 CONCAT12((char)(((CONCAT11(0xff,cVar12) & 0xff) + (CONCAT11(0xff,cVar11) & 0xff)) /
                                2),param_3._0_2_);
          }
          iVar19 = 0;
          puVar5 = puStack_40;
          do {
            iVar21 = 4;
            uVar9 = (uint)*(byte *)(iVar19 + 4 + (int)puVar14);
            do {
              switch(uVar9 & 3) {
              case 0:
                *puVar5 = CONCAT13(0xff,CONCAT12(cVar11,CONCAT11(cVar2,cVar6)));
                break;
              case 1:
                *puVar5 = CONCAT13(0xff,CONCAT12(cVar12,CONCAT11(cVar3,cVar7)));
                break;
              case 2:
                *puVar5 = (uint)param_3;
                break;
              case 3:
                *puVar5 = param_2;
              }
              puVar5 = puVar5 + 1;
              uVar9 = uVar9 >> 2;
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
            iVar19 = iVar19 + 1;
            puVar5 = puVar5 + param_1 + -4;
          } while (iVar19 < 4);
          iVar19 = 0;
          puVar5 = puStack_40;
          do {
            iVar21 = 4;
            uVar1 = *(ushort *)(iVar16 + iVar19 * 2);
            do {
              bStack_3c = (byte)uVar1;
              puVar10 = puVar5 + 1;
              param_4 = (uint)(byte)(bStack_3c & 0xf | (bStack_3c & 0xf) << 4) << 0x18;
              uVar1 = uVar1 >> 4;
              iVar21 = iVar21 + -1;
              *puVar5 = *puVar5 & 0xffffff | param_4;
              puVar5 = puVar10;
            } while (iVar21 != 0);
            iVar19 = iVar19 + 1;
            puVar5 = puVar10 + param_1 + -4;
          } while (iVar19 < 4);
          puStack_40 = puStack_40 + 4;
          iVar16 = iVar16 + 0x10;
          iStack_34 = iStack_34 + -1;
        } while (iStack_34 != 0);
      }
      iVar17 = iVar17 + iVar8 * 0x10;
      puStack_38 = puStack_38 + param_1 * 4;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  return;
}

