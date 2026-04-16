/*
 * Decompiled function
 * Entry address: 0x7731c6
 * Signature: undefined FUN_007731c6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_007731c6(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  
  iVar2 = param_1;
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        iVar3 = FUN_007850ce(*(undefined4 *)
                              (*(int *)(in_ECX + 0x18) + (*(int *)(param_1 + 0x10) + uVar7) * 4));
        uVar4 = *(int *)(iVar3 + 0x54) + 1;
        if (*(uint *)(param_1 + 0x34) < uVar4) {
          *(uint *)(param_1 + 0x34) = uVar4;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x14));
    }
    puVar5 = operator_new(*(int *)(param_1 + 0x34) << 2);
    *(undefined4 **)(param_1 + 0x38) = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    for (uVar7 = *(uint *)(param_1 + 0x34) & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    piVar1 = (int *)(param_1 + 0x14);
    iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x20);
    param_1 = 0;
    if (*piVar1 != 0) {
      do {
        if (iVar3 == 0) {
          return 0;
        }
        puVar5 = (undefined4 *)
                 FUN_007850ce(*(undefined4 *)
                               (*(int *)(in_ECX + 0x18) + (*(int *)(iVar2 + 0x10) + param_1) * 4));
        iVar6 = FUN_007850b8(*puVar5);
        if ((*(byte *)(iVar6 + 4) & 0x40) == 0) {
          *(int *)(*(int *)(iVar2 + 0x38) + puVar5[0x15] * 4) = *(int *)(iVar3 + 8) + 0x10;
        }
        param_1 = param_1 + 1;
        iVar3 = *(int *)(iVar3 + 0xc);
      } while (param_1 < *(uint *)(iVar2 + 0x14));
    }
  }
  return 0;
}

