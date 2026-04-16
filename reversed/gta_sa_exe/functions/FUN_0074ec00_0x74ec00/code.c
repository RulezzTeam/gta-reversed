/*
 * Decompiled function
 * Entry address: 0x74ec00
 * Signature: undefined FUN_0074ec00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * CALLEE: FUN_0075ee60 @ 0x75ee60 | (global)
 * CALLEE: FUN_00755fe0 @ 0x755fe0 | (global)
 * CALLEE: FUN_0075e2a0 @ 0x75e2a0 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0074ec00(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00c92520;
  if (DAT_00c92520 != (undefined4 *)0x0) {
    do {
      *puVar2 = 0;
      (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c92524,puVar2);
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    DAT_00c92520 = (undefined4 *)0x0;
  }
  if (DAT_00c92524 != 0) {
    FUN_00801b80(DAT_00c92524);
    DAT_00c92524 = 0;
  }
  FUN_0075ee60();
  FUN_00755fe0();
  FUN_0075e2a0(0);
  iVar1 = *(int *)(DAT_00c9bc60 + 0x54 + DAT_00c97b24);
  if (iVar1 != 0) {
    FUN_00805820(iVar1);
    *(undefined4 *)(DAT_00c9bc60 + 0x54 + DAT_00c97b24) = 0;
  }
  return;
}

