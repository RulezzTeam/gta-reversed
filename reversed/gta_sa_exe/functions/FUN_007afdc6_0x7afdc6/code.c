/*
 * Decompiled function
 * Entry address: 0x7afdc6
 * Signature: undefined FUN_007afdc6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

void FUN_007afdc6(uint param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  uVar2 = 0;
  bVar1 = false;
  if (param_5 != 0) {
    do {
      if (*(int *)(in_ECX + 0xe4) == *(int *)(param_4 + uVar2 * 4)) {
        bVar1 = true;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_5);
  }
  if ((*(uint *)(in_ECX + 0xe0) <= param_1) || (bVar1)) {
    *(undefined4 *)(in_ECX + 0xd0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xd4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
    puStack_8 = operator_new(*(int *)(in_ECX + 0x70) << 2);
    if (puStack_8 == (undefined4 *)0x0) goto LAB_007aff98;
    puVar7 = puStack_8;
    for (uVar2 = *(uint *)(in_ECX + 0x70) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar7 = 0xffffffff;
      puVar7 = puVar7 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar7 = 0xff;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    uVar2 = 0;
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + uVar2 * 4);
        if (((*(int *)(in_ECX + 0x60) == *piVar6) && (piVar6[1] == -1)) &&
           ((uint)piVar6[2] < *(uint *)(in_ECX + 0x70))) {
          if (((uint)piVar6[0xb] < param_1) && (param_1 <= (uint)piVar6[0xf])) {
            puStack_8[piVar6[2]] = 0;
          }
          uVar5 = piVar6[0xb];
          if ((param_1 <= uVar5) && (uVar5 < (uint)puStack_8[piVar6[2]])) {
            puStack_8[piVar6[2]] = uVar5;
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(in_ECX + 8));
    }
    uVar2 = 0;
    *(undefined4 *)(in_ECX + 0xe4) = 0;
    *(undefined4 *)(in_ECX + 0xe0) = 0;
    if (*(int *)(in_ECX + 0x70) != 0) {
      do {
        uVar5 = 0;
        if (param_5 == 0) {
LAB_007afec1:
          if (*(uint *)(in_ECX + 0xe0) < (uint)puStack_8[uVar2]) {
            *(uint *)(in_ECX + 0xe4) = uVar2;
            *(undefined4 *)(in_ECX + 0xe0) = puStack_8[uVar2];
          }
        }
        else {
          do {
            if (uVar2 == *(uint *)(param_4 + uVar5 * 4)) break;
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_5);
          if (param_5 <= uVar5) goto LAB_007afec1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(in_ECX + 0x70));
    }
    if (*(uint *)(in_ECX + 0xe0) <= param_1) {
      *(undefined4 *)(in_ECX + 0xe0) = 0xffffffff;
      *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0x70);
    }
  }
  param_5 = 0;
  iVar4 = (-(uint)(param_3 != 1) & 0xfffffffd) + 3;
  if (param_3 != 0) {
    piVar6 = (int *)(in_ECX + 0xd0 + iVar4 * 4);
    do {
      if (*piVar6 != -1) {
        *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar6 * 4) + 0x34) = param_1;
      }
      iVar3 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0xe4),iVar4,0);
      *piVar6 = iVar3;
      if (iVar3 == -1) break;
      iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + iVar3 * 4);
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(uint *)(iVar3 + 0x2c) = param_1;
      *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(in_ECX + 0xe0);
      *(uint *)(iVar3 + 0x38) = param_1;
      *(uint *)(iVar3 + 0x3c) = param_1;
      *(undefined4 *)(iVar3 + 0x40) = 1;
      if (param_2 != 0) {
        *(int *)(param_2 + param_5 * 4) = *piVar6;
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
      param_5 = param_5 + 1;
    } while (param_5 < param_3);
  }
LAB_007aff98:
                    /* WARNING: Subroutine does not return */
  _free(puStack_8);
}

