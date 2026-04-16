/*
 * Decompiled function
 * Entry address: 0x4caea0
 * Signature: undefined FUN_004caea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ff070 @ 0x7ff070 | (global)
 * CALLEE: FUN_007fee20 @ 0x7fee20 | (global)
 * CALLEE: FUN_007f5f20 @ 0x7f5f20 | (global)
 * CALLEE: FUN_007f5ef0 @ 0x7f5ef0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c9f90 @ 0x4c9f90 | (global)
 * CALLEE: FUN_004ca290 @ 0x4ca290 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint * | uint
 * TYPE: int[6] | int[6
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined2 * | undefined2
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb4e9e4 | DAT_00b4e9e4 | read | type:— | value:../../data/globals/DAT_00b4e9e4/code.c | xrefs:../../data/globals/DAT_00b4e9e4/references.md
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004caea0(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int *piVar12;
  int *unaff_ESI;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  byte bVar17;
  uint uVar18;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int aiStack_20 [6];
  undefined4 uStack_8;
  
  switch((char)DAT_00b4e9e4[8]) {
  case '\0':
  case '\x04':
    break;
  case '\x01':
    piVar2 = (int *)*DAT_00b4e9e4;
    do {
      piVar16 = piVar2;
      piVar2 = (int *)*piVar16;
    } while (piVar16 != (int *)*piVar16);
    FUN_007f5ef0(*(undefined4 *)((int)piVar16 + DAT_00b4e9e0));
    iStack_30 = (int)(short)DAT_00b4e9e4[7] + *unaff_ESI;
    iStack_28 = unaff_ESI[2] + iStack_30;
    iStack_2c = (int)*(short *)((int)DAT_00b4e9e4 + 0x1e) + unaff_ESI[1];
    iStack_24 = unaff_ESI[3] + iStack_2c;
    (**(code **)(*DAT_00c97c28 + 0xac))(DAT_00c97c28,1,&iStack_30,2,0,0x3f800000,0);
    FUN_007f5ef0(DAT_00c97c2c);
    return 1;
  case '\x02':
    if (DAT_00b4e9e4[5] == 0x20) {
      iStack_34 = param_1;
    }
    else {
      FUN_007ff070(&iStack_38,&param_1,(uint)*(byte *)((int)DAT_00b4e9e4 + 0x23) << 8);
      FUN_007fee20(&iStack_34,&iStack_38,0x500);
    }
    FUN_007f5f20(0,DAT_00c97c30);
    FUN_007f5ef0(DAT_00c97c2c);
    iStack_30 = (int)(short)DAT_00b4e9e4[7] + *unaff_ESI;
    iStack_28 = unaff_ESI[2] + iStack_30;
    iStack_2c = (int)*(short *)((int)DAT_00b4e9e4 + 0x1e) + unaff_ESI[1];
    iStack_24 = unaff_ESI[3] + iStack_2c;
    (**(code **)(*DAT_00c97c28 + 0xac))(DAT_00c97c28,1,&iStack_30,1,iStack_34,0x3f800000,0);
    return 1;
  default:
    goto switchD_004caebc_caseD_3;
  case '\x05':
    if (DAT_00b4e9e4[5] == 0x20) {
      iStack_38 = param_1;
    }
    else {
      FUN_007ff070(auStack_3c,&param_1,(uint)*(byte *)((int)DAT_00b4e9e4 + 0x23) << 8);
      FUN_007fee20(&iStack_38,auStack_3c,0x500);
    }
    piVar2 = (int *)*DAT_00b4e9e4;
    do {
      piVar16 = piVar2;
      piVar2 = (int *)*piVar16;
    } while (piVar16 != (int *)*piVar16);
    bVar17 = *(byte *)((int)piVar16 + DAT_00b4e9e0 + 9);
    piVar2 = *(int **)((int)piVar16 + DAT_00b4e9e0);
    if ((bVar17 & 0xf) == 0) {
      piVar16 = &iStack_34;
      (**(code **)(*piVar2 + 0x48))(piVar2,0);
    }
    else {
      piVar16 = &iStack_34;
      (**(code **)(*piVar2 + 0x48))(piVar2,bVar17 >> 4,0);
    }
    uStack_4c = (int)(short)DAT_00b4e9e4[7] + *unaff_ESI;
    uStack_44 = unaff_ESI[2] + uStack_4c;
    sVar1 = *(short *)((int)DAT_00b4e9e4 + 0x1e);
    unaff_EBP = unaff_EBX;
LAB_004cb01a:
    uStack_48 = (int)sVar1 + unaff_ESI[1];
    iStack_40 = unaff_ESI[3] + uStack_48;
    (**(code **)(*DAT_00c97c28 + 0x8c))(DAT_00c97c28,uStack_50,&uStack_4c,unaff_EBP);
    (**(code **)(*piVar16 + 8))(piVar16);
    return 1;
  }
  puVar13 = (undefined4 *)(*DAT_00b4e9e4 + DAT_00b4e9e0);
  piVar16 = aiStack_20;
  (**(code **)(*(int *)*puVar13 + 0x44))((int *)*puVar13,0);
  if (aiStack_20[0] == 0) {
    FUN_007ff070(&uStack_44,&uStack_8,(uint)*(byte *)((int)DAT_00b4e9e4 + 0x23) << 8);
    FUN_007fee20(&uStack_48,&uStack_44,0x500);
    piVar2 = (int *)*puVar13;
    if ((*(byte *)((int)puVar13 + 9) & 0xf) == 0) {
      (**(code **)(*piVar2 + 0x48))(piVar2,0,&iStack_40);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(piVar2,*(byte *)((int)puVar13 + 9) >> 4);
    }
    uStack_4c = (int)(short)DAT_00b4e9e4[7] + *unaff_ESI;
    uStack_44 = unaff_ESI[2] + uStack_4c;
    sVar1 = *(short *)((int)DAT_00b4e9e4 + 0x1e);
    goto LAB_004cb01a;
  }
  iVar14 = 0;
  iVar3 = FUN_004c9f90(&iStack_40,DAT_00b4e9e4,1);
  piVar2 = DAT_00b4e9e4;
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = DAT_00b4e9e4[5];
  if (iVar3 == 0x20) {
    if (0 < unaff_ESI[3]) {
      iVar3 = unaff_ESI[2];
      do {
        iVar7 = 0;
        puVar4 = (uint *)(iStack_40 + (unaff_ESI[1] + iVar14) * piVar2[6] + *unaff_ESI * 4);
        if (0 < iVar3) {
          do {
            *puVar4 = uStack_8;
            iVar3 = unaff_ESI[2];
            puVar4 = puVar4 + 1;
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar3);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < unaff_ESI[3]);
    }
LAB_004cb34a:
    iVar14 = 1;
  }
  else {
    if (iVar3 == 0x10) {
      iVar3 = 0;
      if (0 < unaff_ESI[3]) {
        iVar14 = unaff_ESI[2];
        do {
          puVar5 = (undefined2 *)(iStack_40 + (unaff_ESI[1] + iVar3) * piVar2[6] + *unaff_ESI * 2);
          iVar7 = 0;
          if (0 < iVar14) {
            do {
              *puVar5 = (undefined2)uStack_8;
              iVar14 = unaff_ESI[2];
              puVar5 = puVar5 + 1;
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar14);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < unaff_ESI[3]);
      }
      goto LAB_004cb34a;
    }
    if (iVar3 == 8) {
      piVar16 = (int *)*DAT_00b4e9e4;
      do {
        piVar12 = piVar16;
        piVar16 = (int *)*piVar12;
      } while (piVar12 != (int *)*piVar12);
      uVar15 = uStack_8 & 0xff;
      uStack_4c = uStack_8 >> 8 & 0xff;
      uStack_48 = uStack_8._2_2_ & 0xff;
      uStack_44 = (uint)(uStack_8._2_2_ >> 8);
      uVar10 = 0xffffffff;
      iVar3 = 0;
      uVar18 = 0;
      pbVar6 = (byte *)(*(int *)((int)piVar12 + DAT_00b4e9e0 + 4) + 6);
      do {
        uVar8 = (pbVar6[-3] - uStack_44) * (pbVar6[-3] - uStack_44) +
                (pbVar6[-4] - uStack_48) * (pbVar6[-4] - uStack_48) +
                (pbVar6[-5] - uStack_4c) * (pbVar6[-5] - uStack_4c) +
                (pbVar6[-6] - uVar15) * (pbVar6[-6] - uVar15);
        bVar17 = (byte)uVar18;
        if ((uVar8 < uVar10) &&
           (iVar3 = uVar18 << 0x18, uVar10 = uVar8, bVar11 = bVar17, uVar8 == 0)) break;
        uVar8 = (pbVar6[1] - uStack_44) * (pbVar6[1] - uStack_44) +
                (*pbVar6 - uStack_48) * (*pbVar6 - uStack_48) +
                (pbVar6[-1] - uStack_4c) * (pbVar6[-1] - uStack_4c) +
                (pbVar6[-2] - uVar15) * (pbVar6[-2] - uVar15);
        if (uVar8 < uVar10) {
          bVar11 = bVar17 + 1;
          iVar3 = (uint)bVar11 << 0x18;
          uVar10 = uVar8;
          if (uVar8 == 0) break;
        }
        uVar9 = (pbVar6[5] - uStack_44) * (pbVar6[5] - uStack_44) +
                (pbVar6[4] - uStack_48) * (pbVar6[4] - uStack_48) +
                (pbVar6[3] - uStack_4c) * (pbVar6[3] - uStack_4c) +
                (pbVar6[2] - uVar15) * (pbVar6[2] - uVar15);
        uVar8 = uVar10;
        if (uVar9 < uVar10) {
          bVar11 = bVar17 + 2;
          iVar3 = (uint)bVar11 << 0x18;
          uVar8 = uVar9;
          if (uVar9 == 0) break;
        }
        uVar10 = (pbVar6[9] - uStack_44) * (pbVar6[9] - uStack_44) +
                 (pbVar6[8] - uStack_48) * (pbVar6[8] - uStack_48) +
                 (pbVar6[7] - uStack_4c) * (pbVar6[7] - uStack_4c) +
                 (pbVar6[6] - uVar15) * (pbVar6[6] - uVar15);
        if (uVar10 < uVar8) {
          bVar11 = bVar17 + 3;
          iVar3 = (uint)bVar11 << 0x18;
          if (uVar10 == 0) break;
        }
        else {
          bVar11 = (byte)((uint)iVar3 >> 0x18);
          uVar10 = uVar8;
        }
        uVar18 = uVar18 + 4;
        pbVar6 = pbVar6 + 0x10;
      } while (uVar18 < 0x100);
      iVar3 = 0;
      if (0 < unaff_ESI[3]) {
        iVar14 = unaff_ESI[2];
        do {
          pbVar6 = (byte *)((unaff_ESI[1] + iVar3) * piVar2[6] + *unaff_ESI + iStack_40);
          iVar7 = 0;
          if (0 < iVar14) {
            do {
              *pbVar6 = bVar11;
              iVar14 = unaff_ESI[2];
              pbVar6 = pbVar6 + 1;
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar14);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < unaff_ESI[3]);
      }
      goto LAB_004cb34a;
    }
  }
  FUN_004ca290(iStack_40,piVar2,1);
  if (iVar14 != 0) {
    return 1;
  }
switchD_004caebc_caseD_3:
  return 0;
}

