/*
 * Decompiled function
 * Entry address: 0x4d5d1f
 * Signature: undefined FUN_004d5d1f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00746070 @ 0x746070 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004d5d1f(void)

{
  char cVar1;
  int in_EAX;
  bool in_ZF;
  
  if ((in_ZF) || (*(short *)(in_EAX + 0x50) != 0)) {
    FUN_0053fb70(0);
    if ((DAT_00b73418 == '\0') || (DAT_00b7342c != '\0')) {
      FUN_0053fb70(0);
      if (((DAT_00b733cc == 0) || (DAT_00b7315c != 0)) &&
         ((DAT_00b733ea == 0 || (DAT_00b7317a != 0)))) {
        FUN_0053fb70(0);
        if ((DAT_00b731e8 == 0) || (DAT_00b72f78 != 0)) {
          cVar1 = FUN_00746070();
          if (cVar1 != '\0') {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

