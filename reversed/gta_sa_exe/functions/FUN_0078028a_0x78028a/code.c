/*
 * Decompiled function
 * Entry address: 0x78028a
 * Signature: undefined FUN_0078028a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isspace @ 0x822802 | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _isalnum @ 0x822876 | (global)
 * CALLEE: FUN_0077f21d @ 0x77f21d | (global)
 * CALLEE: FUN_0077f0bb @ 0x77f0bb | (global)
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * CALLEE: FUN_0077f17e @ 0x77f17e | (global)
 * CALLEE: FUN_0077f381 @ 0x77f381 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: short | short
 */

int FUN_0078028a(int *param_1,byte *param_2,char *param_3)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 uStack_3c;
  short sStack_36;
  short sStack_34;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  uint uStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  if (param_3 != (char *)0x0) {
    while( true ) {
      while( true ) {
        bVar15 = false;
        iVar7 = _isspace((int)*param_3);
        while (iVar7 != 0) {
          param_3 = param_3 + 1;
          iVar7 = _isspace((int)*param_3);
        }
        if (*param_3 == '\0') {
          return (int)param_2;
        }
        if ((param_2 != (byte *)0x0) && (*param_3 == '.')) {
          param_3 = param_3 + 1;
          iVar7 = _isspace((int)*param_3);
          while (iVar7 != 0) {
            param_3 = param_3 + 1;
            iVar7 = _isspace((int)*param_3);
          }
          bVar15 = true;
        }
        cVar3 = *param_3;
        if (cVar3 == '@') {
          return 0;
        }
        if (((param_2 == (byte *)0x0) || (bVar15)) || (cVar3 != '[')) break;
        cVar3 = param_3[1];
        iVar7 = 0;
        iVar10 = 1;
        while (iVar8 = _isspace((int)cVar3), iVar8 != 0) {
          iVar10 = iVar10 + 1;
          cVar3 = param_3[iVar10];
        }
        while (iVar8 = _isdigit((int)param_3[iVar10]), iVar8 != 0) {
          iVar7 = param_3[iVar10] + -0x30 + iVar7 * 10;
          iVar10 = iVar10 + 1;
        }
        while (iVar8 = _isspace((int)param_3[iVar10]), iVar8 != 0) {
          iVar10 = iVar10 + 1;
        }
        if (param_3[iVar10] != ']') {
          return 0;
        }
        param_2 = (byte *)(**(code **)(*param_1 + 0x24))(param_1,param_2,iVar7);
        if (param_2 == (byte *)0x0) {
          return 0;
        }
        param_3 = param_3 + iVar10 + 1;
      }
      iVar7 = _isalnum((int)cVar3);
      if (((iVar7 == 0) && (*param_3 != '_')) && (*param_3 != '$')) break;
      iStack_10 = 1;
      while( true ) {
        pcVar1 = param_3 + iStack_10;
        iVar7 = _isalnum((int)*pcVar1);
        if ((iVar7 == 0) && (*pcVar1 != '_')) break;
        iStack_10 = iStack_10 + 1;
      }
      if (param_2 == (byte *)0x0) {
        uVar16 = FUN_0077f21d(&iStack_24);
        iVar7 = (int)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 < 0) {
          return 0;
        }
        param_2 = *(byte **)(iStack_24 + 0xc);
        uStack_14 = *(uint *)(iVar7 + 8);
        if (uStack_14 < (uint)(*(int *)(iStack_24 + 0x10) + (int)param_2 * 0x14)) {
          return 0;
        }
        iStack_8 = *(int *)(iVar7 + 0xc);
        piVar11 = (int *)0x0;
        piStack_c = (int *)0x0;
        iVar7 = iStack_8 + *(int *)(iStack_24 + 0x10);
        if (param_2 != (byte *)0x0) {
          do {
            piVar11 = (int *)((uint)((int)param_2 + (int)piStack_c) >> 1);
            uVar5 = *(uint *)(iVar7 + (int)piVar11 * 0x14);
            if (uVar5 == 0) {
              return 0;
            }
            if (uStack_14 <= uVar5) {
              return 0;
            }
            iVar10 = FUN_0077f0bb(iStack_10);
            if (iVar10 == 0) break;
            piVar2 = piVar11;
            if (iVar10 < 0) {
              piStack_c = (int *)((int)piVar11 + 1);
              piVar2 = (int *)param_2;
            }
            param_2 = (byte *)piVar2;
          } while (piStack_c < param_2);
        }
        if ((byte *)piStack_c == param_2) {
          return 0;
        }
        piVar2 = (int *)(iVar7 + (int)piVar11 * 0x14);
        pbVar9 = (byte *)(*piVar2 + iStack_8);
        if (piVar11 != (int *)0x0) {
          piStack_18 = piVar2 + -5;
          do {
            param_2 = (byte *)(*piStack_18 + iStack_8);
            pbVar13 = pbVar9;
            if (pbVar9 != param_2) {
              do {
                bVar4 = *pbVar13;
                bVar15 = bVar4 < *param_2;
                if (bVar4 != *param_2) {
LAB_007804c2:
                  iVar7 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                  goto LAB_007804c7;
                }
                if (bVar4 == 0) break;
                bVar4 = pbVar13[1];
                bVar15 = bVar4 < param_2[1];
                if (bVar4 != param_2[1]) goto LAB_007804c2;
                param_2 = param_2 + 2;
                pbVar13 = pbVar13 + 2;
              } while (bVar4 != 0);
              iVar7 = 0;
LAB_007804c7:
              if (iVar7 != 0) break;
            }
            piVar11 = (int *)((int)piVar11 + -1);
            piStack_18 = piStack_18 + -5;
          } while (piVar11 != (int *)0x0);
        }
        if ((int *)0xfffd < piVar11) {
          return 0;
        }
        param_2 = (byte *)((int)piVar11 + 1);
      }
      else {
        iVar7 = FUN_0077f23d(param_2,&puStack_28,&iStack_1c,0);
        if (iVar7 < 0) {
          return 0;
        }
        piStack_18 = (int *)(uint)*(ushort *)(iStack_1c + 10);
        uStack_14 = param_1[2];
        if (uStack_14 < (uint)(*(int *)(iStack_1c + 0xc) + (int)piStack_18 * 8)) {
          return 0;
        }
        iVar7 = param_1[3];
        piStack_c = (int *)0x0;
        iVar8 = *(int *)(iStack_1c + 0xc) + iVar7;
        bVar15 = piStack_18 != (int *)0x0;
        puVar12 = puStack_28;
        puVar14 = &uStack_3c;
        iStack_20 = iVar8;
        iStack_8 = iVar7;
        for (iVar10 = 5; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
        if (bVar15) {
          do {
            uVar5 = *(uint *)((int)piStack_c * 8 + iVar8);
            if (uVar5 == 0) {
              return 0;
            }
            if (uStack_14 <= uVar5) {
              return 0;
            }
            iVar10 = *(int *)((int)piStack_c * 8 + 4 + iVar8);
            if (iVar10 == 0) {
              return 0;
            }
            if (uStack_14 < iVar10 + 0x10U) {
              return 0;
            }
            iVar10 = iVar10 + iVar7;
            iStack_1c = iVar10;
            sVar6 = FUN_0077f17e(&uStack_3c,iVar10);
            sVar6 = sVar6 * *(short *)(iVar10 + 8);
            iVar7 = FUN_0077f0bb(iStack_10);
            if (iVar7 == 0) {
              uStack_3c = *(undefined4 *)(iStack_20 + (int)piStack_c * 8);
              sStack_34 = sVar6;
              param_2 = (byte *)FUN_0077f381(&uStack_3c,iVar10);
              break;
            }
            sStack_36 = sStack_36 + sVar6;
            piStack_c = (int *)((int)piStack_c + 1);
            iVar8 = iStack_20;
            iVar7 = iStack_8;
          } while (piStack_c < piStack_18);
        }
        if (piStack_c == piStack_18) {
          return 0;
        }
      }
      param_3 = param_3 + iStack_10;
    }
  }
  return 0;
}

