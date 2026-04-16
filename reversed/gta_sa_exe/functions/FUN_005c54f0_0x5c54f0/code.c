/*
 * Decompiled function
 * Entry address: 0x5c54f0
 * Signature: undefined FUN_005c54f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00407265 @ 0x407265 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

void FUN_005c54f0(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *unaff_ESI;
  
  piVar1 = (int *)unaff_ESI[6];
  *(undefined1 *)*piVar1 = 0xff;
  iVar2 = piVar1[1];
  *piVar1 = *piVar1 + 1;
  piVar1[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    cVar3 = (*(code *)piVar1[3])();
    if (cVar3 == '\0') {
      FUN_00407265();
      return;
    }
  }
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

