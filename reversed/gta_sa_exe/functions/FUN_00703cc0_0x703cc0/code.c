/*
 * Decompiled function
 * Entry address: 0x703cc0
 * Signature: undefined FUN_00703cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _pow @ 0x8220f0 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00703cc0(void)

{
  int iVar1;
  int iVar2;
  
  DAT_00c40150 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  DAT_00c40158 = DAT_00c402d8;
  _DAT_00c40154 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  _DAT_00c401c8 = 0;
  _DAT_00c401cc = 0x40000000;
  _DAT_00c401d0 = 0;
  _DAT_00c401d4 = 0x40000000;
  _DAT_00c4015c = *(int *)(DAT_00c402d8 + 0xc);
  _DAT_00c40160 = *(int *)(DAT_00c402d8 + 0x10);
  _DAT_00c40174 = 0;
  _DAT_00c40178 = 0;
  _DAT_00c40188 = 0;
  _DAT_00c40190 = (float)_DAT_00c4015c + (float)_DAT_00c4015c;
  _DAT_00c4018c = 0;
  _DAT_00c40194 = 0;
  _DAT_00c401a4 = 0x40000000;
  _DAT_00c401a8 = 0;
  _DAT_00c401ac = 0;
  _DAT_00c401c0 = 0;
  _DAT_00c401c4 = 0x40000000;
  _DAT_00c401d8 = 0;
  _DAT_00c401dc = 0;
  _DAT_00c401b0 = (float)_DAT_00c40160 + (float)_DAT_00c40160;
  _DAT_00c401e8 = 0xff00c800;
  _DAT_00c401f4 = 0;
  _DAT_00c401f8 = 0;
  _DAT_00c40204 = 0xff00c800;
  _DAT_00c40210 = 0;
  _DAT_00c40214 = 0;
  _DAT_00c40220 = 0xff00c800;
  _DAT_00c4022c = 0;
  _DAT_00c40230 = 0;
  _DAT_00c4023c = 0xff00c800;
  _DAT_00c401ec = 0;
  _DAT_00c401f0 = 0;
  _DAT_00c40208 = 0x3f800000;
  _DAT_00c4020c = 0;
  _DAT_00c40224 = 0;
  _DAT_00c40228 = 0x3f800000;
  _DAT_00c40240 = 0x3f800000;
  _DAT_00c40244 = 0x3f800000;
  _DAT_00c4017c = DAT_00c40150;
  _DAT_00c40180 = _DAT_00c40154;
  _DAT_00c40198 = DAT_00c40150;
  _DAT_00c4019c = _DAT_00c40154;
  _DAT_00c401b4 = DAT_00c40150;
  _DAT_00c401b8 = _DAT_00c40154;
  _DAT_00c401e0 = DAT_00c40150;
  _DAT_00c401e4 = _DAT_00c40154;
  _DAT_00c401fc = DAT_00c40150;
  _DAT_00c40200 = _DAT_00c40154;
  _DAT_00c40218 = DAT_00c40150;
  _DAT_00c4021c = _DAT_00c40154;
  _DAT_00c40234 = DAT_00c40150;
  _DAT_00c40238 = _DAT_00c40154;
  iVar1 = FUN_00821b40();
  iVar2 = FUN_00821b40();
  _pow(2.0,(double)(iVar1 + 1));
  iVar1 = FUN_00821b40();
  _pow(2.0,(double)(iVar2 + 1));
  iVar2 = FUN_00821b40();
  DAT_00c40164 = 0;
  DAT_00c40168 = 0;
  DAT_00c4016c = (float)DAT_00c17044 / (float)iVar1;
  DAT_00c40170 = (float)DAT_00c17048 / (float)iVar2;
  return;
}

