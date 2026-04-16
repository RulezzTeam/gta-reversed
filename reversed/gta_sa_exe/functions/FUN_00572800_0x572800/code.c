/*
 * Decompiled function
 * Entry address: 0x572800
 * Signature: undefined FUN_00572800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: FUN_00572130 @ 0x572130 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_00572800(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_0056e010(&uStack_c,0xffffffff);
  DAT_00ba6718 = FUN_00572300(&uStack_c);
  if ((DAT_00a444a4 == '\0') && (DAT_00b72914 == 0)) {
    cVar1 = FUN_00572130(uStack_c,uStack_8);
    if (cVar1 == '\0') {
      uVar2 = FUN_00821b40();
      uVar3 = FUN_00821b40();
      DAT_00ba372c = DAT_00ba372c + 1;
      (&DAT_00ba3739)[(uVar2 & 0xff) * 10 - (uVar3 & 0xff)] = 1;
    }
  }
  return;
}

