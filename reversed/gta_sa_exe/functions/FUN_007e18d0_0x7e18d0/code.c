/*
 * Decompiled function
 * Entry address: 0x7e18d0
 * Signature: undefined FUN_007e18d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e9430 @ 0x7e9430 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: char * | char
 * TYPE: int * | int
 */

undefined4 FUN_007e18d0(undefined4 *param_1)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (piVar1 = (int *)param_1[7], piVar1 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if (*piVar1 != 0xd) {
    *piVar1 = 0xd;
    *(undefined4 *)(param_1[7] + 4) = 0;
  }
  iVar8 = param_1[1];
  if (iVar8 == 0) {
    return 0xfffffffb;
  }
  pcVar2 = (char *)*param_1;
  uVar6 = *(uint *)(param_1[7] + 4);
  pcVar7 = pcVar2;
  do {
    if (3 < uVar6) break;
    if (*pcVar7 == (&DAT_00883720)[uVar6]) {
      uVar6 = uVar6 + 1;
    }
    else if (*pcVar7 == '\0') {
      uVar6 = 4 - uVar6;
    }
    else {
      uVar6 = 0;
    }
    pcVar7 = pcVar7 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *param_1 = pcVar7;
  param_1[1] = iVar8;
  param_1[2] = pcVar7 + (param_1[2] - (int)pcVar2);
  *(uint *)(param_1[7] + 4) = uVar6;
  if (uVar6 != 4) {
    return 0xfffffffd;
  }
  puVar3 = (uint *)param_1[7];
  uVar4 = param_1[2];
  uVar5 = param_1[5];
  if (puVar3 != (uint *)0x0) {
    param_1[5] = 0;
    param_1[2] = 0;
    param_1[6] = 0;
    *puVar3 = -(uint)(puVar3[3] != 0) & 7;
    FUN_007e9430(*(undefined4 *)(param_1[7] + 0x14),param_1,0);
  }
  param_1[2] = uVar4;
  param_1[5] = uVar5;
  *(undefined4 *)param_1[7] = 7;
  return 0;
}

