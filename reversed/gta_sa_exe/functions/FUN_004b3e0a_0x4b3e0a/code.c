/*
 * Decompiled function
 * Entry address: 0x4b3e0a
 * Signature: undefined FUN_004b3e0a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_004b3e0a(void)

{
  int iVar1;
  int iVar2;
  char in_AL;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  int iVar6;
  float in_stack_00000010;
  float fStack00000014;
  float fStack00000018;
  
  if ((in_AL != '\0') &&
     (((iVar1 = *(int *)(unaff_ESI + 0x1c), iVar1 == 0 || (iVar1 == 1)) || (iVar1 == 0x2e)))) {
    in_stack_00000010 = in_stack_00000010 * 20.0;
  }
  if ((0.0 < in_stack_00000010) && (iVar1 = *(int *)(unaff_ESI + 0x14), iVar1 != 0)) {
    iVar5 = *(int *)(iVar1 + 0x14) + 0x30;
    if (*(int *)(iVar1 + 0x14) == 0) {
      iVar5 = iVar1 + 4;
    }
    iVar2 = *(int *)(unaff_EBP + 0x14);
    iVar6 = iVar2 + 0x30;
    if (iVar2 == 0) {
      iVar6 = unaff_EBP + 4;
    }
    pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar4 = (float *)(iVar1 + 4);
    }
    pfVar3 = (float *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      pfVar3 = (float *)(unaff_EBP + 4);
    }
    fStack00000014 = *pfVar4 - *pfVar3;
    fStack00000018 = *(float *)(iVar5 + 4) - *(float *)(iVar6 + 4);
    FUN_0044e480();
    *(uint *)(unaff_EBP + 0x46c) = *(uint *)(unaff_EBP + 0x46c) & 0xfffffffc;
    FUN_005429f0(fStack00000014 * in_stack_00000010 * -5.0,in_stack_00000010 * -5.0 * fStack00000018
                 ,0x40a00000);
    return;
  }
  return;
}

