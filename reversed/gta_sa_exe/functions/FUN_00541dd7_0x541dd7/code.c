/*
 * Decompiled function
 * Entry address: 0x541dd7
 * Signature: undefined FUN_00541dd7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053f3c0 @ 0x53f3c0 | (global)
 * CALLEE: FUN_00746a10 @ 0x746a10 | (global)
 * CALLEE: FUN_0052dd90 @ 0x52dd90 | (global)
 * CALLEE: FUN_00531140 @ 0x531140 | (global)
 * CALLEE: FUN_005314a0 @ 0x5314a0 | (global)
 * CALLEE: FUN_00541c40 @ 0x541c40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00541dd7(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0053f3c0();
  FUN_00746a10(0);
  FUN_0052dd90();
  FUN_00531140();
  FUN_005314a0();
  FUN_00541c40(0);
  FUN_00541c40(1);
  puVar2 = (undefined4 *)&DAT_00b73190;
  puVar3 = (undefined4 *)&DAT_00b72f20;
  for (iVar1 = 0x9c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_00b72cb0;
  puVar3 = (undefined4 *)&DAT_00b73190;
  for (iVar1 = 0x9c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

