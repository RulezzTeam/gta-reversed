/*
 * Decompiled function
 * Entry address: 0x632e00
 * Signature: undefined FUN_00632e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_00632e00(char param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 == '\0') {
    uVar2 = 0;
    uVar4 = 0x20;
  }
  else {
    uVar2 = 0x20;
    uVar4 = 0x40;
  }
  uVar1 = 0xffffffff;
  if (uVar2 < uVar4) {
    piVar3 = &DAT_00c17900 + uVar2 * 0x10;
    uVar1 = uVar2;
    while (((&DAT_00c17898)[uVar1] != '\0' || (*piVar3 != 0))) {
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 0x10;
      if ((int)uVar4 <= (int)uVar1) {
        return 0xffffffff;
      }
    }
  }
  return uVar1;
}

