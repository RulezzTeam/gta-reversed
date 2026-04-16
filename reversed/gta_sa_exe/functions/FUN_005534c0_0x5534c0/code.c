/*
 * Decompiled function
 * Entry address: 0x5534c0
 * Signature: undefined FUN_005534c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734570 @ 0x734570 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005534c0(void)

{
  char cVar1;
  int in_EAX;
  int unaff_ESI;
  
  *(byte *)(in_EAX + 0x12) = *(byte *)(in_EAX + 0x12) & 0xfe;
  if ((char)(*(uint *)(unaff_ESI + 0x1c) >> 8) < '\0') {
    cVar1 = FUN_00734570();
    if (cVar1 != '\0') {
      return;
    }
  }
  else if (((*(uint *)(unaff_ESI + 0x1c) & 0x4000) != 0) && (cVar1 = FUN_00734570(), cVar1 != '\0'))
  {
    *(uint *)(unaff_ESI + 0x1c) = *(uint *)(unaff_ESI + 0x1c) & 0xffff7fff;
    return;
  }
  if ((*(char *)(unaff_ESI + 0x34) != '\0') && ((*(uint *)(unaff_ESI + 0x1c) & 0x100000) == 0)) {
    (&DAT_00b748f8)[DAT_00b76840] = unaff_ESI;
    DAT_00b76840 = DAT_00b76840 + 1;
    return;
  }
  (&DAT_00b75898)[DAT_00b76844] = unaff_ESI;
  DAT_00b76844 = DAT_00b76844 + 1;
  return;
}

