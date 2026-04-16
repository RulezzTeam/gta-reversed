/*
 * Decompiled function
 * Entry address: 0x4afdd0
 * Signature: undefined FUN_004afdd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_004afdd0(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 *)(in_ECX + 0x36) = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(in_ECX + 0x34) = *(undefined1 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(byte *)(in_ECX + 0x35) =
       *(byte *)(in_ECX + 0x35) ^
       ((char)(*(char *)(param_1 + 0x35) << 7) >> 7 ^ *(byte *)(in_ECX + 0x35)) & 1;
  *(undefined1 *)(in_ECX + 0x37) = *(undefined1 *)(param_1 + 0x37);
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_00571b70((int *)(in_ECX + 0x38));
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00571b70((int *)(in_ECX + 0x30));
  }
  return;
}

