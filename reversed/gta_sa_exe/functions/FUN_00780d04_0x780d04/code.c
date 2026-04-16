/*
 * Decompiled function
 * Entry address: 0x780d04
 * Signature: undefined FUN_00780d04(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ftol @ 0x824f34 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00780d04(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uStack_8;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  if ((*(int *)(in_ECX + 0x14) - iVar4) - 1U < *(int *)(in_ECX + 0x10) + 4U) {
    iVar2 = *(int *)(in_ECX + 8);
    uVar5 = __ftol();
    uStack_8 = iVar2 + iVar4;
    if (uStack_8 <= uVar5) {
      uStack_8 = uVar5;
    }
    puVar6 = operator_new(uStack_8 + 3 & 0xfffffffc);
    if (puVar6 != (undefined4 *)0x0) {
      uVar9 = (*(int *)(in_ECX + 0xc) - (int)*(undefined4 **)(in_ECX + 0x14)) + *(int *)(in_ECX + 8)
      ;
      puVar10 = (undefined4 *)((int)puVar6 + (uStack_8 - uVar9));
      puVar11 = *(undefined4 **)(in_ECX + 0x14);
      puVar12 = puVar10;
      for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      iVar4 = *(int *)(in_ECX + 0x14);
      for (piVar8 = *(int **)(in_ECX + 0xc); piVar8 < *(int **)(in_ECX + 0x10); piVar8 = piVar8 + 1)
      {
        *puVar6 = (undefined1 *)((int)puVar10 + (*piVar8 - iVar4));
        puVar6 = puVar6 + 1;
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0xc));
    }
    uVar7 = 0x8007000e;
  }
  else {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + (-1 - iVar4);
    pcVar3 = *(char **)(in_ECX + 0x14);
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    **(undefined4 **)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x14);
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 4;
    uVar7 = 0;
  }
  return uVar7;
}

