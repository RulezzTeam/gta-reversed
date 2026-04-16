/*
 * Decompiled function
 * Entry address: 0x504470
 * Signature: undefined FUN_00504470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00504470(undefined4 param_1,int param_2,float param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int unaff_EBX;
  float unaff_retaddr;
  
  cVar1 = FUN_004d88c0(0x8f,5);
  if (cVar1 == '\0') {
    cVar1 = FUN_00506d90();
    if (cVar1 == '\0') {
      FUN_004d88a0(0x8f,5);
      return;
    }
  }
  else {
    param_3 = (float)(int)*(char *)(DAT_00bd00f8 + param_2) + param_3;
    if (SUB42(unaff_retaddr,0) != -1) {
      if (*(int *)(unaff_EBX + 0x14) == 0) {
        puVar2 = (undefined4 *)(unaff_EBX + 4);
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x30);
      }
      FUN_004efe50(5,unaff_retaddr,in_ECX,*puVar2,puVar2[1],puVar2[2],param_3 - 6.0,0x3f28f5c3,
                   param_4,0x3f800000,0,0x84,0x3ca3d70a,0);
      FUN_004ef820(unaff_EBX);
      FUN_004efb10(in_ECX + 8);
    }
    cVar1 = FUN_004d88c0(0x8a,0x13);
    if (cVar1 == '\0') {
      FUN_004d88a0(0x8a,0x13);
      return;
    }
    if ((short)unaff_EBX != -1) {
      if (*(int *)(unaff_EBX + 0x14) == 0) {
        puVar2 = (undefined4 *)(unaff_EBX + 4);
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x30);
      }
      FUN_004efe50(0x13,unaff_EBX,in_ECX,*puVar2,puVar2[1],puVar2[2],unaff_retaddr - 20.0,0x40000000
                   ,param_3 * 0.7937,0x3f800000,0,0x84,0,0);
      FUN_004ef820(unaff_EBX);
      *(undefined4 *)(in_ECX + 0x14) = 2;
      FUN_004efb10(in_ECX + 8);
    }
  }
  return;
}

