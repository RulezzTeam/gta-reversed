/*
 * Decompiled function
 * Entry address: 0x69f0b0
 * Signature: undefined FUN_0069f0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_0069f0b0(undefined4 param_1,undefined4 param_2,undefined2 param_3,char param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  short sVar4;
  char cStack_320;
  char acStack_31f [799];
  
  FUN_0069db70(&cStack_320,param_1,400);
  FUN_0069e160(&cStack_320);
  pcVar2 = &cStack_320;
  while (cStack_320 != '\0') {
    pcVar1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    cStack_320 = *pcVar1;
  }
  sVar4 = 0;
  do {
    if ((&DAT_00c1a7f0)[sVar4 * 0xc] == 0) {
      if (sVar4 < 8) {
        iVar3 = (int)sVar4;
        *(undefined2 *)(&DAT_00c1a7f4 + iVar3 * 0xc) = param_3;
        (&DAT_00c1a7f8)[iVar3 * 0xc] = param_2;
        (&DAT_00c1a7fc)[iVar3 * 0xc] = DAT_00b7cb84;
        (&DAT_00c1a800)[iVar3 * 0xc] = 0xffffffff;
        (&DAT_00c1a804)[iVar3 * 0xc] = 0xffffffff;
        (&DAT_00c1a808)[iVar3 * 0xc] = 0xffffffff;
        (&DAT_00c1a80c)[iVar3 * 0xc] = 0xffffffff;
        (&DAT_00c1a810)[iVar3 * 0xc] = 0xffffffff;
        (&DAT_00c1a814)[iVar3 * 0xc] = 0xffffffff;
        (&DAT_00c1a7f0)[iVar3 * 0xc] = param_1;
        (&DAT_00c1a818)[iVar3 * 0xc] = 0;
        (&DAT_00c1a81c)[iVar3 * 0x30] = param_4;
        if ((sVar4 == 0) && (param_4 != '\0')) {
          FUN_0069dd50(DAT_00c1a7f0,DAT_00c1a800,DAT_00c1a804,DAT_00c1a808,DAT_00c1a80c,DAT_00c1a810
                       ,DAT_00c1a814,DAT_00c1a818);
        }
      }
      return;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  return;
}

