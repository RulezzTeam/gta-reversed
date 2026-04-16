/*
 * Decompiled function
 * Entry address: 0x4bc470
 * Signature: undefined FUN_004bc470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004bc470(float param_1)

{
  int in_ECX;
  
  if (param_1 != *(float *)(in_ECX + 0x18)) {
    *(float *)(in_ECX + 0x18) = param_1;
    *(undefined4 *)(in_ECX + 0x28) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  return;
}

