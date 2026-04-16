/*
 * Decompiled function
 * Entry address: 0x7d06c0
 * Signature: undefined FUN_007d06c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d13b0 @ 0x7d13b0 | (global)
 * CALLEE: FUN_007d0720 @ 0x7d0720 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_007d06c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = param_1;
  iVar2 = FUN_007d13b0(param_1);
  if (0 < iVar2) {
    uVar3 = *(uint *)(param_1 + 0xcc);
    param_1 = iVar2;
    do {
      uVar4 = 0;
      puVar5 = param_2;
      if (uVar3 != 0) {
        do {
          FUN_007d0720(iVar1,*puVar5);
          uVar3 = *(uint *)(iVar1 + 0xcc);
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar4 < uVar3);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

