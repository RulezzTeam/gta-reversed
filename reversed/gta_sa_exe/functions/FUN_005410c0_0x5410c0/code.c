/*
 * Decompiled function
 * Entry address: 0x5410c0
 * Signature: undefined FUN_005410c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 */

short FUN_005410c0(int param_1)

{
  int in_ECX;
  short sVar1;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return 0;
  }
  sVar1 = *(short *)(in_ECX + 6);
  if (((DAT_00b6ec2e == '\0') && (param_1 != 0)) &&
     ((*(int *)(param_1 + 0xfc) != 0 ||
      ((((*(uint *)(param_1 + 0x46c) & 0x100) != 0 && (*(int *)(param_1 + 0x58c) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x58c) + 0x460) != param_1)))))) {
    if (ABS((float10)(int)sVar1) < ABS((float10)(int)*(short *)(in_ECX + 2))) {
      sVar1 = *(short *)(in_ECX + 2);
    }
  }
  if (DAT_00b73402 != '\0') {
    sVar1 = -sVar1;
  }
  return sVar1;
}

