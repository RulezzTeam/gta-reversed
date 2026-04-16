/*
 * Decompiled function
 * Entry address: 0x7b1c14
 * Signature: undefined FUN_007b1c14(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: FUN_007b0d9c @ 0x7b0d9c | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: float | float
 */

int FUN_007b1c14(void)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint *puStack_14;
  int *piStack_10;
  uint uStack_c;
  
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  puVar4 = *(uint **)(in_ECX + 0x98);
  if ((*puVar4 & 0xff000000) != 0x24000000) {
    return 1;
  }
  uVar6 = *puVar4 & 0xffffff;
  bVar3 = true;
  if (uVar6 != 0) {
    piVar8 = (int *)puVar4[2];
    piVar9 = piVar8 + uVar6;
    uStack_c = uVar6;
    do {
      if (*piVar8 != *piVar9) {
        bVar3 = false;
      }
      piVar9 = piVar9 + 1;
      piVar8 = piVar8 + 1;
      uStack_c = uStack_c - 1;
    } while (uStack_c != 0);
    if (!bVar3) {
      fVar2 = -0.5;
      goto LAB_007b1ca3;
    }
  }
  puVar4 = (uint *)FUN_007aeeca(uVar6 | 0x24000000,puVar4,0,2,1);
  fVar2 = -1.0;
  puStack_14 = puVar4;
  if (puVar4 == (uint *)0x0) {
    return 1;
  }
LAB_007b1ca3:
  piStack_10 = (int *)puVar4[2];
  iVar5 = *(int *)(in_ECX + 0x14);
  uVar6 = *puVar4 & 0xffffff;
  piVar9 = piStack_10 + uVar6;
  piVar8 = piVar9;
  if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar5 + *piVar9 * 4) * 4) + 4) &
       0x80) == 0) &&
     (iVar1 = *piStack_10, piVar8 = piStack_10, piStack_10 = piVar9,
     (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar5 + iVar1 * 4) * 4) + 4) & 0x80)
     == 0)) {
    return 1;
  }
  uVar7 = 0;
  if (uVar6 != 0) {
    do {
      if (fVar2 != (float)*(double *)(*(int *)(iVar5 + piVar8[uVar7] * 4) + 0x10)) {
        return 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  if (bVar3) {
    piStack_10 = *(int **)(*(int *)(in_ECX + 0x98) + 8);
  }
  else {
    puStack_14 = (uint *)FUN_007aeeca(**(uint **)(in_ECX + 0x98) & 0xffffff | 0x24000000,
                                      *(uint **)(in_ECX + 0x98),0,2,2);
    if (puStack_14 == (uint *)0x0) {
      return 1;
    }
    bVar3 = true;
    if (uVar6 != 0) {
      piVar8 = (int *)puStack_14[2];
      piVar9 = piVar8 + uVar6;
      do {
        if (*piVar8 != *piVar9) {
          bVar3 = false;
        }
        piVar9 = piVar9 + 1;
        piVar8 = piVar8 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      if (!bVar3) {
        return 1;
      }
    }
  }
  iVar5 = FUN_007b0d9c(0x60000,0,piStack_10,0x60000,puStack_14);
  if (iVar5 == 0) {
    *puStack_14 = 0;
    return 0;
  }
  return iVar5;
}

