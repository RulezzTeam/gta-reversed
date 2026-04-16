/*
 * Decompiled function
 * Entry address: 0x808820
 * Signature: undefined FUN_00808820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00808820(undefined4 *param_1)

{
  if ((*(int *)(DAT_00c9a6f0 + DAT_00c97b24) == 0) &&
     (*(int *)(DAT_00c9a6f0 + 4 + DAT_00c97b24) == -0x80000000)) {
    if ((param_1[1] & 0x80000000) == 0) {
      *(undefined4 *)(DAT_00c9a6f0 + DAT_00c97b24) = *param_1;
    }
    else {
      *(undefined4 *)(DAT_00c9a6f0 + DAT_00c97b24) = 0;
    }
    *(undefined4 *)(DAT_00c9a6f0 + 4 + DAT_00c97b24) = param_1[1];
    return param_1;
  }
  return param_1;
}

