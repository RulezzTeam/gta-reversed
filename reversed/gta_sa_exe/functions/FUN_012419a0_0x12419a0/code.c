/*
 * Decompiled function
 * Entry address: 0x12419a0
 * Signature: undefined FUN_012419a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7180 @ 0x12a7180 | (global)
 * CALLEE: FUN_01243280 @ 0x1243280 | (global)
 * CALLEE: FUN_012462d0 @ 0x12462d0 | (global)
 * CALLEE: FUN_01242b80 @ 0x1242b80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012419a0(void)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  int iStack_8;
  
  iStack_8 = FUN_012a7180();
  uVar1 = FUN_01243280(&stack0x00000008,&stack0x00000004);
  FUN_012462d0(uVar1);
  FUN_01242b80(auStack_20,auStack_10);
  *(int *)(iStack_8 + 0xc) = *(int *)(iStack_8 + 0xc) + 1;
  return 1;
}

