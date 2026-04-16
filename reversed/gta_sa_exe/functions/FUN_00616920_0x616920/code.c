/*
 * Decompiled function
 * Entry address: 0x616920
 * Signature: undefined FUN_00616920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint3 | uint3
 */

int FUN_00616920(float *param_1)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  uint3 uVar4;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  pfVar1 = param_1;
  fStack_40 = param_1[1];
  fStack_44 = *param_1;
  fStack_3c = param_1[2] + 0.5;
  fStack_4c = -100.0;
  fStack_38 = fStack_44;
  fStack_34 = fStack_40;
  fStack_30 = fStack_3c;
  cVar2 = FUN_005674e0(&fStack_44,param_1[2] - 100.0,auStack_2c,&param_1,1,1,0,0,1,0,0);
  if (cVar2 != '\0') {
    fStack_4c = fStack_24;
  }
  fStack_44 = fStack_44 + 0.1;
  fStack_40 = fStack_40 + 0.1;
  uVar3 = FUN_005674e0(&fStack_44,pfVar1[2] - 100.0,auStack_2c,&param_1,1,1,0,0,1,0,0);
  if ((char)uVar3 == '\0') {
    fStack_24 = -100.0;
  }
  if (fStack_24 < fStack_4c) {
    fStack_24 = fStack_4c;
  }
  uVar4 = (uint3)(CONCAT22((short)((uint)uVar3 >> 0x10),
                           (ushort)(fStack_24 < -99.0) << 8 | (ushort)NAN(fStack_24) << 10 |
                           (ushort)(fStack_24 == -99.0) << 0xe) >> 8);
  if (fStack_24 < -99.0 || (fStack_24 == -99.0) != 0) {
    return (uint)uVar4 << 8;
  }
  pfVar1[2] = fStack_24 + 1.0;
  return CONCAT31(uVar4,1);
}

