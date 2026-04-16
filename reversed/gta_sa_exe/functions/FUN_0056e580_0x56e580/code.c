/*
 * Decompiled function
 * Entry address: 0x56e580
 * Signature: undefined FUN_0056e580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043dc10 @ 0x43dc10 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f2b0 @ 0x69f2b0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_004464c0 @ 0x4464c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0056e580(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xdc) == '\0') {
    *(undefined1 *)(in_ECX + 0xdc) = 1;
    FUN_0043dc10();
    uVar1 = FUN_006a0050(&DAT_00865020);
    FUN_0069f2b0(uVar1,4000,2);
    FUN_0055c180(0x87,0x3f800000);
    FUN_004464c0(0);
  }
  return;
}

