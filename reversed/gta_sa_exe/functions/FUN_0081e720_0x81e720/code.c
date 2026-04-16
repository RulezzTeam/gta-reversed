/*
 * Decompiled function
 * Entry address: 0x81e720
 * Signature: undefined FUN_0081e720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

uint FUN_0081e720(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  char cVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_20;
  
  iStack_20 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  iVar7 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  uStack_2c = 0;
  if (iStack_20 < 1) {
    return 0;
  }
  puStack_30 = param_3;
  puVar12 = param_4;
  do {
    if (0 < iVar7) {
      param_3 = (undefined4 *)0xff000000;
      param_4 = puStack_30;
      puVar13 = puVar12;
      iStack_28 = iVar7;
      do {
        cVar1 = (char)(*puVar13 >> 5) << 2;
        cVar5 = (char)(*puVar13 >> 0xb) << 3;
        cVar10 = (char)*puVar13 << 3;
        cVar6 = (char)(*(uint *)((int)puVar13 + 2) >> 0xb) << 3;
        cVar2 = (char)(*(uint *)((int)puVar13 + 2) >> 5) << 2;
        cVar11 = *(char *)((int)puVar13 + 2) << 3;
        uVar8 = CONCAT12(cVar10,CONCAT11(cVar1,cVar5)) & 0xff;
        if (*(ushort *)((int)puVar13 + 2) < (ushort)*puVar13) {
          uVar16 = CONCAT12(cVar11,CONCAT11(cVar2,cVar6)) & 0xff;
          uVar18 = CONCAT12(0xff,CONCAT11(cVar10,cVar1)) & 0xff;
          uVar15 = CONCAT12(0xff,CONCAT11(cVar11,cVar2)) & 0xff;
          uVar14 = CONCAT11(0xff,cVar10) & 0xff;
          uVar3 = CONCAT11(0xff,cVar11) & 0xff;
          param_3._0_2_ =
               CONCAT11((char)((ulonglong)((longlong)(int)(uVar15 + uVar18 * 2) * 0x55555556) >>
                              0x20),
                        (char)((ulonglong)((longlong)(int)(uVar16 + uVar8 * 2) * 0x55555556) >> 0x20
                              ));
          param_3._0_3_ =
               CONCAT12((char)((ulonglong)((longlong)(int)(uVar3 + uVar14 * 2) * 0x55555556) >> 0x20
                              ),param_3._0_2_);
          param_2 = CONCAT13(0xff,CONCAT12((char)((uVar14 + uVar3 * 2) / 3),
                                           CONCAT11((char)((ulonglong)
                                                           ((longlong)(int)(uVar18 + uVar15 * 2) *
                                                           0x55555556) >> 0x20),
                                                    (char)((ulonglong)
                                                           ((longlong)(int)(uVar8 + uVar16 * 2) *
                                                           0x55555556) >> 0x20))));
          iVar17 = 0;
          puVar4 = param_4;
          do {
            iVar19 = 4;
            uVar8 = (uint)*(byte *)((int)puVar13 + iVar17 + 4);
            do {
              switch(uVar8 & 3) {
              case 0:
                *puVar4 = CONCAT13(0xff,CONCAT12(cVar10,CONCAT11(cVar1,cVar5)));
                break;
              case 1:
                *puVar4 = CONCAT13(0xff,CONCAT12(cVar11,CONCAT11(cVar2,cVar6)));
                break;
              case 2:
                *puVar4 = param_3;
                break;
              case 3:
                *puVar4 = param_2;
              }
              puVar4 = puVar4 + 1;
              uVar8 = uVar8 >> 2;
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
            iVar17 = iVar17 + 1;
            puVar4 = puVar4 + param_1 + -4;
          } while (iVar17 < 4);
        }
        else {
          uVar3 = 0;
          param_3._0_2_ =
               CONCAT11((char)(((CONCAT12(0xff,CONCAT11(cVar11,cVar2)) & 0xff) +
                               (CONCAT12(0xff,CONCAT11(cVar10,cVar1)) & 0xff)) / 2),
                        (char)(((CONCAT12(cVar11,CONCAT11(cVar2,cVar6)) & 0xff) + uVar8) / 2));
          param_2 = 0;
          param_3._0_3_ =
               CONCAT12((char)(((CONCAT11(0xff,cVar11) & 0xff) + (CONCAT11(0xff,cVar10) & 0xff)) / 2
                              ),param_3._0_2_);
          iVar17 = 0;
          puVar4 = param_4;
          do {
            iVar19 = 4;
            uVar8 = (uint)*(byte *)((int)puVar13 + iVar17 + 4);
            do {
              switch(uVar8 & 3) {
              case 0:
                uVar9 = CONCAT13(0xff,CONCAT12(cVar10,CONCAT11(cVar1,cVar5)));
                break;
              case 1:
                uVar9 = CONCAT13(0xff,CONCAT12(cVar11,CONCAT11(cVar2,cVar6)));
                break;
              case 2:
                uVar9 = param_3;
                break;
              case 3:
                uVar3 = 1;
                uVar9 = param_2;
                break;
              default:
                goto switchD_0081e966_default;
              }
              *puVar4 = uVar9;
switchD_0081e966_default:
              puVar4 = puVar4 + 1;
              uVar8 = uVar8 >> 2;
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
            iVar17 = iVar17 + 1;
            puVar4 = puVar4 + param_1 + -4;
          } while (iVar17 < 4);
          uStack_2c = uStack_2c | uVar3;
        }
        param_4 = param_4 + 4;
        puVar13 = puVar13 + 2;
        iStack_28 = iStack_28 + -1;
      } while (iStack_28 != 0);
    }
    puStack_30 = puStack_30 + param_1 * 4;
    puVar12 = puVar12 + iVar7 * 2;
    iStack_20 = iStack_20 + -1;
    if (iStack_20 == 0) {
      return uStack_2c;
    }
  } while( true );
}

