/*
 * Decompiled function
 * Entry address: 0x503b20
 * Signature: undefined FUN_00503b20(void)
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

void FUN_00503b20(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  int unaff_retaddr;
  undefined4 uVar4;
  
  if (param_1 == 4) {
    uVar4 = 5;
    cVar2 = FUN_004d88c0(0x8f,5);
    if (cVar2 == '\0') {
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
      FUN_004efe50(5,0x51,in_ECX,*puVar3,puVar3[1],puVar3[2],
                   (float)(int)*(char *)(DAT_00bd00f8 + 4) - 6.0,0x3f800000,0,0x3f800000,0,0x84,0,0)
      ;
      FUN_004ef820(unaff_retaddr);
      *(undefined4 *)(in_ECX + 0x14) = 0xd;
      fVar1 = (float)DAT_00b7cb84;
      if (DAT_00b7cb84 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x18) = fVar1;
      FUN_004efb10(in_ECX + 8);
      cVar2 = FUN_004d88c0(0x27,2);
      if (cVar2 == '\0') {
        cVar2 = FUN_00506d90();
        if (cVar2 == '\0') {
          FUN_004d88a0(0x27,2);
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
        FUN_004efe50(2,0x2f,in_ECX,*puVar3,puVar3[1],puVar3[2],uVar4,0x3f800000,0,0x3f800000,0,0x84,
                     0,0);
        FUN_004ef820(unaff_retaddr);
        *(undefined4 *)(in_ECX + 0x14) = 0xe;
        fVar1 = (float)DAT_00b7cb84;
        if (DAT_00b7cb84 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(float *)(in_ECX + 0x18) = fVar1;
        FUN_004efb10(in_ECX + 8);
      }
    }
  }
  return;
}

