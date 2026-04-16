/*
 * Decompiled function
 * Entry address: 0x5a8120
 * Signature: undefined FUN_005a8120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7fb0 @ 0x5a7fb0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * TYPE: int | int
 */

void FUN_005a8120(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_005a7fb0();
  iVar2 = FUN_004d3990(&DAT_0085a508);
  iVar3 = FUN_004d3990("muscular");
  if (iVar1 == 0x37) {
    FUN_004087e0(iVar2 + 0x63e7,0x12);
    FUN_00409c10(iVar3 + 0x63e7);
    return;
  }
  if (iVar1 == 0x38) {
    FUN_004087e0(iVar3 + 0x63e7,0x12);
    FUN_00409c10(iVar2 + 0x63e7);
    return;
  }
  FUN_00409c10(iVar3 + 0x63e7);
  FUN_00409c10(iVar2 + 0x63e7);
  return;
}

