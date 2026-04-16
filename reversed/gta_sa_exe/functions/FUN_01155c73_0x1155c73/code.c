/*
 * Decompiled function
 * Entry address: 0x1155c73
 * Signature: undefined FUN_01155c73(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166ad0 @ 0x1166ad0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01155c73(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = unaff_EBP + -0xc;
  *(int *)(unaff_EBP + -8) = 0x400 - (unaff_ESI + -0x141c76a);
  uVar1 = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_EBP + -4);
  FUN_01166ad0();
                    /* WARNING: Could not recover jumptable at 0x01155c9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,iVar2);
  return;
}

