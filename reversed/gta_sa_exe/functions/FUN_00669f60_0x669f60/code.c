/*
 * Decompiled function
 * Entry address: 0x669f60
 * Signature: undefined FUN_00669f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004509a0 @ 0x4509a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00669f60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_c [12];
  
  puVar1 = (undefined4 *)FUN_004509a0(auStack_c,*param_3,*(undefined2 *)(param_1 + 0x20));
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  param_2[2] = (float)param_2[2] + 1.0;
  return;
}

