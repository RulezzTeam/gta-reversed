/*
 * Decompiled function
 * Entry address: 0x671750
 * Signature: undefined FUN_00671750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * CALLEE: FUN_0066efa0 @ 0x66efa0 | (global)
 * CALLEE: FUN_006699e0 @ 0x6699e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00671750(undefined4 param_1,undefined4 *param_2,float param_3,float param_4,float param_5,
                 char param_6)

{
  char cVar1;
  int in_ECX;
  
  if ((((param_6 == '\0') && (cVar1 = FUN_00509760(in_ECX + 0xc,param_2), cVar1 == '\0')) &&
      (*(float *)(in_ECX + 0x1c) == param_3)) &&
     ((*(float *)(in_ECX + 0x20) == param_4 && (*(float *)(in_ECX + 0x24) == param_5)))) {
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_2[1];
  *(undefined4 *)(in_ECX + 0x14) = param_2[2];
  *(float *)(in_ECX + 0x1c) = param_3;
  *(float *)(in_ECX + 0x20) = param_4;
  *(float *)(in_ECX + 0x24) = param_5;
  if ((*(uint *)(in_ECX + 0x4c) & 8) != 0) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(uint *)(in_ECX + 0x4c) = *(uint *)(in_ECX + 0x4c) & 0xffffffdf | 0x40;
  }
  FUN_0066efa0(param_1);
  FUN_006699e0();
  *(uint *)(in_ECX + 0x4c) = *(uint *)(in_ECX + 0x4c) | 4;
  return;
}

