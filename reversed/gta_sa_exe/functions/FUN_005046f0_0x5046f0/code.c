/*
 * Decompiled function
 * Entry address: 0x5046f0
 * Signature: undefined FUN_005046f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005046f0(float param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int unaff_EBX;
  int unaff_retaddr;
  
  cVar1 = FUN_004d88c0(0x8f,5);
  if (cVar1 == '\0') {
    cVar1 = FUN_00506d90();
    if (cVar1 == '\0') {
      FUN_004d88a0(0x8f,5);
      return;
    }
  }
  else {
    if (*(int *)(unaff_EBX + 0x14) == 0) {
      puVar2 = (undefined4 *)(unaff_EBX + 4);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x30);
    }
    FUN_004efe50(5,0x2d,in_ECX,*puVar2,puVar2[1],puVar2[2],
                 (float)(int)*(char *)(DAT_00bd00f8 + unaff_retaddr) + param_1,0x3f28f5c3,0x3f800000
                 ,0x3f800000,0,0x90,0,0);
    FUN_004ef820(unaff_EBX);
    FUN_004efb10(in_ECX + 8);
  }
  return;
}

