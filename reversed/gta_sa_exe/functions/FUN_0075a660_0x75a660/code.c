/*
 * Decompiled function
 * Entry address: 0x75a660
 * Signature: undefined FUN_0075a660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_0075a660(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if (*param_1 == 0) {
    return 0;
  }
  piVar4 = (int *)(**(code **)(DAT_00c97b24 + 0x144))
                            (*(undefined4 *)(DAT_00c9b8c0 + 4 + DAT_00c97b24),0x30502);
  piVar4[1] = 0;
  piVar4[2] = 0;
  for (iVar5 = *param_1; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
    piVar4[2] = piVar4[2] + *(int *)(iVar5 + 4) + 6;
  }
  iVar5 = (**(code **)(DAT_00c97b24 + 0x134))(piVar4[2] << 2,0x30502);
  *piVar4 = iVar5;
  piVar8 = (int *)*param_1;
  uVar6 = 0;
  if (piVar8[1] != 0) {
    do {
      *(undefined2 *)(*piVar4 + piVar4[1] * 2) = *(undefined2 *)(*piVar8 + uVar6 * 2);
      uVar6 = uVar6 + 1;
      piVar4[1] = piVar4[1] + 1;
    } while (uVar6 < (uint)piVar8[1]);
  }
  (**(code **)(DAT_00c97b24 + 0x138))(*piVar8);
  piVar7 = (int *)piVar8[3];
  *piVar8 = 0;
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9b8c0 + 4 + DAT_00c97b24),piVar8);
  do {
    if (piVar7 == (int *)0x0) {
      *param_1 = (int)piVar4;
      piVar4[3] = 0;
      return 1;
    }
    if (piVar7 != (int *)0x0) {
      uVar6 = piVar4[1];
      piVar8 = piVar7;
      do {
        if (*(short *)(*piVar4 + -2 + uVar6 * 2) == *(short *)*piVar8) {
          if (((uVar6 & 1) == 0) || (param_2 == 0)) goto LAB_0075a839;
          *(undefined2 *)(*piVar4 + uVar6 * 2) = *(undefined2 *)*piVar8;
          iVar5 = piVar4[1] + 1;
          goto LAB_0075a836;
        }
        piVar8 = (int *)piVar8[3];
      } while (piVar8 != (int *)0x0);
    }
    if (piVar7 != (int *)0x0) {
      uVar6 = piVar4[1];
      iVar5 = *piVar4;
      piVar8 = piVar7;
      do {
        if (*(short *)(iVar5 + -4 + uVar6 * 2) == *(short *)*piVar8) {
          if (((uVar6 & 1) != 0) || (param_2 == 0)) {
            *(undefined2 *)(iVar5 + uVar6 * 2) = *(undefined2 *)*piVar8;
            iVar5 = piVar4[1] + 1;
            goto LAB_0075a836;
          }
          *(undefined2 *)(iVar5 + uVar6 * 2) = *(undefined2 *)*piVar8;
          *(undefined2 *)(*piVar4 + 2 + piVar4[1] * 2) = *(undefined2 *)*piVar8;
          goto LAB_0075a830;
        }
        piVar8 = (int *)piVar8[3];
      } while (piVar8 != (int *)0x0);
    }
    uVar6 = piVar4[1];
    if (((uVar6 & 1) == 0) || (param_2 == 0)) {
      *(undefined2 *)(*piVar4 + uVar6 * 2) = *(undefined2 *)(*piVar4 + -2 + uVar6 * 2);
      *(undefined2 *)(*piVar4 + 2 + piVar4[1] * 2) = *(undefined2 *)*piVar7;
      piVar8 = piVar7;
LAB_0075a830:
      iVar5 = piVar4[1] + 2;
    }
    else {
      *(undefined2 *)(*piVar4 + uVar6 * 2) = *(undefined2 *)(*piVar4 + -2 + uVar6 * 2);
      *(undefined2 *)(*piVar4 + 2 + piVar4[1] * 2) = *(undefined2 *)*piVar7;
      *(undefined2 *)(*piVar4 + 4 + piVar4[1] * 2) = *(undefined2 *)*piVar7;
      iVar5 = piVar4[1] + 3;
      piVar8 = piVar7;
    }
LAB_0075a836:
    piVar4[1] = iVar5;
LAB_0075a839:
    uVar6 = 0;
    if (piVar8[1] != 0) {
      do {
        *(undefined2 *)(*piVar4 + piVar4[1] * 2) = *(undefined2 *)(*piVar8 + uVar6 * 2);
        uVar6 = uVar6 + 1;
        piVar4[1] = piVar4[1] + 1;
      } while (uVar6 < (uint)piVar8[1]);
    }
    (**(code **)(DAT_00c97b24 + 0x138))(*piVar8);
    *piVar8 = 0;
    if (piVar7 == piVar8) {
      piVar7 = (int *)piVar7[3];
    }
    else {
      piVar3 = (int *)piVar7[3];
      piVar2 = piVar7;
      while (piVar1 = piVar3, piVar1 != piVar8) {
        piVar2 = piVar1;
        piVar3 = (int *)piVar1[3];
      }
      piVar2[3] = piVar8[3];
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9b8c0 + 4 + DAT_00c97b24),piVar8);
  } while( true );
}

