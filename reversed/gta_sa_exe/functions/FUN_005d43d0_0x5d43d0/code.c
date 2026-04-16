/*
 * Decompiled function
 * Entry address: 0x5d43d0
 * Signature: undefined FUN_005d43d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void FUN_005d43d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *in_ECX = *puVar1;
  in_ECX[1] = puVar1[1];
  in_ECX[2] = puVar1[2];
  in_ECX[3] = *(undefined4 *)(param_1 + 0x540);
  in_ECX[4] = *(undefined4 *)(param_1 + 0x548);
  *(undefined1 *)(in_ECX + 0x60) = *(undefined1 *)(param_1 + 0x484);
  *(undefined1 *)((int)in_ECX + 0x181) = *(undefined1 *)(param_1 + 0x718);
  *(undefined1 *)((int)in_ECX + 0x182) = *(undefined1 *)(param_1 + 0x2f);
  *(undefined1 *)(in_ECX + 0x62) = *(undefined1 *)(param_1 + 0x72d);
  *(undefined1 *)((int)in_ECX + 0x189) = *(undefined1 *)(param_1 + 0x72e);
  in_ECX[0x61] = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x78c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(iVar2 + 0x38) != 0) {
      iVar3 = *(int *)(iVar2 + 0x38);
    }
    if (*(char *)(iVar3 + 0x32) != '\0') {
      in_ECX[0x61] = (iVar2 - *DAT_0096a7d8) / 0x3c;
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0x5a0);
  puVar4 = in_ECX + 5;
  for (iVar2 = 0x5b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

