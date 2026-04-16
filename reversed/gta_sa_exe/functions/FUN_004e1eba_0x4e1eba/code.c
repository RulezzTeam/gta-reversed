/*
 * Decompiled function
 * Entry address: 0x4e1eba
 * Signature: undefined FUN_004e1eba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004e1eba(void)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  char in_SF;
  char in_OF;
  float in_stack_00000010;
  float in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  float in_stack_00000020;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000034;
  int in_stack_00000038;
  
  if (in_OF == in_SF) {
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)(*(int *)(unaff_ESI + 0x94) + 4);
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(5,in_stack_00000034,unaff_ESI,*puVar3,puVar3[1],puVar3[2],
                 in_stack_00000020 + in_stack_00000010,0x3f800000,0x3f800000,0x3f800000,0,0x80,
                 in_stack_0000001c,0);
    FUN_004ef820(*(undefined4 *)(unaff_ESI + 0x94));
    if (in_stack_00000038 != 0) {
      *(undefined4 *)(unaff_ESI + 0x28) = 0;
      *(undefined4 *)(unaff_ESI + 0x24) = 0;
      fVar2 = (float)(DAT_00b7cb84 + in_stack_00000038);
      if (DAT_00b7cb84 + in_stack_00000038 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(unaff_ESI + 0x18) = fVar2;
      *(undefined4 *)(unaff_ESI + 0x14) = in_stack_00000028;
      FUN_004ef2b0(4,1);
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if (-1 < (short)unaff_EBX) {
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)(*(int *)(unaff_ESI + 0x94) + 4);
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(in_stack_00000018,unaff_EBX,unaff_ESI,*puVar3,puVar3[1],puVar3[2],
                 in_stack_00000020 + in_stack_00000014,0x3f800000,0x3f800000,0x3f800000,0,0x80,
                 0x3d70d845,0);
    FUN_004ef820(*(undefined4 *)(unaff_ESI + 0x94));
    if (in_stack_00000038 != 0) {
      *(undefined4 *)(unaff_ESI + 0x28) = 0;
      *(undefined4 *)(unaff_ESI + 0x24) = 0;
      fVar2 = (float)(DAT_00b7cb84 + in_stack_00000038);
      if (DAT_00b7cb84 + in_stack_00000038 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(unaff_ESI + 0x18) = fVar2;
      *(undefined4 *)(unaff_ESI + 0x14) = in_stack_00000028;
      FUN_004ef2b0(4,1);
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  return;
}

