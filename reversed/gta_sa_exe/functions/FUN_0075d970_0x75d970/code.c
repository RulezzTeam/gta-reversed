/*
 * Decompiled function
 * Entry address: 0x75d970
 * Signature: undefined FUN_0075d970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758b80 @ 0x758b80 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined * FUN_0075d970(int param_1,byte param_2)

{
  code *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
      FUN_00758b80(param_1);
      return &DAT_008d6378;
    }
    pcVar1 = (code *)PTR_FUN_008d6388;
    uVar3 = DAT_008d638c;
    if ((param_2 & 1) == 0) {
      pcVar1 = FUN_0075d530;
      uVar3 = 0;
    }
    puVar2 = (undefined *)(*pcVar1)(param_1,uVar3);
    if (puVar2 != (undefined *)0x0) {
      FUN_00758b80(param_1);
      return puVar2;
    }
  }
  return (undefined *)0x0;
}

