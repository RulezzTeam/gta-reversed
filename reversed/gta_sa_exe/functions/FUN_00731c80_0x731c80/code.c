/*
 * Decompiled function
 * Entry address: 0x731c80
 * Signature: undefined FUN_00731c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731b80 @ 0x731b80 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

int FUN_00731c80(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00731b80();
  *puVar1 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  *(undefined2 *)((int)puVar1 + 6) = 0xffff;
  uVar2 = FUN_0053cf30(param_1);
  puVar1[2] = uVar2;
  return ((int)puVar1 - *DAT_00c8800c) / 0xc;
}

