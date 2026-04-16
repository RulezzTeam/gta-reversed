/*
 * Decompiled function
 * Entry address: 0x7857c5
 * Signature: undefined FUN_007857c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007857c5(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
    uVar1 = 0;
  }
  return uVar1;
}

