/*
 * Decompiled function
 * Entry address: 0x642e88
 * Signature: undefined FUN_00642e88(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0063c900 @ 0x63c900 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_006428c0 @ 0x6428c0 | (global)
 * CALLEE: FUN_00642ae0 @ 0x642ae0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_00642e88(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar5;
  float in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  if ((*(int *)(in_ECX + 0x460) != in_EAX) && (*(int *)(unaff_ESI + 0x598) != 6)) {
    iVar3 = FUN_00681740();
    if ((iVar3 == 0) &&
       (((*(int *)(*(int *)(unaff_ESI + 0x58c) + 0x590) == 0 &&
         (*(int *)(*(int *)(unaff_ESI + 0x58c) + 0x594) != 2)) &&
        (*(char *)(unaff_ESI + 0x484) != '\x02')))) {
      if (*(int *)(unaff_EDI + 0x20) != -1) {
        FUN_0063c900();
      }
      puVar4 = (undefined4 *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        puVar4 = &DAT_00b6f02c;
      }
      if (*(int *)(unaff_ESI + 0x14) == 0) {
        iVar3 = unaff_ESI + 4;
      }
      else {
        iVar3 = *(int *)(unaff_ESI + 0x14) + 0x30;
      }
      FUN_0040fe60(&stack0x0000000c,iVar3,puVar4);
      fVar5 = (float10)FUN_00406da0();
      uVar2 = in_stack_00000020;
      fVar1 = (float)fVar5;
      in_stack_0000001c = fVar1;
      FUN_006428c0(unaff_ESI,in_stack_00000020,fVar1);
      FUN_00642ae0(unaff_ESI,uVar2,fVar1);
      if ((*(int *)(unaff_EDI + 0x20) != -1) && ((*(byte *)(unaff_EDI + 0x5c) & 3) == 0)) {
        *(undefined4 *)(unaff_EDI + 0x20) = 0xffffffff;
      }
    }
  }
  return;
}

