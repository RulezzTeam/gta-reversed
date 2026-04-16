/*
 * Decompiled function
 * Entry address: 0x7b18ac
 * Signature: undefined FUN_007b18ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b0d9c @ 0x7b0d9c | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007b18ac(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uStack_c;
  
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar3 = *puVar1;
  if ((uVar3 & 0xff000000) == 0x25000000) {
    uVar3 = uVar3 & 0xffffff;
    piVar6 = (int *)puVar1[2];
    piVar7 = piVar6 + uVar3;
    iVar2 = *(int *)(in_ECX + 0x14);
    piVar4 = piVar7;
    if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar2 + *piVar6 * 4) * 4) + 4) &
         0x80) == 0) &&
       (piVar4 = piVar6, piVar6 = piVar7,
       (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar2 + *piVar7 * 4) * 4) + 4) &
       0x80) == 0)) {
      return 1;
    }
    if (uVar3 != 0) {
      uVar8 = 0;
      piVar7 = piVar6;
      do {
        if (*(double *)
             (*(int *)(iVar2 + *(int *)(((int)piVar4 - (int)piVar6) + (int)piVar7) * 4) + 0x10) !=
            2.0) {
          return 1;
        }
        if (((*(uint *)(*(int *)(iVar2 + *piVar7 * 4) + 0x20) & 0xf0000) != 0x20000) &&
           ((*(uint *)(in_ECX + 0x90) & 0x40000) != 0)) {
          return 1;
        }
        uVar8 = uVar8 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar8 < uVar3);
    }
  }
  else {
    if ((uVar3 & 0xff000000) != 0x24000000) {
      return 1;
    }
    piVar6 = (int *)puVar1[2];
    uVar3 = uVar3 & 0xffffff;
    uStack_c = 0;
    piVar7 = piVar6;
    if (uVar3 != 0) {
      do {
        if (*piVar7 != piVar7[uVar3]) {
          return 1;
        }
        if (((*(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar7 * 4) + 0x20) & 0xf0000) !=
             0x20000) && ((*(uint *)(in_ECX + 0x90) & 0x40000) != 0)) {
          return 1;
        }
        uStack_c = uStack_c + 1;
        piVar7 = piVar7 + 1;
      } while (uStack_c < uVar3);
    }
  }
  uVar5 = FUN_007b0d9c(0x40000,0x20000,piVar6,0x40000,0);
  return uVar5;
}

