/*
 * Decompiled function
 * Entry address: 0x156f420
 * Signature: undefined FUN_0156f420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0156f420(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004839a0(param_1,1);
  if (iVar1 != -1) {
    (&DAT_00a44110)[iVar1 * 8] = 0;
    (&DAT_00a44114)[iVar1 * 2] = 0;
  }
  return;
}

