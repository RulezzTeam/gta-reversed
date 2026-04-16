/*
 * Decompiled function
 * Entry address: 0x4e38c0
 * Signature: undefined FUN_004e38c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005eff50 @ 0x5eff50 | (global)
 * CALLEE: FUN_004e3870 @ 0x4e3870 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004e38c0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00b613e6 != '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 0x32e) == '\0') && (*(char *)(param_1 + 0x32d) == '\0')) {
    iVar2 = FUN_0056e210(0xffffffff);
    if (iVar2 != 0) {
      iVar2 = FUN_0056e210(0xffffffff);
      if (*(char *)(iVar2 + 0x32d) == '\0') {
        iVar2 = FUN_0056e210(0xffffffff);
        if (*(char *)(iVar2 + 0x32e) == '\0') {
          if ((DAT_00b613fd == '\0') && (DAT_00b613fc == '\0')) {
            cVar1 = FUN_005eff50();
            if (cVar1 == '\0') {
              cVar1 = FUN_004e3870();
              if (cVar1 != '\0') {
                DAT_00b61400 = param_1;
                DAT_00b613fc = 1;
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

