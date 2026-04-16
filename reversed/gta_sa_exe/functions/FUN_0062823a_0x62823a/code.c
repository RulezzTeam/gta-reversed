/*
 * Decompiled function
 * Entry address: 0x62823a
 * Signature: undefined FUN_0062823a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00742300 @ 0x742300 | (global)
 * CALLEE: FUN_005df340 @ 0x5df340 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0062823a(void)

{
  int iVar1;
  uint in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(uint *)(unaff_EDI + 0x528) = in_EAX | 1;
  if (((*(float *)(unaff_EBP + 0x38) == 0.0) && (*(float *)(unaff_EBP + 0x3c) == 0.0)) &&
     (*(float *)(unaff_EBP + 0x40) == 0.0)) {
    uVar2 = *(undefined4 *)(unaff_EBP + 0x34);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *(int *)(unaff_EBP + 0x34);
    in_stack_00000034 = *(undefined4 *)(unaff_EBP + 0x38);
    in_stack_00000038 = *(undefined4 *)(unaff_EBP + 0x3c);
    in_stack_0000003c = *(undefined4 *)(unaff_EBP + 0x40);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
      }
      puVar3 = (undefined4 *)
               FUN_0059c890(&stack0x00000040,*(undefined4 *)(iVar1 + 0x14),&stack0x00000034);
      in_stack_00000034 = *puVar3;
      in_stack_00000038 = puVar3[1];
      in_stack_0000003c = puVar3[2];
    }
    uVar2 = *(undefined4 *)(unaff_EBP + 0x34);
    puVar3 = &stack0x00000034;
  }
  FUN_00742300(unaff_EDI,&stack0x00000010,&stack0x00000010,uVar2,puVar3,&stack0x0000001c);
  FUN_005df340(DAT_008d2e90,0);
  return;
}

