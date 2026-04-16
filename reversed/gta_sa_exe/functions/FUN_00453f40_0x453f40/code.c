/*
 * Decompiled function
 * Entry address: 0x453f40
 * Signature: undefined FUN_00453f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * TYPE: int | int
 */

void FUN_00453f40(int param_1,int param_2)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x2e) = *(byte *)(param_1 + 0x2e) | 4;
  *(undefined4 *)(param_1 + 0x1c) = 0xc47a0000;
  iVar1 = FUN_0053fb70(0);
  *(byte *)(iVar1 + 0x10e) = *(byte *)(iVar1 + 0x10e) & 0xbf;
  if (0.5 < *(float *)(param_1 + 0x18)) {
    *(uint *)(param_2 + 0x46c) = *(uint *)(param_2 + 0x46c) | 0x4000;
  }
  if (*(int *)(param_2 + 0x530) == 0x13) {
    FUN_005e4500(1);
  }
  return;
}

