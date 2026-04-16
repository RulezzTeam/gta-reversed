/*
 * Decompiled function
 * Entry address: 0x4df060
 * Signature: undefined FUN_004df060(void)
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
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004df060(float param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 unaff_EBP;
  int unaff_retaddr;
  
  if ((0x12 < (int)param_1) && ((int)param_1 < 0x15)) {
    cVar2 = (char)((*(char *)(in_ECX + 0xa4) + 1) % 3);
    *(char *)(in_ECX + 0xa4) = cVar2;
    cVar1 = FUN_004d88c0(0x8f,5);
    if (cVar1 == '\0') {
      cVar2 = FUN_00506d90();
      if (cVar2 == '\0') {
        FUN_004d88a0(0x8f,5);
        return;
      }
    }
    else {
      if (*(int *)(unaff_retaddr + 0x14) == 0) {
        puVar3 = (undefined4 *)(unaff_retaddr + 4);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(unaff_retaddr + 0x14) + 0x30);
      }
      FUN_004efe50(5,0x44,in_ECX,*puVar3,puVar3[1],puVar3[2],param_1 - 8.0,0x40400000,
                   *(undefined4 *)(&DAT_008ae5ac + cVar2 * 4),0x3f800000,0,0x80,0x3ca3d70a,0);
      FUN_004ef820(unaff_retaddr);
      FUN_004efb10(in_ECX + 8);
      cVar1 = FUN_004d88c0(0x8a,0x13);
      if (cVar1 == '\0') {
        FUN_004d88a0(0x8a,0x13);
        return;
      }
      if (*(int *)(unaff_retaddr + 0x14) == 0) {
        puVar3 = (undefined4 *)(unaff_retaddr + 4);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(unaff_retaddr + 0x14) + 0x30);
      }
      FUN_004efe50(0x13,0x1a,in_ECX,*puVar3,puVar3[1],puVar3[2],unaff_EBP,0x40400000,
                   *(float *)(&DAT_008ae5ac + cVar2 * 4) * 1.25,0x3f800000,0,0x80,0x3ca3d70a,0);
      FUN_004ef820(unaff_retaddr);
      FUN_004efb10(in_ECX + 8);
    }
  }
  return;
}

