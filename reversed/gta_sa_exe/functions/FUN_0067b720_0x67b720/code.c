/*
 * Decompiled function
 * Entry address: 0x67b720
 * Signature: undefined FUN_0067b720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0067b720(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((*(byte *)(param_1 + 0x46c) & 1) == 0) && ((*(uint *)(param_1 + 0x46c) >> 1 & 1) == 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4a4) + 0x10);
    FUN_007eb7c0(uVar1,&DAT_008d2344,*(float *)(in_ECX + 0x18) * 57.295776,2);
    FUN_007eb7c0(uVar1,&DAT_008d2338,*(float *)(in_ECX + 0x1c) * 57.295776,2);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4a8) + 0x10);
    FUN_007eb7c0(uVar1,&DAT_008d2344,*(float *)(in_ECX + 0x18) * 57.295776,2);
    FUN_007eb7c0(uVar1,&DAT_008d2338,*(float *)(in_ECX + 0x1c) * 57.295776,2);
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 0x4000;
  }
  return;
}

