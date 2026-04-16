/*
 * Decompiled function
 * Entry address: 0x4e5f10
 * Signature: undefined FUN_004e5f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e4600 @ 0x4e4600 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e5f10(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar4;
  uint uVar3;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  short extraout_DX;
  short sVar5;
  short sVar6;
  short sVar7;
  
  sVar6 = (short)_DAT_00b61408;
  sVar5 = (short)param_1;
  if (((DAT_00b613fd != '\0') &&
      (cVar1 = FUN_004e4600(param_1), in_ECX = extraout_ECX, cVar1 == '\0')) &&
     ((sVar5 < 0x154 || (0x166 < sVar5)))) {
    iVar2 = DAT_00b61410 + 0x294;
    sVar7 = sVar6;
    if (extraout_ECX != iVar2) {
      iVar2 = DAT_00b6140c + 0x294;
      if (extraout_ECX != iVar2) goto LAB_004e5f6c;
      sVar7 = (short)_DAT_00b61404;
    }
    if (sVar7 != -1) goto LAB_004e5fa3;
  }
LAB_004e5f6c:
  if (((DAT_00b613fc != '\0') &&
      (cVar1 = FUN_004e4600(param_1), in_ECX = extraout_ECX_00, cVar1 == '\0')) &&
     ((sVar5 < 0x154 || (0x166 < sVar5)))) {
    iVar2 = DAT_00b61400 + 0x294;
    sVar7 = extraout_DX;
    if (extraout_ECX_00 == iVar2) {
      sVar7 = sVar6;
    }
    if (sVar7 != -1) {
LAB_004e5fa3:
      uVar4 = (undefined2)((uint)iVar2 >> 0x10);
      if ((&DAT_00b61c38)[sVar7 * 0xe] == 4) {
        return CONCAT22(uVar4,sVar7);
      }
      return CONCAT22(uVar4,0xffff);
    }
  }
  sVar6 = 0;
  do {
    uVar3 = ((int)sVar6 + (int)DAT_00b61414) / 5;
    sVar7 = (short)(((int)sVar6 + (int)DAT_00b61414) % 5);
    if ((&DAT_00b61c38)[sVar7 * 0xe] == 0) break;
    sVar6 = sVar6 + 1;
  } while (sVar6 < 5);
  if (sVar6 != 5) {
    uVar3 = (sVar7 + 1) / 5;
    DAT_00b61414 = (short)((sVar7 + 1) % 5);
    if ((-1 < sVar5) && (sVar5 < 0x168)) {
      if ((sVar5 < 0x154) || (0x166 < sVar5)) {
        uVar3 = (&DAT_00b61670)[sVar5];
      }
      else {
        uVar3 = *(uint *)(in_ECX + 0xb4 + (short)(sVar5 + -0x154) * 4);
      }
      if (DAT_00b7cb84 < uVar3) goto LAB_004e5ffc;
    }
    return CONCAT22((short)(uVar3 >> 0x10),sVar7);
  }
LAB_004e5ffc:
  return CONCAT22((short)(uVar3 >> 0x10),0xffff);
}

