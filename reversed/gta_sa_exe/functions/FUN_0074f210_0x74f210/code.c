/*
 * Decompiled function
 * Entry address: 0x74f210
 * Signature: undefined FUN_0074f210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758a90 @ 0x758a90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00758c00 @ 0x758c00 | (global)
 * CALLEE: FUN_0075d970 @ 0x75d970 | (global)
 * CALLEE: FUN_00758b80 @ 0x758b80 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined2 * | undefined2
 */

int FUN_0074f210(int param_1)

{
  undefined2 *puVar1;
  ushort uVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  ushort uVar16;
  int iVar17;
  int iStack_120;
  int iStack_110;
  int aiStack_100 [64];
  
  iStack_120 = 0;
  piVar13 = *(int **)(param_1 + 0x1c);
  if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
    return 0;
  }
  do {
    if (*piVar13 < 0) {
      iVar10 = *(int *)(param_1 + 0x10);
      uVar2 = *(ushort *)(piVar13 + 0x20);
      if (piVar13[0x1e] == 0) {
        iVar5 = FUN_00758a90((short)piVar13[0x21]);
        if (iVar5 == 0) {
          return 0;
        }
        uVar11 = 0;
        uVar4 = 0;
        uVar16 = 0;
        if (*(int *)(param_1 + 0x14) != 0) {
          iVar8 = *(int *)(param_1 + 0x14) * 4;
          iVar6 = (**(code **)(DAT_00c97b24 + 0x134))(iVar8,0x10006);
          iVar7 = (**(code **)(DAT_00c97b24 + 0x134))(iVar8,0x10507);
          iVar8 = (**(code **)(DAT_00c97b24 + 0x134))(iVar8,0x10507);
          iStack_110 = 0;
          if ((short)piVar13[0x21] != 0) {
            do {
              uVar15 = 0;
              iVar17 = 0;
              puVar1 = (undefined2 *)(piVar13[1] + iStack_110 * 8);
              piVar14 = *(int **)(iVar10 + (uint)uVar2 * 4 + (uint)(ushort)puVar1[3] * 4);
              piVar3 = (int *)*piVar14;
              if (uVar11 != 0) {
                do {
                  if (*(int **)(iVar6 + (uVar15 & 0xffff) * 4) == piVar3) break;
                  uVar15 = uVar15 + 1;
                } while ((ushort)uVar15 < uVar11);
              }
              if ((ushort)uVar15 == uVar11) {
                *(int **)(iVar6 + (uVar15 & 0xffff) * 4) = piVar3;
                uVar11 = uVar11 + 1;
              }
              if (piVar3 != (int *)0x0) {
                iVar17 = *piVar3;
              }
              uVar12 = 0;
              if (uVar4 != 0) {
                do {
                  if (*(int *)(iVar7 + (uVar12 & 0xffff) * 4) == iVar17) break;
                  uVar12 = uVar12 + 1;
                } while ((ushort)uVar12 < uVar4);
              }
              if ((ushort)uVar12 == uVar4) {
                *(int *)(iVar7 + (uVar12 & 0xffff) * 4) = iVar17;
                uVar4 = uVar4 + 1;
              }
              uVar9 = 0;
              if (uVar16 != 0) {
                do {
                  if (*(int *)(iVar8 + (uVar9 & 0xffff) * 4) == piVar14[2]) break;
                  uVar9 = uVar9 + 1;
                } while ((ushort)uVar9 < uVar16);
              }
              if ((ushort)uVar9 == uVar16) {
                *(int *)(iVar8 + (uVar9 & 0xffff) * 4) = piVar14[2];
                uVar16 = uVar16 + 1;
              }
              FUN_00758c00(iVar5,piVar14,*puVar1,puVar1[1],puVar1[2],
                           CONCAT22((short)(uVar12 >> 0x10),puVar1[3]),uVar15,uVar12,uVar9);
              iStack_110 = iStack_110 + 1;
            } while (iStack_110 < (int)(uint)*(ushort *)(piVar13 + 0x21));
          }
          (**(code **)(DAT_00c97b24 + 0x138))(iVar6);
          (**(code **)(DAT_00c97b24 + 0x138))(iVar7);
          (**(code **)(DAT_00c97b24 + 0x138))(iVar8);
        }
        iVar10 = FUN_0075d970(iVar5,(*(byte *)(param_1 + 8) & 1) != 0);
        if (iVar10 == 0) {
          FUN_00758b80(iVar5);
          return 0;
        }
        piVar13[0x1e] = iVar10;
      }
      piVar14 = (int *)aiStack_100[iStack_120];
      iStack_120 = iStack_120 + -1;
    }
    else {
      piVar14 = (int *)piVar13[2];
      iStack_120 = iStack_120 + 1;
      aiStack_100[iStack_120] = piVar13[3];
    }
    piVar13 = piVar14;
    if (iStack_120 < 0) {
      return param_1;
    }
  } while( true );
}

