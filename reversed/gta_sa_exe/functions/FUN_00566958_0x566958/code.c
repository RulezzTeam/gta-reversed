/*
 * Decompiled function
 * Entry address: 0x566958
 * Signature: undefined FUN_00566958(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d2460 @ 0x6d2460 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00566958(void)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_EAX;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack00000004;
  int iStack00000008;
  int iStack0000000c;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  
  iStack0000000c = in_EAX[2];
  iStack00000008 = 0;
  if (0 < iStack0000000c) {
    iVar8 = 0;
    piStack00000004 = in_EAX;
    do {
      if ((-1 < *(char *)(iStack00000008 + in_EAX[1])) && (iVar6 = *in_EAX + iVar8, iVar6 != 0)) {
        iVar5 = *(int *)(iVar6 + 0x14);
        pfVar1 = (float *)(iVar5 + 0x30);
        iVar3 = iVar5 + 0x30;
        iVar7 = iVar5 + 0x30;
        if (iVar5 == 0) {
          pfVar1 = (float *)(iVar6 + 4);
          pfVar2 = (float *)(iVar6 + 4);
          iVar3 = iVar6 + 4;
          iVar4 = iVar6 + 4;
          iVar7 = iVar6 + 4;
          iVar6 = iVar6 + 4;
        }
        else {
          pfVar2 = (float *)(iVar5 + 0x30);
          iVar4 = iVar5 + 0x30;
          iVar6 = iVar5 + 0x30;
        }
        in_EAX = piStack00000004;
        if ((in_stack_00000014 - *pfVar1) * (in_stack_00000014 - *pfVar2) +
            (in_stack_00000018 - *(float *)(iVar3 + 4)) *
            (in_stack_00000018 - *(float *)(iVar4 + 4)) +
            (in_stack_0000001c - *(float *)(iVar7 + 8)) *
            (in_stack_0000001c - *(float *)(iVar6 + 8)) < in_stack_00000020 * in_stack_00000020) {
          FUN_006d2460();
          in_EAX = piStack00000004;
        }
      }
      iStack00000008 = iStack00000008 + 1;
      iVar8 = iVar8 + 0xa18;
    } while (iStack00000008 < iStack0000000c);
  }
  return;
}

