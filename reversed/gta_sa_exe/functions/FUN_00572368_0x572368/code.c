/*
 * Decompiled function
 * Entry address: 0x572368
 * Signature: undefined FUN_00572368(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572270 @ 0x572270 | (global)
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_00572368(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  
  uVar5 = ((DAT_00ba37ae - in_EAX) - (int)DAT_00ba37aa) + (int)DAT_00ba37b0;
  psVar4 = (short *)&DAT_00ba3798;
  if (1 < (ushort)_DAT_00ba3794) {
    uVar2 = _DAT_00ba3794 - 1U & 0xffff;
    psVar6 = &DAT_00ba37ca;
    do {
      if ((param_3 == '\0') || ((char)psVar6[6] == '\0')) {
        cVar1 = FUN_00572270(param_2,psVar6 + -9);
        if ((cVar1 != '\0') &&
           (uVar3 = (((int)psVar6[3] - (int)psVar6[-1]) + (int)psVar6[2]) - (int)*psVar6,
           uVar3 < uVar5)) {
          psVar4 = psVar6 + -9;
          uVar5 = uVar3;
        }
      }
      psVar6 = psVar6 + 0x10;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return psVar4;
}

