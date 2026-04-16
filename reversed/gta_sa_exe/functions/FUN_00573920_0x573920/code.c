/*
 * Decompiled function
 * Entry address: 0x573920
 * Signature: undefined FUN_00573920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005409b0 @ 0x5409b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00573920(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if ((DAT_00b733ba == 0) || (DAT_00b7314a != 0)) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    cVar1 = FUN_005409b0();
    if (cVar1 == '\0') {
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      if ((*(short *)(iVar2 + 0x14) == 0) || (*(short *)(iVar2 + 0x44) != 0)) {
        return 0;
      }
    }
  }
  return 1;
}

