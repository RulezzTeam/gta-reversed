/*
 * Decompiled function
 * Entry address: 0x6f5d15
 * Signature: undefined FUN_006f5d15(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00406e85 @ 0x406e85 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

void FUN_006f5d15(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  byte in_CL;
  int unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  
  unaff_ESI[0x10] = in_EAX;
  if ((((in_CL & 7) == 4) && (((unaff_ESI[7] & 4U) != 0 || ((unaff_ESI[7] & 0x40000U) != 0)))) &&
     ((uVar2 = (uint)*(short *)((int)unaff_ESI + 0x22), uVar2 == DAT_008cd6c8 ||
      ((uVar2 == DAT_008cd6cc || (uVar2 == DAT_008cd6d0)))))) {
    (**(code **)(*unaff_ESI + 0x10))(0);
    FUN_00542800();
    *(undefined1 *)(unaff_ESI + 0x2e) = 0;
  }
  do {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    iVar1 = *unaff_EDI;
    unaff_EDI = (int *)unaff_EDI[1];
  } while (iVar1 == unaff_EBP);
  FUN_00406e85();
  return;
}

