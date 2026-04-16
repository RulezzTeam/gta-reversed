/*
 * Decompiled function
 * Entry address: 0x4b7a70
 * Signature: undefined FUN_004b7a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_004b7a70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_004b5570();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 200;
    *(undefined2 *)(puVar1 + 4) = 0xffff;
    *puVar1 = &PTR_LAB_0085b6e8;
    puVar1[5] = *(undefined4 *)(in_ECX + 0x14);
    puVar1[6] = *(undefined4 *)(in_ECX + 0x18);
    puVar1[7] = *(undefined4 *)(in_ECX + 0x1c);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

