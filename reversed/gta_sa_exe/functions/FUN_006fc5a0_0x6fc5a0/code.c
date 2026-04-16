/*
 * Decompiled function
 * Entry address: 0x6fc5a0
 * Signature: undefined FUN_006fc5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053c4a0 @ 0x53c4a0 | (global)
 * CALLEE: FUN_006fc180 @ 0x6fc180 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fc5a0(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  fVar2 = DAT_00c3ef9c * 0.95;
  iVar1 = DAT_00b79fd0 * 0xc;
  if (DAT_00b6f03c == 0) {
    pfVar4 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar4 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_18 = *(float *)(&DAT_00b7ca50 + iVar1) * fVar2 + *pfVar4;
  fStack_14 = *(float *)(&DAT_00b7ca54 + iVar1) * fVar2 + pfVar4[1];
  fStack_10 = *(float *)(&DAT_00b7ca58 + iVar1) * fVar2 + pfVar4[2];
  cVar3 = FUN_0053c4a0();
  if (cVar3 != '\0') {
    if (-0.1 < *(float *)(&DAT_00b7ca58 + DAT_00b79fd0 * 0xc)) {
      FUN_006fc180(1,0,(undefined1)DAT_00b7c4d0,(undefined1)DAT_00b7c4d2,(undefined1)DAT_00b7c4d4,
                   0xff,&fStack_18,_DAT_00b7c4dc * 2.7335,0x497423fe,DAT_00c3e000,0,0,0,0,0,0,
                   0x3fc00000,0,0x41700000,0,0);
      if ((0.0 < *(float *)(&DAT_00b7ca58 + DAT_00b79fd0 * 0xc)) && (DAT_00b72914 == 0)) {
        FUN_006fc180(2,0,(undefined1)DAT_00b7c4d6,(undefined1)DAT_00b7c4d8,(undefined1)DAT_00b7c4da,
                     0xff,&fStack_18,_DAT_00b7c4dc * 6.0,0x497423fe,DAT_00c3e000,1,0,1,0,0,0,
                     0x3fc00000,0,0x41700000,0,0);
      }
    }
    cVar3 = FUN_0070ce30(&fStack_18,&uStack_c,auStack_1c,auStack_20,1,1);
    if (cVar3 != '\0') {
      _DAT_00c3e028 = uStack_c;
      _DAT_00c3e02c = uStack_8;
      return;
    }
    _DAT_00c3e02c = 0x49742400;
    _DAT_00c3e028 = 0x49742400;
  }
  return;
}

