/*
 * Decompiled function
 * Entry address: 0x771648
 * Signature: undefined FUN_00771648(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076fa58 @ 0x76fa58 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_00771648(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  char *pcVar8;
  
  iVar3 = FUN_0076fa58(param_1);
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = pcVar4 + (1 - (int)(param_1 + 1));
  pcVar5 = operator_new((uint)pcVar4);
  if (pcVar5 != (char *)0x0) {
    pcVar8 = pcVar5;
    for (uVar7 = (uint)pcVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar7 = (uint)pcVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar8 = *param_1;
      param_1 = param_1 + 1;
      pcVar8 = pcVar8 + 1;
    }
    puVar6 = operator_new(0x24);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + iVar3 * 4);
      puVar6[3] = 0;
      puVar6[1] = param_2;
      *puVar6 = pcVar5;
      puVar6[2] = param_3;
      puVar6[8] = uVar2;
    }
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 **)(in_ECX + iVar3 * 4) = puVar6;
      return 0;
    }
  }
  return 0x8007000e;
}

