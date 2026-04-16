/*
 * Decompiled function
 * Entry address: 0x4b77b0
 * Signature: undefined FUN_004b77b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_004b77b0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_004b5570();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_LAB_0085b488;
    puVar1[3] = *(undefined4 *)(in_ECX + 0xc);
    puVar1[4] = *(undefined4 *)(in_ECX + 0x10);
    puVar1[5] = *(undefined4 *)(in_ECX + 0x14);
    puVar1[6] = *(undefined4 *)(in_ECX + 0x18);
    puVar1[7] = *(undefined4 *)(in_ECX + 0x1c);
    puVar1[8] = *(undefined4 *)(in_ECX + 0x20);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

