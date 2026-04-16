/*
 * Decompiled function
 * Entry address: 0x542809
 * Signature: undefined FUN_00542809(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * TYPE: int | int
 */

void FUN_00542809(void)

{
  int in_EAX;
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = DAT_00b9acc8;
  if ((in_EAX == 0) && ((*(uint *)(unaff_ESI + 0x1c) & 0x40000) == 0)) {
    piVar1 = (int *)FUN_005523c0(0xc);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = unaff_ESI;
    }
    *(int **)(unaff_ESI + 0xb4) = piVar1;
    piVar1[2] = 0;
    piVar1[1] = (int)DAT_00b9acc8;
    if (DAT_00b9acc8 != (int *)0x0) {
      DAT_00b9acc8[2] = (int)piVar1;
    }
  }
  DAT_00b9acc8 = piVar1;
  return;
}

