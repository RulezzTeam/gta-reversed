/*
 * Decompiled function
 * Entry address: 0x5bfa90
 * Signature: undefined FUN_005bfa90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ba8c0 @ 0x5ba8c0 | (global)
 * CALLEE: FUN_005bd830 @ 0x5bd830 | (global)
 * CALLEE: FUN_0055f420 @ 0x55f420 | (global)
 * CALLEE: FUN_005bf9d0 @ 0x5bf9d0 | (global)
 * CALLEE: FUN_005bbac0 @ 0x5bbac0 | (global)
 * CALLEE: FUN_005bc090 @ 0x5bc090 | (global)
 * CALLEE: FUN_0045a1b0 @ 0x45a1b0 | (global)
 * CALLEE: FUN_005b9c60 @ 0x5b9c60 | (global)
 * CALLEE: FUN_0059e650 @ 0x59e650 | (global)
 * CALLEE: FUN_006173f0 @ 0x6173f0 | (global)
 * CALLEE: FUN_006180a0 @ 0x6180a0 | (global)
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_005bfa90(void)

{
  char cVar1;
  
  FUN_005ba8c0();
  FUN_005bd830();
  DAT_00c2b9c8 = 0x3dcccccd;
  DAT_00c2b9cc = 0x3f666666;
  _DAT_00c2b9d0 = 0x3f800000;
  _DAT_00c2b9d4 = 0x3f4ccccd;
  _DAT_00c2b9d8 = 0x3f7ae148;
  FUN_0055f420();
  FUN_005bf9d0();
  FUN_005bbac0(0);
  FUN_005bc090();
  FUN_0045a1b0();
  cVar1 = FUN_005b9c60();
  if (cVar1 != '\0') {
    cVar1 = FUN_0059e650();
    if (cVar1 != '\0') {
      cVar1 = FUN_006173f0();
      if (cVar1 != '\0') {
        cVar1 = FUN_006180a0();
        return '\x01' - (cVar1 != '\0');
      }
    }
  }
  return '\0';
}

