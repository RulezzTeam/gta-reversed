/*
 * Decompiled function
 * Entry address: 0x562b15
 * Signature: undefined FUN_00562b15(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: bool | bool
 */

int FUN_00562b15(void)

{
  float fVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int unaff_EBP;
  float *pfVar6;
  bool in_ZF;
  float in_stack_00000010;
  int in_stack_0000001c;
  
  if (!in_ZF) {
    pfVar6 = (float *)(*(int *)(in_EAX + 0x14) + 0x30);
    if (*(int *)(in_EAX + 0x14) == 0) {
      pfVar6 = (float *)(in_EAX + 4);
    }
    iVar3 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar3 + 0x14) == 0) {
      pfVar5 = (float *)(iVar3 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
    }
    in_stack_00000010 =
         (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
         (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
         (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]);
    if (in_stack_00000010 < 1.0) {
      in_stack_00000010 = 1.0;
    }
  }
  iVar3 = 0;
  do {
    if (*(int *)(in_stack_0000001c + iVar3 * 4) != 0) {
      cVar2 = FUN_005e0170();
      iVar4 = *(int *)(in_stack_0000001c + iVar3 * 4);
      if (cVar2 == '\0') {
        return iVar4;
      }
      pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
      if (*(int *)(iVar4 + 0x14) == 0) {
        pfVar6 = (float *)(iVar4 + 4);
      }
      iVar4 = FUN_0056e210(0xffffffff);
      if (*(int *)(iVar4 + 0x14) == 0) {
        pfVar5 = (float *)(iVar4 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
      }
      fVar1 = (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
              (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
              (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]);
      if (in_stack_00000010 < fVar1) {
        unaff_EBP = *(int *)(in_stack_0000001c + iVar3 * 4);
        in_stack_00000010 = fVar1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return unaff_EBP;
}

