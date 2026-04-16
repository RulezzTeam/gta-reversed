/*
 * Decompiled function
 * Entry address: 0x60a0a0
 * Signature: undefined FUN_0060a0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005fb190 @ 0x5fb190 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0060a0a0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005f6aa0();
  if (0 < iVar1) {
    if (iVar1 < 2) {
      uVar2 = 0x96;
    }
    else {
      uVar2 = 0x95;
    }
    FUN_005effe0(uVar2,0,0x3f800000,0,0,0);
  }
  FUN_005fb190(1);
  return;
}

