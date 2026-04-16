/*
 * Decompiled function
 * Entry address: 0x749b20
 * Signature: undefined FUN_00749b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_00749b20(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  for (puVar2 = *(undefined4 **)(param_1 + 8); puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    if ((*(byte *)((int)puVar2 + -0x3e) & 4) != 0) {
      FUN_007f0990(puVar2[-0xf]);
      iVar3 = (*(code *)puVar2[2])(puVar2 + -0x10);
      if (iVar3 == 0) {
        param_1 = 0;
      }
    }
  }
  return param_1;
}

