/*
 * Decompiled function
 * Entry address: 0x727d60
 * Signature: undefined FUN_00727d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00727d60(float *param_1,float param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  DAT_00c80468 = *param_1;
  DAT_00c8046c = param_1[1];
  DAT_00c80474 = DAT_00c80464;
  DAT_00c80470 = DAT_00c80460;
  DAT_00c8047c = 0x3f000000;
  DAT_00c80480 = 0x3f000000;
  DAT_00c80478 = CONCAT31(CONCAT21(CONCAT11(param_3[3],*param_3),param_3[1]),param_3[2]);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  iVar3 = 0;
  if (0 < param_4) {
    do {
      uVar1 = FUN_00821b40();
      DAT_00c80484 = param_2 * (float)(&DAT_00bb3e00)[uVar1 & 0xff] + *param_1;
      uVar2 = FUN_00821b40();
      DAT_00c80488 = param_2 * (float)(&DAT_00bb3e00)[uVar2 & 0xff] + param_1[1];
      DAT_00c8048c = DAT_00c80460;
      DAT_00c80490 = DAT_00c80464;
      DAT_00c80498 = ((float)(&DAT_00bb3e00)[uVar1 & 0xff] + 1.0) * 0.5;
      DAT_00c80494 = CONCAT31(CONCAT21(CONCAT11(param_3[3],*param_3),param_3[1]),param_3[2]);
      DAT_00c8049c = ((float)(&DAT_00bb3e00)[uVar2 & 0xff] + 1.0) * 0.5;
      uVar1 = FUN_00821b40();
      _DAT_00c804a0 = param_2 * (float)(&DAT_00bb3e00)[uVar1 & 0xff] + *param_1;
      uVar2 = FUN_00821b40();
      _DAT_00c804a4 = param_2 * (float)(&DAT_00bb3e00)[uVar2 & 0xff] + param_1[1];
      _DAT_00c804a8 = DAT_00c80460;
      _DAT_00c804ac = DAT_00c80464;
      _DAT_00c804b4 = ((float)(&DAT_00bb3e00)[uVar1 & 0xff] + 1.0) * 0.5;
      _DAT_00c804b0 = CONCAT31(CONCAT21(CONCAT11(param_3[3],*param_3),param_3[1]),param_3[2]);
      _DAT_00c804b8 = ((float)(&DAT_00bb3e00)[uVar2 & 0xff] + 1.0) * 0.5;
      (**(code **)(DAT_00c97b24 + 0x2c))(&DAT_00c80468,3,2,1,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_4);
  }
  return;
}

