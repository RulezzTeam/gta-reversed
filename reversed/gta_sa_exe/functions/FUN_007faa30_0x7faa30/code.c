/*
 * Decompiled function
 * Entry address: 0x7faa30
 * Signature: undefined FUN_007faa30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

bool FUN_007faa30(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = 0;
  piVar7 = param_1 + 1;
  cVar1 = (char)param_1[1];
  while (cVar1 != '\x11') {
    piVar2 = piVar7 + 2;
    piVar7 = piVar7 + 2;
    iVar8 = iVar8 + 1;
    cVar1 = (char)*piVar2;
  }
  iVar8 = iVar8 + 1;
  uVar6 = 0;
  if (DAT_00c97c58 != 0) {
    piVar7 = (int *)(DAT_00c97c60 + 8);
    do {
      if (piVar7[-1] == iVar8) {
        uVar5 = (uint)(iVar8 * 8) >> 2;
        if (uVar5 == 0) {
LAB_007faa94:
          if (uVar6 < DAT_00c97c58) {
            iVar8 = uVar6 * 0xc;
            piVar7 = *(int **)(iVar8 + DAT_00c97c60);
            if (piVar7 == (int *)0x0) {
              (**(code **)(*DAT_00c97c28 + 0x158))
                        (DAT_00c97c28,*(undefined4 *)(iVar8 + DAT_00c97c60 + 8),iVar8 + DAT_00c97c60
                        );
            }
            else {
              (**(code **)(*piVar7 + 4))(piVar7);
            }
            iVar8 = *(int *)(iVar8 + DAT_00c97c60);
            *param_1 = iVar8;
            return iVar8 != 0;
          }
          break;
        }
        piVar2 = param_1;
        while (*(int *)((*piVar7 - (int)param_1) + (int)piVar2) == *piVar2) {
          piVar2 = piVar2 + 1;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_007faa94;
        }
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 3;
    } while (uVar6 < DAT_00c97c58);
  }
  if (DAT_00c97c5c <= DAT_00c97c58) {
    DAT_00c97c5c = DAT_00c97c5c + 0x10;
    if (DAT_00c97c60 == 0) {
      DAT_00c97c60 = (**(code **)(DAT_00c97b24 + 0x134))(DAT_00c97c5c * 0xc);
    }
    else {
      DAT_00c97c60 = (**(code **)(DAT_00c97b24 + 0x13c))
                               (DAT_00c97c60,DAT_00c97c5c * 0xc,&DAT_01040411);
    }
  }
  iVar3 = (**(code **)(*DAT_00c97c28 + 0x158))(DAT_00c97c28,param_1,param_2);
  if (-1 < iVar3) {
    *(int *)(DAT_00c97c60 + DAT_00c97c58 * 0xc) = *param_2;
    *(int *)(DAT_00c97c60 + 4 + DAT_00c97c58 * 0xc) = iVar8;
    uVar4 = (**(code **)(DAT_00c97b24 + 0x134))(iVar8 * 8,0x40411);
    *(undefined4 *)(DAT_00c97c60 + 8 + DAT_00c97c58 * 0xc) = uVar4;
    piVar7 = *(int **)(DAT_00c97c60 + 8 + DAT_00c97c58 * 0xc);
    for (uVar6 = (uint)(iVar8 * 8) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar7 = *param_1;
      param_1 = param_1 + 1;
      piVar7 = piVar7 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(char *)piVar7 = (char)*param_1;
      param_1 = (int *)((int)param_1 + 1);
      piVar7 = (int *)((int)piVar7 + 1);
    }
    DAT_00c97c58 = DAT_00c97c58 + 1;
    return *param_2 != 0;
  }
  *param_2 = 0;
  return *param_2 != 0;
}

