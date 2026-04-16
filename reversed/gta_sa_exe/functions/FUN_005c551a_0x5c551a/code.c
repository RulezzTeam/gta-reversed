/*
 * Decompiled function
 * Entry address: 0x5c551a
 * Signature: undefined FUN_005c551a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 */

void FUN_005c551a(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *unaff_ESI;
  
  (**(code **)*unaff_ESI)();
  piVar1 = (int *)unaff_ESI[6];
  *(undefined1 *)*piVar1 = param_1;
  iVar2 = piVar1[1];
  *piVar1 = *piVar1 + 1;
  piVar1[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    cVar3 = (*(code *)piVar1[3])();
    if (cVar3 == '\0') {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
                    /* WARNING: Could not recover jumptable at 0x005c5555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*unaff_ESI)();
      return;
    }
  }
  return;
}

