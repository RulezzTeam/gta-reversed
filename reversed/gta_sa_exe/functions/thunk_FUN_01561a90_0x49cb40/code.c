/*
 * Decompiled function
 * Entry address: 0x49cb40
 * Signature: undefined thunk_FUN_01561a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566280 @ 0x49c9e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xa9a888 | DAT_00a9a888 | read | type:— | value:../../data/globals/DAT_00a9a888/code.c | xrefs:../../data/globals/DAT_00a9a888/references.md
 */

int thunk_FUN_01561a90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
                      undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_00a9a888 != (int *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_01566280();
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_1;
        param_1 = param_1 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar3 = puVar1 + 6;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar1[0xc] = *param_3;
      puVar1[0xd] = param_3[1];
      puVar1[0xe] = param_3[2];
      puVar1[0xf] = param_4;
      *(undefined1 *)(puVar1 + 0x10) = 0;
      *(undefined1 *)((int)puVar1 + 0x41) = 0;
      DAT_00a9a89c = DAT_00a9a89c + 1;
      return ((int)puVar1 - *DAT_00a9a888) / 0x44;
    }
  }
  return -1;
}

