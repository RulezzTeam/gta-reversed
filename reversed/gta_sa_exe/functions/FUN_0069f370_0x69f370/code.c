/*
 * Decompiled function
 * Entry address: 0x69f370
 * Signature: undefined FUN_0069f370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_0069f370(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  short sVar5;
  char cStack_320;
  char acStack_31f [799];
  
  FUN_0069db70(&cStack_320,param_1,400);
  FUN_0069e160(&cStack_320);
  uVar2 = DAT_00b7cb84;
  pcVar3 = &cStack_320;
  while (cStack_320 != '\0') {
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cStack_320 = *pcVar1;
  }
  sVar5 = 0;
  do {
    if ((&DAT_00c1a970)[((int)sVar5 + (uint)param_3 * 4) * 0xc] == 0) {
      if (sVar5 < 4) {
        iVar4 = (int)sVar5 + (uint)param_3 * 4;
        (&DAT_00c1a978)[iVar4 * 0xc] = param_2;
        (&DAT_00c1a970)[iVar4 * 0xc] = param_1;
        *(undefined2 *)(&DAT_00c1a974 + iVar4 * 0xc) = 0;
        (&DAT_00c1a97c)[iVar4 * 0xc] = uVar2;
        (&DAT_00c1a980)[iVar4 * 0xc] = 0xffffffff;
        (&DAT_00c1a984)[iVar4 * 0xc] = 0xffffffff;
        (&DAT_00c1a988)[iVar4 * 0xc] = 0xffffffff;
        (&DAT_00c1a98c)[iVar4 * 0xc] = 0xffffffff;
        (&DAT_00c1a990)[iVar4 * 0xc] = 0xffffffff;
        (&DAT_00c1a994)[iVar4 * 0xc] = 0xffffffff;
        (&DAT_00c1a998)[iVar4 * 0xc] = 0;
      }
      return;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  return;
}

