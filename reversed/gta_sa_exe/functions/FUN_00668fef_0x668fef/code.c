/*
 * Decompiled function
 * Entry address: 0x668fef
 * Signature: undefined FUN_00668fef(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00667720 @ 0x667720 | (global)
 * CALLEE: FUN_00668fe0 @ 0x668fe0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

int FUN_00668fef(void)

{
  int in_EAX;
  int in_EDX;
  int iVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    return 0x516;
  }
  iVar1 = *(int *)(unaff_ESI + 0x24) + 1;
  if (iVar1 < in_EDX) {
    in_EAX = 900;
  }
  else {
    if (iVar1 == in_EDX) {
      return (-(uint)((*(byte *)(unaff_ESI + 0x28) & 4) != 0) & 3) + 900;
    }
    if (*(int *)(unaff_ESI + 0x24) == in_EDX) {
      iVar1 = *(int *)(unaff_ESI + 0x10) + 1;
      *(int *)(unaff_ESI + 0x10) = iVar1;
      switch(*(undefined4 *)(unaff_ESI + 0xc)) {
      case 0:
        in_EAX = 0x516;
        if ((*(uint *)(unaff_ESI + 0x28) & 8) != 0) {
          *(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) & 0xffffff8f;
          return in_EAX;
        }
        break;
      case 1:
        if (iVar1 != 1) {
          return 0x516;
        }
      case 2:
        FUN_00667720();
      case 3:
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
        iVar1 = FUN_00668fe0();
        return iVar1;
      }
    }
  }
  return in_EAX;
}

