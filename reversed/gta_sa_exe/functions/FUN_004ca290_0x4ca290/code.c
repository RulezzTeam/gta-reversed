/*
 * Decompiled function
 * Entry address: 0x4ca290
 * Signature: undefined FUN_004ca290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f3cd0 @ 0x7f3cd0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004ca290(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puVar3 = param_2;
  iVar2 = DAT_00b4e9e0;
  if (param_2[1] == 0) {
    return 0;
  }
  switch(*(byte *)(param_2 + 8) & 7) {
  case 0:
  case 4:
    piVar1 = *(int **)((int)param_2 + DAT_00b4e9e0 + 0xc);
    (**(code **)(*piVar1 + 0x38))(piVar1);
    piVar1 = *(int **)((int)puVar3 + iVar2 + 0xc);
    (**(code **)(*piVar1 + 8))(piVar1);
    puVar3[3] = puVar3[10];
    bVar5 = *(byte *)((int)puVar3 + 0x22);
    puVar3[4] = puVar3[0xb];
    puVar3[6] = 0;
    puVar3[1] = 0;
    if (((((bVar5 & 4) != 0) && ((*(byte *)((int)puVar3 + 0x23) & 0x10) != 0)) &&
        (*(char *)((int)puVar3 + iVar2 + 0xb) == '\0')) &&
       ((*(byte *)((int)puVar3 + iVar2 + 10) & 0xf) == 0)) {
      *(byte *)((int)puVar3 + 0x22) = bVar5 & 0xf9;
      *(undefined1 *)((int)puVar3 + iVar2 + 0xb) = 0xff;
      piVar1 = (int *)*puVar3;
      do {
        piVar8 = piVar1;
        piVar1 = (int *)*piVar8;
      } while (piVar8 != (int *)*piVar8);
      FUN_007f3cd0(piVar8,0);
      return 1;
    }
LAB_004ca4a3:
    *(byte *)((int)puVar3 + 0x22) = bVar5 & 0xf9;
    return 1;
  default:
    return 0;
  case 2:
  case 5:
    break;
  }
  param_2[3] = param_2[10];
  param_2[4] = param_2[0xb];
  param_2[6] = 0;
  param_2[1] = 0;
  piVar1 = *(int **)((int)param_2 + iVar2 + 0xc);
  (**(code **)(*piVar1 + 0x38))(piVar1);
  if ((*(byte *)((int)puVar3 + 0x22) & 4) == 0) {
    piVar1 = *(int **)((int)puVar3 + iVar2 + 0xc);
    (**(code **)(*piVar1 + 8))(piVar1);
    bVar5 = *(byte *)((int)puVar3 + 0x22);
    goto LAB_004ca4a3;
  }
  puVar4 = (undefined4 *)*puVar3;
  do {
    puVar6 = puVar4;
    puVar4 = (undefined4 *)*puVar6;
  } while (puVar6 != (undefined4 *)*puVar6);
  if ((*(byte *)(puVar3 + 8) & 7) == 5) {
    bVar5 = *(byte *)(DAT_00b4e9e0 + 9 + (int)puVar6);
    piVar1 = *(int **)(DAT_00b4e9e0 + (int)puVar6);
    if ((bVar5 & 0xf) == 0) {
      iVar7 = (**(code **)(*piVar1 + 0x48))
                        (piVar1,*(undefined1 *)((int)puVar3 + iVar2 + 0xb),&param_1);
    }
    else {
      iVar7 = (**(code **)(*piVar1 + 0x48))
                        (piVar1,bVar5 >> 4,*(undefined1 *)((int)puVar3 + iVar2 + 0xb),&param_1);
    }
    if (iVar7 < 0) goto LAB_004ca45b;
  }
  else if (*(int *)(DAT_00b4e9e0 + 0x1c + (int)puVar6) == 0) {
    param_1 = DAT_00c97c30;
  }
  else {
    param_1 = *(int **)(DAT_00b4e9e0 + (int)puVar6);
  }
  if (puVar6 == puVar3) {
    (**(code **)(*DAT_00c97c28 + 0x78))
              (DAT_00c97c28,*(undefined4 *)((int)puVar3 + iVar2 + 0xc),0,param_1,0);
  }
  else {
    iStack_14 = (int)*(short *)(puVar3 + 7);
    iStack_10 = (int)*(short *)((int)puVar3 + 0x1e);
    iStack_c = puVar3[3] + iStack_14;
    iStack_8 = puVar3[4] + iStack_10;
    (**(code **)(*DAT_00c97c28 + 0x78))
              (DAT_00c97c28,*(undefined4 *)((int)puVar3 + iVar2 + 0xc),&iStack_14,param_1,
               &stack0xffffffe4);
  }
  if ((*(byte *)(puVar3 + 8) & 7) == 5) {
    (**(code **)(*param_1 + 8))(param_1);
  }
LAB_004ca45b:
  piVar1 = *(int **)((int)puVar3 + iVar2 + 0xc);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(byte *)((int)puVar3 + 0x22) = *(byte *)((int)puVar3 + 0x22) & 0xf9;
  if ((*(byte *)(puVar3 + 8) & 7) != 5) {
    return 1;
  }
  if ((*(byte *)((int)puVar3 + 0x23) & 0x10) == 0) {
    return 1;
  }
  if (*(char *)((int)puVar3 + iVar2 + 0xb) != '\0') {
    return 1;
  }
  *(undefined1 *)((int)puVar3 + iVar2 + 0xb) = 0xff;
  FUN_007f3cd0(puVar6,0);
  return 1;
}

