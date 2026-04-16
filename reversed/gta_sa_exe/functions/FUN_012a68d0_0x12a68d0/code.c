/*
 * Decompiled function
 * Entry address: 0x12a68d0
 * Signature: undefined FUN_012a68d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6890 @ 0x12a6890 | (global)
 * CALLEE: FUN_01140640 @ 0x1140640 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_012a68d0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_012a6890(param_1);
  FUN_01140640(0,*(undefined4 *)(in_ECX + 0x28),*(undefined2 *)(*(int *)(in_ECX + 0x24) + 6),uVar1,
               uVar2);
  return;
}

