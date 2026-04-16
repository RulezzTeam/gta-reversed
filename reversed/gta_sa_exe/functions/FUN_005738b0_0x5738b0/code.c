/*
 * Decompiled function
 * Entry address: 0x5738b0
 * Signature: undefined FUN_005738b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540980 @ 0x540980 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005738b0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if ((DAT_00b733b8 == 0) || (DAT_00b73148 != 0)) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    cVar1 = FUN_00540980();
    if (cVar1 == '\0') {
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      if ((*(short *)(iVar2 + 0x12) == 0) || (*(short *)(iVar2 + 0x42) != 0)) {
        return 0;
      }
    }
  }
  return 1;
}

