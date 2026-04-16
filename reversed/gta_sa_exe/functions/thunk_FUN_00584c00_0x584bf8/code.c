/*
 * Decompiled function
 * Entry address: 0x584bf8
 * Signature: undefined thunk_FUN_00584c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int * | int
 */

void thunk_FUN_00584c00(void)

{
  int *unaff_EBX;
  int iVar1;
  int *piVar2;
  
  do {
    iVar1 = 0;
    piVar2 = unaff_EBX;
    do {
      if ((((0xba8477 < (int)unaff_EBX) && ((int)unaff_EBX < 0xba84a5)) && (-1 < iVar1)) &&
         ((iVar1 < 0xc && (*piVar2 != -1)))) {
        FUN_004089a0(*piVar2 + 20000);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xc;
    } while (iVar1 < 0xc);
    unaff_EBX = unaff_EBX + 1;
  } while ((int)unaff_EBX < 0xba84a8);
  return;
}

