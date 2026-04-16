/*
 * Decompiled function
 * Entry address: 0x54d920
 * Signature: undefined FUN_0054d920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00601180 @ 0x601180 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0054ba60 @ 0x54ba60 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

undefined4 FUN_0054d920(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  in_ECX[7] = in_ECX[7] & 0xfffffffd;
  if ((*(byte *)((int)in_ECX + 0x36) & 7) == 3) {
    if (((in_ECX[0x3f] == 0) && ((in_ECX[0x10] & 0x19000U) == 0)) &&
       (in_ECX[0x15a] = 0, (*(byte *)(in_ECX + 0x11b) & 1) != 0)) {
      in_ECX[0x11b] = in_ECX[0x11b] & 0xfffffffeU | 2;
    }
    cVar2 = FUN_005df8f0();
    if ((cVar2 != '\0') && (iVar3 = FUN_00601180(), iVar3 != 0)) {
      iVar3 = FUN_00601180();
      cVar2 = *(char *)(iVar3 + 0xe);
      if (((cVar2 == '\x01') || ((cVar2 == '\x02' || (cVar2 == '\x03')))) || (cVar2 == '\x05')) {
        in_ECX[0x10] = in_ECX[0x10] | 0x1000;
      }
    }
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  (**(code **)(*in_ECX + 0x24))(&fStack_10);
  FUN_008219f0((double)(fStack_14 * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  FUN_008219f0((double)(fStack_8 * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)(fStack_c * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  FUN_008219f0((double)(fStack_10 * 0.02 + 60.0));
  iVar6 = FUN_00821b40();
  do {
    iVar1 = iVar4;
    if (iVar6 < iVar3) {
      return 0;
    }
    for (; iVar1 <= iVar5; iVar1 = iVar1 + 1) {
      cVar2 = FUN_0054ba60(iVar1,iVar3);
      if (cVar2 != '\0') {
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

