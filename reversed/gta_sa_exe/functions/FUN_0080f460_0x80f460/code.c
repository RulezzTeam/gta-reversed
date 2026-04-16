/*
 * Decompiled function
 * Entry address: 0x80f460
 * Signature: undefined FUN_0080f460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805890 @ 0x805890 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0080f460(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00805890(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_00805890(param_2 * 0x24);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[1] = param_2;
      *puVar1 = 0;
      puVar1[4] = param_1;
      puVar1[2] = 0;
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}

