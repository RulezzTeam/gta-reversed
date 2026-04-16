/*
 * Decompiled function
 * Entry address: 0x4cb5e0
 * Signature: undefined FUN_004cb5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * TYPE: int | int
 */

void FUN_004cb5e0(void)

{
  int iVar1;
  
  if (DAT_00b4e9fc != 0) {
    do {
      iVar1 = *(int *)(DAT_00b4e9fc + 4);
      (**(code **)(DAT_00c97b24 + 0x148))(DAT_00b4ea00,DAT_00b4e9fc);
      DAT_00b4e9fc = iVar1;
    } while (iVar1 != 0);
    DAT_00b4e9fc = 0;
  }
  if (DAT_00b4ea00 != 0) {
    FUN_00801b80(DAT_00b4ea00);
    DAT_00b4ea00 = 0;
  }
  return;
}

