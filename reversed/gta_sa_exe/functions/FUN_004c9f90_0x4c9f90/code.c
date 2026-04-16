/*
 * Decompiled function
 * Entry address: 0x4c9f90
 * Signature: undefined FUN_004c9f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004c9f90(undefined4 param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 unaff_EBP;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_28;
  undefined1 auStack_20 [4];
  undefined4 *puStack_1c;
  int *piStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar3 = param_2;
  iVar2 = DAT_00b4e9e0;
  if (param_2[1] != 0) {
    return 0;
  }
  puVar1 = (undefined4 *)*param_2;
  do {
    puVar5 = puVar1;
    puVar1 = (undefined4 *)*puVar5;
  } while (puVar5 != (undefined4 *)*puVar5);
  uStack_38 = param_3 & 1;
  iStack_40 = 0x800;
  if (uStack_38 == 0) {
    iStack_40 = 0x8810;
  }
  switch(*(byte *)(param_2 + 8) & 7) {
  case 0:
  case 4:
    bVar9 = *(byte *)(DAT_00b4e9e0 + 9 + (int)puVar5);
    piVar7 = *(int **)(DAT_00b4e9e0 + (int)puVar5);
    puVar1 = (undefined4 *)((int)param_2 + DAT_00b4e9e0 + 0xc);
    param_2 = (int *)CONCAT31(param_2._1_3_,bVar9);
    puVar8 = puVar1;
    if ((bVar9 & 0xf) == 0) {
      bVar9 = 0;
      iVar4 = (**(code **)(*piVar7 + 0x48))(piVar7,(int)param_3 >> 8 & 0xff);
    }
    else {
      iVar4 = (**(code **)(*piVar7 + 0x48))(piVar7,bVar9 >> 4);
      bVar9 = (byte)((uint)piVar7 >> 0x18);
    }
    if (-1 < iVar4) {
      piVar7 = (int *)*puVar1;
      if (puVar5 == puVar3) {
        iVar4 = (**(code **)(*piVar7 + 0x34))(piVar7,(int)puVar3 + iVar2 + 0x10,0,unaff_EBP);
      }
      else {
        iStack_40 = (int)*(short *)(puVar3 + 7);
        iStack_3c = (int)*(short *)((int)puVar3 + 0x1e);
        uStack_38 = puVar3[3] + iStack_40;
        iStack_34 = puVar3[4] + iStack_3c;
        iVar4 = (**(code **)(*piVar7 + 0x34))
                          (piVar7,(int)puVar3 + iVar2 + 0x10,&iStack_40,unaff_EBP);
      }
      if (-1 < iVar4) {
        if ((uStack_14 & 2) != 0) {
          *(byte *)((int)puVar3 + 0x22) = *(byte *)((int)puVar3 + 0x22) | 2;
        }
        if (puVar8 != (undefined4 *)0x0) {
          *(byte *)((int)puVar3 + 0x22) = *(byte *)((int)puVar3 + 0x22) | 4;
        }
        goto LAB_004ca214;
      }
    }
    break;
  case 2:
  case 5:
    if ((*(byte *)(param_2 + 8) & 7) == 5) {
      bVar9 = *(byte *)(DAT_00b4e9e0 + 9 + (int)puVar5);
      piVar7 = *(int **)(DAT_00b4e9e0 + (int)puVar5);
      param_2 = (int *)CONCAT31(param_2._1_3_,bVar9);
      if ((bVar9 & 0xf) == 0) {
        iVar4 = (**(code **)(*piVar7 + 0x48))(piVar7,(int)param_3 >> 8 & 0xff,&param_2);
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 0x48))(piVar7,bVar9 >> 4);
      }
      if (iVar4 < 0) {
        return 0;
      }
    }
    else if (*(int *)(DAT_00b4e9e0 + 0x1c + (int)puVar5) == 0) {
      param_2 = DAT_00c97c30;
    }
    else {
      param_2 = *(int **)(DAT_00b4e9e0 + (int)puVar5);
    }
    puVar11 = auStack_20;
    (**(code **)(*param_2 + 0x30))(param_2);
    uVar10 = 0;
    puVar1 = (undefined4 *)((int)puVar3 + iVar2 + 0xc);
    puVar8 = puVar1;
    iVar4 = (**(code **)(*DAT_00c97c28 + 0x90))
                      (DAT_00c97c28,uStack_10,uStack_c,uStack_28,2,puVar1,0);
    bVar9 = (byte)((uint)puVar8 >> 0x18);
    if (-1 < iVar4) {
      if ((uStack_14 & 2) != 0) {
        (**(code **)(*DAT_00c97c28 + 0x80))(DAT_00c97c28,piStack_18,*puVar1);
      }
      if (puVar5 == puVar3) {
        iVar4 = (**(code **)(*(int *)*puVar1 + 0x34))
                          ((int *)*puVar1,(int)puVar3 + iVar2 + 0x10,0,uVar10);
      }
      else {
        iVar4 = (**(code **)(*(int *)*puVar1 + 0x34))
                          ((int *)*puVar1,(int)puVar3 + iVar2 + 0x10,&stack0xffffffb0,uVar10);
      }
      if (iVar4 < 0) {
        (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
      }
      else {
        if ((uStack_14 & 2) != 0) {
          *(byte *)((int)puVar3 + 0x22) = *(byte *)((int)puVar3 + 0x22) | 2;
        }
        if (puVar11 != (undefined1 *)0x0) {
          *(byte *)((int)puVar3 + 0x22) = *(byte *)((int)puVar3 + 0x22) | 4;
        }
      }
    }
    if ((*(byte *)(puVar3 + 8) & 7) == 5) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
    }
    if (-1 < iVar4) {
LAB_004ca214:
      puVar3[1] = *(undefined4 *)((int)puVar3 + iVar2 + 0x14);
      puVar3[10] = puVar3[3];
      iVar4 = (int)puVar3[3] >> (bVar9 & 0x1f);
      puVar3[0xb] = puVar3[4];
      iVar6 = (int)puVar3[4] >> (bVar9 & 0x1f);
      puVar3[3] = iVar4;
      puVar3[4] = iVar6;
      if (iVar4 == 0) {
        puVar3[3] = 1;
      }
      if (iVar6 == 0) {
        puVar3[4] = 1;
      }
      puVar3[6] = *(undefined4 *)((int)puVar3 + iVar2 + 0x10);
      *(byte *)((int)puVar3 + iVar2 + 0xb) = bVar9;
      *puStack_1c = puVar3[1];
      return 1;
    }
  }
  return 0;
}

