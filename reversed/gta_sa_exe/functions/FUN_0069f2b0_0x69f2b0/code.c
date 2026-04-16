/*
 * Decompiled function
 * Entry address: 0x69f2b0
 * Signature: undefined FUN_0069f2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

void FUN_0069f2b0(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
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
  uVar3 = (uint)param_3;
  (&DAT_00c1a978)[uVar3 * 0x30] = param_2;
  (&DAT_00c1a97c)[uVar3 * 0x30] = DAT_00b7cb84;
  (&DAT_00c1a970)[uVar3 * 0x30] = param_1;
  *(undefined2 *)(&DAT_00c1a974 + uVar3 * 0x30) = 0;
  (&DAT_00c1a980)[uVar3 * 0x30] = 0xffffffff;
  (&DAT_00c1a984)[uVar3 * 0x30] = 0xffffffff;
  (&DAT_00c1a988)[uVar3 * 0x30] = 0xffffffff;
  (&DAT_00c1a98c)[uVar3 * 0x30] = 0xffffffff;
  (&DAT_00c1a990)[uVar3 * 0x30] = 0xffffffff;
  (&DAT_00c1a994)[uVar3 * 0x30] = 0xffffffff;
  (&DAT_00c1a998)[uVar3 * 0x30] = 0;
  return;
}

