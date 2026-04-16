/*
 * Decompiled function
 * Entry address: 0x563f5b
 * Signature: undefined FUN_00563f5b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 */

bool FUN_00563f5b(void)

{
  byte in_AL;
  int unaff_ESI;
  bool bVar1;
  
  bVar1 = in_AL < 10;
  switch(*(undefined1 *)(*(int *)(unaff_ESI + 0x160) + 0x1e)) {
  default:
    bVar1 = true;
switchD_00563f6f_caseD_3:
    return bVar1;
  case 1:
    return !bVar1;
  case 2:
    return false;
  case 3:
    goto switchD_00563f6f_caseD_3;
  }
}

