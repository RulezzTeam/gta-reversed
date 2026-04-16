/*
 * Decompiled function
 * Entry address: 0x7931f4
 * Signature: undefined FUN_007931f4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007931f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0xc)) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      if (*(int *)(iVar1 + 4) == 8) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
        uVar2 = *(undefined4 *)(iVar1 + 0x1c);
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 1;
        uVar2 = FUN_0079280e(iVar1);
      }
      *(undefined4 *)(param_1 + 0x18) = uVar2;
    }
  }
  return;
}

