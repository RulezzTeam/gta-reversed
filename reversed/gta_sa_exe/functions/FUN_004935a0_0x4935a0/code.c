/*
 * Decompiled function
 * Entry address: 0x4935a0
 * Signature: undefined FUN_004935a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00483720 @ 0x483720 | (global)
 * CALLEE: FUN_00722c40 @ 0x722c40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004935a0(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  cVar1 = DAT_00a44070;
  for (uVar4 = 0; (cVar1 != '\0' && (uVar4 < 0x14)); uVar4 = uVar4 + 1) {
    cVar1 = (&DAT_00a44078)[uVar4 * 8];
  }
  (&DAT_00a44070)[uVar4 * 8] = 1;
  uVar2 = FUN_00483720(uVar4,3);
  uStack_c = param_1;
  uStack_18 = param_4;
  uStack_8 = param_2;
  uStack_4 = param_3;
  uStack_14 = param_5;
  uStack_10 = param_6;
  switch(param_8) {
  case 0:
  case 1:
  case 2:
    param_1 = 0x20;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    param_1 = 0x60;
    break;
  default:
    goto switchD_00493631_default;
  }
  param_4 = 0xff;
  param_3 = param_3 & 0xffffff00;
  param_2 = param_2 & 0xffffff00;
switchD_00493631_default:
  uVar3 = FUN_00722c40(uVar2,param_8,&uStack_c,&uStack_18,param_7,param_4,param_3,param_2,param_1,
                       0x400,0x3d99999a,0);
  _DAT_00a44068 = _DAT_00a44068 + 1;
  (&DAT_00a44074)[uVar4 * 2] = uVar3;
  return uVar2;
}

