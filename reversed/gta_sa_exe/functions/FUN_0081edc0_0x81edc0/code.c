/*
 * Decompiled function
 * Entry address: 0x81edc0
 * Signature: undefined FUN_0081edc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0081f0c0 @ 0x81f0c0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_0081edc0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_30;
  
  iStack_30 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  iVar7 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  if (0 < iStack_30) {
    puStack_3c = param_3;
    iVar16 = (int)param_4;
    do {
      if (0 < iVar7) {
        param_3 = (undefined4 *)0xff000000;
        param_4 = puStack_3c;
        iVar15 = iVar16;
        iStack_38 = iVar7;
        do {
          cVar1 = (char)(*(uint *)(iVar15 + 8) >> 5) << 2;
          cVar5 = (char)(*(uint *)(iVar15 + 8) >> 0xb) << 3;
          cVar9 = *(char *)(iVar15 + 8) << 3;
          cVar6 = (char)(*(uint *)(iVar15 + 10) >> 0xb) << 3;
          cVar2 = (char)(*(uint *)(iVar15 + 10) >> 5) << 2;
          cVar10 = *(char *)(iVar15 + 10) << 3;
          uVar8 = CONCAT12(cVar9,CONCAT11(cVar1,cVar5)) & 0xff;
          if (*(ushort *)(iVar15 + 10) < *(ushort *)(iVar15 + 8)) {
            uVar14 = CONCAT12(cVar10,CONCAT11(cVar2,cVar6)) & 0xff;
            uVar17 = CONCAT12(0xff,CONCAT11(cVar9,cVar1)) & 0xff;
            uVar13 = CONCAT12(0xff,CONCAT11(cVar10,cVar2)) & 0xff;
            uVar11 = CONCAT11(0xff,cVar9) & 0xff;
            uVar3 = CONCAT11(0xff,cVar10) & 0xff;
            param_3._0_2_ =
                 CONCAT11((char)((ulonglong)((longlong)(int)(uVar13 + uVar17 * 2) * 0x55555556) >>
                                0x20),
                          (char)((ulonglong)((longlong)(int)(uVar14 + uVar8 * 2) * 0x55555556) >>
                                0x20));
            param_3._0_3_ =
                 CONCAT12((char)((ulonglong)((longlong)(int)(uVar3 + uVar11 * 2) * 0x55555556) >>
                                0x20),param_3._0_2_);
            param_2 = CONCAT13(0xff,CONCAT12((char)((uVar11 + uVar3 * 2) / 3),
                                             CONCAT11((char)((ulonglong)
                                                             ((longlong)(int)(uVar17 + uVar13 * 2) *
                                                             0x55555556) >> 0x20),
                                                      (char)((ulonglong)
                                                             ((longlong)(int)(uVar8 + uVar14 * 2) *
                                                             0x55555556) >> 0x20))));
          }
          else {
            param_3._0_2_ =
                 CONCAT11((char)(((CONCAT12(0xff,CONCAT11(cVar10,cVar2)) & 0xff) +
                                 (CONCAT12(0xff,CONCAT11(cVar9,cVar1)) & 0xff)) / 2),
                          (char)(((CONCAT12(cVar10,CONCAT11(cVar2,cVar6)) & 0xff) + uVar8) / 2));
            param_2 = 0xffff00;
            param_3._0_3_ =
                 CONCAT12((char)(((CONCAT11(0xff,cVar10) & 0xff) + (CONCAT11(0xff,cVar9) & 0xff)) /
                                2),param_3._0_2_);
          }
          iVar18 = 0;
          puVar4 = param_4;
          do {
            iVar12 = 4;
            uVar8 = (uint)*(byte *)(iVar15 + 0xc + iVar18);
            do {
              switch(uVar8 & 3) {
              case 0:
                *puVar4 = CONCAT13(0xff,CONCAT12(cVar9,CONCAT11(cVar1,cVar5)));
                break;
              case 1:
                *puVar4 = CONCAT13(0xff,CONCAT12(cVar10,CONCAT11(cVar2,cVar6)));
                break;
              case 2:
                *puVar4 = param_3;
                break;
              case 3:
                *puVar4 = param_2;
              }
              puVar4 = puVar4 + 1;
              uVar8 = uVar8 >> 2;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            iVar18 = iVar18 + 1;
            puVar4 = puVar4 + param_1 + -4;
          } while (iVar18 < 4);
          FUN_0081f0c0(param_4,iVar15,param_1,0xffffff);
          param_4 = param_4 + 4;
          iVar15 = iVar15 + 0x10;
          iStack_38 = iStack_38 + -1;
        } while (iStack_38 != 0);
      }
      iVar16 = iVar16 + iVar7 * 0x10;
      puStack_3c = puStack_3c + param_1 * 4;
      iStack_30 = iStack_30 + -1;
    } while (iStack_30 != 0);
  }
  return;
}

