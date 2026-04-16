/*
 * Decompiled function
 * Entry address: 0x1488cbc
 * Signature: undefined FUN_01488cbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01488d3c @ 0x1488d3c | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_01488cbc(short *param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_1 == (short *)0x0) {
    iVar2 = 0;
  }
  else {
    uStack_8 = param_1;
    uStack_c = param_1;
    while (*uStack_c != 0) {
      psVar3 = (short *)FUN_01488d3c(uStack_c);
      if (((*uStack_c == 0x5c) || (*uStack_c == 0x2f)) ||
         (sVar1 = *uStack_c, uStack_c = psVar3, sVar1 == 0x3a)) {
        uStack_c = psVar3;
        uStack_8 = psVar3;
      }
    }
    iVar2 = (int)uStack_8 - (int)param_1 >> 1;
  }
  return iVar2;
}

