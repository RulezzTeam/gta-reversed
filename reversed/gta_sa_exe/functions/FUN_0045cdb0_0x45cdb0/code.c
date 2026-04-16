/*
 * Decompiled function
 * Entry address: 0x45cdb0
 * Signature: undefined FUN_0045cdb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045ba90 @ 0x45ba90 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_0045cdb0(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  FUN_0045ba90(param_1,param_2);
  *(undefined4 *)(param_1 + 0x5a4) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(param_1 + 0x5a8) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(param_1 + 0x5ac) = *(undefined4 *)(in_ECX + 0x3c);
  *(undefined1 *)(param_1 + 0x5c0) = *(undefined1 *)(in_ECX + 0x48);
  if (*(int *)(in_ECX + 0x40) != 0) {
    piVar2 = (int *)(param_1 + 0x5d0);
    if (*(int *)(param_1 + 0x5d0) != 0) {
      FUN_00571a00(piVar2);
    }
    if ((*(byte *)(*(int *)(&DAT_0097f67c + *(int *)(in_ECX + 0x40) * 4) + DAT_00b74494[1]) & 0x80)
        == 0) {
      iVar1 = *(int *)(&DAT_0097f67c + *(int *)(in_ECX + 0x40) * 4) * 0xa18 + *DAT_00b74494;
    }
    else {
      iVar1 = 0;
    }
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      FUN_00571b70(piVar2);
    }
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    piVar2 = (int *)(param_1 + 0x5d4);
    if (*(int *)(param_1 + 0x5d4) != 0) {
      FUN_00571a00(piVar2);
    }
    if (*(char *)(*(int *)(&DAT_0097f67c + *(int *)(in_ECX + 0x44) * 4) + DAT_00b74494[1]) < '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(&DAT_0097f67c + *(int *)(in_ECX + 0x44) * 4) * 0xa18 + *DAT_00b74494;
    }
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      FUN_00571b70(piVar2);
    }
  }
  return;
}

