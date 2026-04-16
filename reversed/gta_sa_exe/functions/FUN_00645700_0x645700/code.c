/*
 * Decompiled function
 * Entry address: 0x645700
 * Signature: undefined FUN_00645700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00645700(undefined4 *param_1,float param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  
  if (((param_3 == '\0') && (cVar1 = FUN_00509760(in_ECX + 0xc,param_1), cVar1 == '\0')) &&
     (*(float *)(in_ECX + 0x18) == param_2)) {
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = param_1[2];
  *(float *)(in_ECX + 0x18) = param_2;
  *(byte *)(in_ECX + 0x1c) = *(byte *)(in_ECX + 0x1c) & 0xf0 | 0x20;
  return;
}

