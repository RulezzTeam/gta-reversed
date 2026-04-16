/*
 * Decompiled function
 * Entry address: 0x148787c
 * Signature: undefined FUN_0148787c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_0148787c(char param_1)

{
  int iVar1;
  
  if ((int)param_1 - 0x30U < 0x37) {
                    /* WARNING: Could not emulate address calculation at 0x01487899 */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)((uint)*(byte *)(param_1 + 0x10003f7c) * 4 + 0x10003f9c))();
    return iVar1;
  }
  return (uint)(uint3)(param_1 >> 7) << 8;
}

