/*
 * Decompiled function
 * Entry address: 0x504610
 * Signature: undefined FUN_00504610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00504610(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  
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
    FUN_004efe50(5,unaff_retaddr,in_ECX,*puVar2,puVar2[1],puVar2[2],
                 (float)(int)*(char *)(DAT_00bd00f8 + param_1) + param_2,0x3f800000,param_3,
                 0x3f800000,0,0xa4,0,0);
    FUN_004ef820(unaff_EBX);
    *(undefined4 *)(in_ECX + 0x14) = param_4;
    FUN_004efb10(in_ECX + 8);
  }
  return;
}

