/*
 * Decompiled function
 * Entry address: 0x719670
 * Signature: undefined FUN_00719670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007192c0 @ 0x7192c0 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: byte | byte
 */

float10 FUN_00719670(uint param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_ECX;
  byte bVar6;
  float10 fVar7;
  float10 extraout_ST0;
  undefined4 uStack_4;
  
  bVar6 = (byte)param_1;
  if ((byte)param_1 == 0x3f) {
    bVar6 = 0;
    param_1 = param_1 & 0xffffff00;
  }
  iVar3 = (uint)DAT_00a44b68 * 0x44;
  cVar1 = (&DAT_00a91404)[iVar3];
  fVar7 = (float10)(float)(&DAT_00a913e8)[(uint)DAT_00a44b68 * 0x11];
  cVar2 = (&DAT_00a9140a)[iVar3];
  if (*(int *)(&DAT_00a91410 + iVar3) == 2) {
    uStack_4 = 2;
  }
  else {
    if (*(int *)(&DAT_00a91410 + iVar3) != 3) {
      uVar5 = (uint)(byte)(&DAT_00a91410)[iVar3];
      uVar4 = (uint)bVar6;
      if (bVar6 == 0x91) {
        uVar4 = 0x40;
      }
      else if (0x9b < bVar6) {
        uVar4 = 0;
      }
      goto LAB_007196ec;
    }
    uStack_4 = 1;
  }
  uVar4 = FUN_007192c0(param_1,uStack_4);
  uVar5 = extraout_ECX;
  fVar7 = extraout_ST0;
LAB_007196ec:
  if (cVar1 != '\0') {
    return ((float10)(byte)(&DAT_00c718b0)[(uVar4 & 0xff) + (uVar5 & 0xff) * 0xd2] +
           (float10)(int)cVar2) * fVar7;
  }
  return ((float10)(byte)(&DAT_00c71981)[(uVar5 & 0xff) * 0xd2] + (float10)(int)cVar2) * fVar7;
}

