/*
 * Decompiled function
 * Entry address: 0x541040
 * Signature: undefined FUN_00541040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

short FUN_00541040(int param_1)

{
  short *in_ECX;
  short sVar1;
  
  if (in_ECX[0x87] != 0) {
    return 0;
  }
  sVar1 = in_ECX[2];
  if (((DAT_00b6ec2e == '\0') && (param_1 != 0)) &&
     ((*(int *)(param_1 + 0xfc) != 0 ||
      ((((*(uint *)(param_1 + 0x46c) & 0x100) != 0 && (*(int *)(param_1 + 0x58c) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x58c) + 0x460) != param_1)))))) {
    if (ABS((float10)(int)sVar1) < ABS((float10)(int)*in_ECX)) {
      sVar1 = *in_ECX;
    }
  }
  return sVar1;
}

