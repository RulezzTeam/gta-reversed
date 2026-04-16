/*
 * Decompiled function
 * Entry address: 0x72d9f8
 * Signature: undefined FUN_0072d9f8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072d850 @ 0x72d850 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

uint FUN_0072d9f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int in_EAX;
  short *psVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (0 < in_EAX) {
    psVar2 = &DAT_00c81c90;
    param_1 = in_EAX;
    do {
      cVar1 = FUN_0072d850(param_3,param_4,param_5);
      if (cVar1 != '\0') {
        uVar3 = uVar3 | (int)*psVar2;
      }
      psVar2 = psVar2 + 9;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    return uVar3;
  }
  return 0;
}

