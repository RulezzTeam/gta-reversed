/*
 * Decompiled function
 * Entry address: 0x76e464
 * Signature: undefined FUN_0076e464(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0076e464(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  uVar9 = 0;
  uVar3 = uVar1 >> 1;
  uVar5 = uVar1;
  if (uVar1 == 0) {
LAB_0076e4ac:
    if (uVar1 == (~uVar1 + 1 & uVar1)) {
      if (uVar1 == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = uVar1 * 2;
      }
      puVar4 = operator_new(iVar7 << 2);
      if (puVar4 != (undefined4 *)0x0) {
        puVar8 = *(undefined4 **)(in_ECX + 0x1c);
        for (uVar9 = *(uint *)(in_ECX + 0x14) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar4 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar4 = puVar4 + 1;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 0x1c));
      }
      goto LAB_0076e593;
    }
    for (uVar9 = *(uint *)(in_ECX + 0x14); uVar3 < uVar9; uVar9 = uVar9 - 1) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x18) + uVar9 * 4);
      *puVar4 = puVar4[-1];
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar9 * 4);
      *puVar4 = puVar4[-1];
    }
    *(uint *)(*(int *)(in_ECX + 0x18) + uVar3 * 4) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar3 * 4) = 1;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  }
  else {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x18) + uVar3 * 4);
      if (uVar2 < param_1) {
        uVar9 = uVar3 + 1;
        uVar6 = uVar5;
      }
      else {
        uVar6 = uVar3;
        if (uVar2 <= param_1) break;
      }
      uVar3 = uVar6 + uVar9 >> 1;
      uVar5 = uVar6;
    } while (uVar9 < uVar6);
    if (uVar5 <= uVar9) goto LAB_0076e4ac;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
LAB_0076e593:
                    /* WARNING: Subroutine does not return */
  _free((void *)0x0);
}

