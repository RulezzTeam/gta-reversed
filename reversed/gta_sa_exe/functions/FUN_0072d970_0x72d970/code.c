/*
 * Decompiled function
 * Entry address: 0x72d970
 * Signature: undefined FUN_0072d970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072d850 @ 0x72d850 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

uint FUN_0072d970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  short *psVar2;
  uint uStack_8;
  int iStack_4;
  
  uStack_8 = 0;
  if (0 < DAT_00c87ac8) {
    psVar2 = &DAT_00c81f60;
    iStack_4 = DAT_00c87ac8;
    do {
      cVar1 = FUN_0072d850(param_1,param_2,param_3);
      if (cVar1 != '\0') {
        uStack_8 = uStack_8 | (int)*psVar2;
      }
      psVar2 = psVar2 + 9;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
    return uStack_8;
  }
  return 0;
}

