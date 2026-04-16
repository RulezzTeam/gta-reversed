/*
 * Decompiled function
 * Entry address: 0x504960
 * Signature: undefined FUN_00504960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

void FUN_00504960(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  float unaff_EBP;
  undefined4 unaff_ESI;
  
  if (param_1 == 0) {
    *(undefined1 *)(in_ECX + 0x7f) = 3;
    return;
  }
  if (*(char *)(in_ECX + 0x7f) != '\x02') {
    cVar1 = FUN_004d88c0(0x8f,5);
    if (cVar1 == '\0') {
      cVar1 = FUN_00506d90();
      if (cVar1 != '\0') {
        return;
      }
      FUN_004d88a0(0x8f,5);
      return;
    }
    if (((*(byte *)(param_1 + 0x36) & 7) == 2) && (*(int *)(param_1 + 0x594) == 4)) {
      unaff_EBP = 1.8;
      unaff_ESI = 0x3f4b2fec;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar2 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    FUN_004efe50(5,0x3f,in_ECX,*puVar2,puVar2[1],puVar2[2],
                 (float)(int)*(char *)(DAT_00bd00f8 + 0x9d),unaff_EBP * 0.66,unaff_ESI,0x3f800000,0,
                 0x84,0,0);
    FUN_004ef820(param_1);
    *(undefined4 *)(in_ECX + 0x14) = 8;
    FUN_004efb10(in_ECX + 8);
  }
  *(undefined1 *)(in_ECX + 0x7f) = 2;
  return;
}

