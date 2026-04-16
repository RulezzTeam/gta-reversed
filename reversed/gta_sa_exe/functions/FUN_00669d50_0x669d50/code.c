/*
 * Decompiled function
 * Entry address: 0x669d50
 * Signature: undefined FUN_00669d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00669d50(int param_1)

{
  int in_ECX;
  
  if ((((*(short *)(in_ECX + 0x18) != *(short *)(param_1 + 0x18)) ||
       (*(short *)(in_ECX + 0x1a) != *(short *)(param_1 + 0x1a))) ||
      (*(short *)(in_ECX + 0x1c) != *(short *)(param_1 + 0x1c))) ||
     (*(short *)(in_ECX + 0x1e) != *(short *)(param_1 + 0x1e))) {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(param_1 + 0x10);
    *(byte *)(in_ECX + 0x24) = *(byte *)(in_ECX + 0x24) | 4;
  }
  return;
}

