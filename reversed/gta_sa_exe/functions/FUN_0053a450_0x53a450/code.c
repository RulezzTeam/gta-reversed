/*
 * Decompiled function
 * Entry address: 0x53a450
 * Signature: undefined FUN_0053a450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_00539f00 @ 0x539f00 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4
FUN_0053a450(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
            undefined4 param_5,byte param_6,float param_7)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  uVar3 = FUN_00821b40();
  uVar4 = FUN_00821b40();
  if ((&DAT_00b71b68)[(uVar4 & 0x1f) + (uVar3 & 0x1f) * 0x20] != '\0') {
    return 0;
  }
  iVar7 = 0;
  iVar5 = 0;
  while ((((&DAT_00b71f80)[iVar5] & 1) != 0 || (iVar7 = iVar7 + 1, iVar7 < 6))) {
    iVar5 = iVar5 + 0x28;
    if (0x95f < iVar5) {
      return 0;
    }
  }
  uStack_38 = param_1;
  uStack_34 = param_2;
  fStack_30 = param_3;
  cVar2 = FUN_005674e0(&uStack_38,param_3 - param_7,auStack_2c,&param_1,1,0,0,0,0,0,0);
  bVar1 = param_6;
  if (cVar2 == '\0') {
    return 0;
  }
  fStack_30 = (float)uStack_24;
  (&DAT_00b71b68)[(uVar4 & 0x1f) + (uVar3 & 0x1f) * 0x20] = '\x06';
  pbVar6 = (byte *)FUN_00539f00(uStack_38,uStack_34,uStack_24,0x3f4ccccd,1,0,20000,param_4,
                                param_6 == 0);
  if (pbVar6 == (byte *)0x0) {
    return 0;
  }
  *pbVar6 = (bVar1 & 1) << 1 | *pbVar6 & 0xed;
  return 1;
}

