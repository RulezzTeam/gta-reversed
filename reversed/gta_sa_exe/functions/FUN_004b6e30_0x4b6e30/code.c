/*
 * Decompiled function
 * Entry address: 0x4b6e30
 * Signature: undefined FUN_004b6e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined4 * FUN_004b6e30(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar3 = (undefined4 *)FUN_004b5570();
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    uVar1 = *(undefined1 *)(in_ECX + 0xc);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_LAB_0085adc0;
    *(undefined1 *)(puVar3 + 3) = uVar1;
    puVar3[4] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}

