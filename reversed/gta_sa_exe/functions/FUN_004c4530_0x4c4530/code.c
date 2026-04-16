/*
 * Decompiled function
 * Entry address: 0x4c4530
 * Signature: undefined FUN_004c4530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004c4530(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return 0;
  }
  FUN_004c4ba0();
  uVar1 = FUN_00749e60(*(undefined4 *)(in_ECX + 0x1c));
  uVar2 = FUN_007f0410();
  FUN_0074bf20(uVar1,uVar2);
  FUN_004c4bb0();
  return uVar1;
}

