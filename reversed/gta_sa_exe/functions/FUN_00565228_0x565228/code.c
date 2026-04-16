/*
 * Decompiled function
 * Entry address: 0x565228
 * Signature: undefined FUN_00565228(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407507 @ 0x407507 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_004120c0 @ 0x4120c0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: short * | short
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00565228(void)

{
  int iVar1;
  char cVar2;
  short in_AX;
  float *pfVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  short *unaff_EBP;
  int unaff_ESI;
  float *unaff_EDI;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  short in_stack_00000048;
  int in_stack_0000004c;
  
  iVar1 = *(int *)(unaff_EBX + 4);
  if (*(short *)(unaff_ESI + 0x2c) != in_AX) {
    *(short *)(unaff_ESI + 0x2c) = in_AX;
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      pfVar3 = (float *)(unaff_ESI + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(unaff_ESI + 0x14) + 0x30);
    }
    in_stack_0000001c = *pfVar3 - *unaff_EDI;
    in_stack_00000028 =
         *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x14) + 0x24);
    in_stack_00000020 = pfVar3[1] - unaff_EDI[1];
    in_stack_00000024 = pfVar3[2] - unaff_EDI[2];
    puVar4 = (undefined4 *)FUN_0059c810(&stack0x00000010,&stack0x0000001c,in_stack_0000003c);
    in_stack_0000001c = (float)*puVar4;
    in_stack_00000020 = (float)puVar4[1];
    in_stack_00000024 = (float)puVar4[2];
    cVar2 = FUN_004120c0(&stack0x0000001c,in_stack_00000038);
    if ((cVar2 != '\0') && (*unaff_EBP < in_stack_00000048)) {
      if (in_stack_0000004c != 0) {
        *(int *)(in_stack_0000004c + *unaff_EBP * 4) = unaff_ESI;
      }
      *unaff_EBP = *unaff_EBP + 1;
    }
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_00407507();
  return;
}

