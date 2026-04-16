/*
 * Decompiled function
 * Entry address: 0x540dc0
 * Signature: undefined FUN_00540dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

undefined2 FUN_00540dc0(int param_1)

{
  undefined2 uVar1;
  undefined2 *in_ECX;
  
  if (in_ECX[0x87] != 0) {
    return 0;
  }
  uVar1 = 0;
  if ((DAT_00b73403 != '\0') || (DAT_00b6ec2e != '\0')) {
    if ((param_1 != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
      return 0;
    }
    if (DAT_008cd782 != '\0') {
      return *in_ECX;
    }
    uVar1 = in_ECX[2];
  }
  return uVar1;
}

