/*
 * Decompiled function
 * Entry address: 0x4da190
 * Signature: undefined FUN_004da190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_004da190(undefined4 param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  cVar2 = FUN_004d88c0(0x27,2);
  if (cVar2 == '\0') {
    cVar2 = FUN_00506d90();
    if (cVar2 == '\0') {
      FUN_004d88a0(0x27,2);
      return;
    }
  }
  else {
    param_2 = (float)(int)*(char *)(DAT_00bd00f8 + 0x76) + param_2;
    FUN_004efe50(2,0x43,in_ECX,in_ECX,unaff_retaddr,param_1,param_2,0x40200000,0x3fa147ae,0x3f800000
                 ,0,4,0,0);
    *(undefined4 *)(in_ECX + 0x14) = 1;
    FUN_004efb10(in_ECX + 8);
    FUN_004efe50(2,0x42,in_ECX,in_ECX,in_ECX,unaff_retaddr,param_2,0x40200000,0,0x3f800000,0,4,0,0);
    *(undefined4 *)(in_ECX + 0x14) = 2;
    fVar1 = (float)(DAT_00b7cb84 + 0xa6);
    if (DAT_00b7cb84 + 0xa6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar1;
    FUN_004efb10(in_ECX + 8);
  }
  return;
}

