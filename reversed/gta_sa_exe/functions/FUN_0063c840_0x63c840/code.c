/*
 * Decompiled function
 * Entry address: 0x63c840
 * Signature: undefined FUN_0063c840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3060 @ 0x6d3060 | (global)
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0063c840(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(byte *)(param_2 + 0x5c) = *(byte *)(param_2 + 0x5c) & 0xdf;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(int *)(param_2 + 8) != 0) {
    FUN_006d3060(1);
    if (*(int *)(*(int *)(param_2 + 8) + 0x460) != 0) {
      uVar1 = FUN_006e3b00(0x182);
      (**(code **)(**(int **)(param_2 + 8) + 0x70))
                ((*(int **)(param_2 + 8))[0x118],10,uVar1,0x182,0x3f800000);
    }
  }
  return;
}

