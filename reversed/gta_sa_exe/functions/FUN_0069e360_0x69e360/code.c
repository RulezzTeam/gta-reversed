/*
 * Decompiled function
 * Entry address: 0x69e360
 * Signature: undefined FUN_0069e360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char * | char
 */

void FUN_0069e360(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,char param_10)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  short sVar4;
  char cStack_320;
  char acStack_31f [799];
  
  FUN_0069de90(param_1,param_4,param_5,param_6,param_7,param_8,param_9,&cStack_320);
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
        (&DAT_00c1a7f0)[iVar3 * 0xc] = param_1;
        *(undefined2 *)(&DAT_00c1a7f4 + iVar3 * 0xc) = param_3;
        (&DAT_00c1a7f8)[iVar3 * 0xc] = param_2;
        (&DAT_00c1a7fc)[iVar3 * 0xc] = DAT_00b7cb84;
        (&DAT_00c1a800)[iVar3 * 0xc] = param_4;
        (&DAT_00c1a804)[iVar3 * 0xc] = param_5;
        (&DAT_00c1a808)[iVar3 * 0xc] = param_6;
        (&DAT_00c1a80c)[iVar3 * 0xc] = param_7;
        (&DAT_00c1a810)[iVar3 * 0xc] = param_8;
        (&DAT_00c1a814)[iVar3 * 0xc] = param_9;
        (&DAT_00c1a818)[iVar3 * 0xc] = 0;
        (&DAT_00c1a81c)[iVar3 * 0x30] = param_10;
        if ((sVar4 == 0) && (param_10 != '\0')) {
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

