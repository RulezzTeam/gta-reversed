/*
 * Decompiled function
 * Entry address: 0x635050
 * Signature: undefined FUN_00635050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_006883d0 @ 0x6883d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00635050(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined1 *)(*(int *)(param_1 + 0x480) + 0x85) = 1;
  if (*(int *)(param_1 + 0x480) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x480) + 0x84) = 1;
    if (*(float *)(*(int *)(param_1 + 0x480) + 0x18) < 0.0) {
      *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x18) = 0;
    }
    iVar2 = FUN_00600ee0(0);
    if (iVar2 != 0) {
      FUN_006883d0(param_1,1);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x480) + 0x84) = 0;
  }
  return uVar1;
}

