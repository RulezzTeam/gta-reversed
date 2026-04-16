/*
 * Decompiled function
 * Entry address: 0x5f7e8d
 * Signature: undefined FUN_005f7e8d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined * FUN_005f7e8d(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  do {
    if (((&DAT_00c098e0)[in_EAX] != '\0') && (unaff_EDI != 0)) {
      iVar1 = 0;
      piVar2 = unaff_ESI;
      do {
        piVar2 = piVar2 + 1;
        if (*piVar2 == unaff_EDI) goto LAB_005f7ec9;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 7);
      if (unaff_ESI[8] == unaff_EDI) {
LAB_005f7ec9:
        return &DAT_00c09920 + in_EAX * 0x2d4;
      }
    }
    unaff_ESI = unaff_ESI + 0xb5;
    in_EAX = in_EAX + 1;
    if (0xc0afc7 < (int)unaff_ESI) {
      return (undefined *)0x0;
    }
  } while( true );
}

