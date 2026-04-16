/*
 * Decompiled function
 * Entry address: 0x452ccc
 * Signature: undefined FUN_00452ccc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_00452ccc(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int unaff_EBP;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfStack00000010;
  float *pfStack00000014;
  float *pfStack00000018;
  int iStack0000001c;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  undefined1 in_stack_00000044;
  undefined1 in_stack_00000048;
  char in_stack_0000004c;
  
  iStack0000001c = 0;
  if (0 < in_EAX) {
    pfStack00000018 = (float *)(unaff_EBP + 0x3580);
    pfStack00000014 = (float *)(unaff_EBP + 0x3578);
    pfStack00000010 = (float *)(unaff_EBP + 0x3570);
    pfVar6 = (float *)(unaff_EBP + 0x357c);
    pfVar8 = (float *)(unaff_EBP + 0x3574);
    pfVar3 = (float *)(unaff_EBP + 0x356c);
    pfVar4 = (float *)(unaff_EBP + 0x3588);
    do {
      if (((((in_stack_0000002c <= *pfVar3) && (in_stack_00000034 <= *pfVar8)) &&
           (in_stack_0000003c <= *pfVar6)) &&
          ((*pfStack00000010 < in_stack_00000030 != (*pfStack00000010 == in_stack_00000030) &&
           (*pfStack00000014 < in_stack_00000038 != (*pfStack00000014 == in_stack_00000038))))) &&
         (*pfStack00000018 < in_stack_00000040 != (*pfStack00000018 == in_stack_00000040))) {
        iVar1 = iStack0000001c;
        if (iStack0000001c < *(int *)(unaff_EBP + 0x3568) + -1) {
          do {
            pfVar5 = pfVar4;
            pfVar7 = pfVar3;
            for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar7 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar7 = pfVar7 + 1;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(unaff_EBP + 0x3568) + -1);
        }
        pfStack00000010 = pfStack00000010 + -7;
        pfStack00000014 = pfStack00000014 + -7;
        *(int *)(unaff_EBP + 0x3568) = *(int *)(unaff_EBP + 0x3568) + -1;
        pfStack00000018 = pfStack00000018 + -7;
        iStack0000001c = iStack0000001c + -1;
        pfVar6 = pfVar6 + -7;
        pfVar8 = pfVar8 + -7;
        pfVar4 = pfVar4 + -7;
        pfVar3 = pfVar3 + -7;
      }
      pfStack00000010 = pfStack00000010 + 7;
      pfStack00000014 = pfStack00000014 + 7;
      pfStack00000018 = pfStack00000018 + 7;
      iStack0000001c = iStack0000001c + 1;
      pfVar6 = pfVar6 + 7;
      pfVar8 = pfVar8 + 7;
      pfVar4 = pfVar4 + 7;
      pfVar3 = pfVar3 + 7;
    } while (iStack0000001c < *(int *)(unaff_EBP + 0x3568));
  }
  if ((in_stack_0000004c == '\0') && (*(int *)(unaff_EBP + 0x3568) < 0x40)) {
    *(float *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x356c + unaff_EBP) = in_stack_0000002c;
    *(float *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x3570 + unaff_EBP) = in_stack_00000030;
    *(float *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x3574 + unaff_EBP) = in_stack_00000034;
    *(float *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x3578 + unaff_EBP) = in_stack_00000038;
    *(float *)((*(int *)(unaff_EBP + 0x3568) + 0x1e9) * 0x1c + unaff_EBP) = in_stack_0000003c;
    *(float *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x3580 + unaff_EBP) = in_stack_00000040;
    *(undefined1 *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x3584 + unaff_EBP) = in_stack_00000044;
    *(undefined1 *)(*(int *)(unaff_EBP + 0x3568) * 0x1c + 0x3585 + unaff_EBP) = in_stack_00000048;
    *(int *)(unaff_EBP + 0x3568) = *(int *)(unaff_EBP + 0x3568) + 1;
  }
  return;
}

