/*
 * Decompiled function
 * Entry address: 0x4b7810
 * Signature: undefined FUN_004b7810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_004b7810(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar2 = (undefined4 *)FUN_004b5570();
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0xc);
    puVar2[1] = 0;
    puVar2[3] = uVar1;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_LAB_0085b4c8;
    return puVar2;
  }
  return (undefined4 *)0x0;
}

