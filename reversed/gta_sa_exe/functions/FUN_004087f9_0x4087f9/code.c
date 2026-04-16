/*
 * Decompiled function
 * Entry address: 0x4087f9
 * Signature: undefined FUN_004087f9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_00407100 @ 0x407100 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_015700a0 @ 0x408370 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: short * | short
 */

void FUN_004087f9(void)

{
  short *psVar1;
  int *piVar2;
  char in_AL;
  char cVar3;
  int iVar4;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  if (in_AL == '\x02') {
    if (((unaff_EBX & 0x10) != 0) && (((&DAT_008e4cc6)[unaff_EDI] & 0x10) == 0)) {
      DAT_008e4ba0 = DAT_008e4ba0 + 1;
      (&DAT_008e4cc6)[unaff_EDI] = (&DAT_008e4cc6)[unaff_EDI] | 0x10;
    }
  }
  else if (in_AL != '\0') {
    unaff_EBX = unaff_EBX & 0xffffffef;
  }
  psVar1 = (short *)(&DAT_008e4cc0 + unaff_EDI);
  (&DAT_008e4cc6)[unaff_EDI] = (&DAT_008e4cc6)[unaff_EDI] | (byte)unaff_EBX;
  cVar3 = (&DAT_008e4cd0)[unaff_EDI];
  if (cVar3 == '\x01') {
    if (*psVar1 != -1) {
      *(undefined2 *)(DAT_009654b4 + 2 + *psVar1 * 0x14) =
           *(undefined2 *)(&DAT_008e4cc2 + unaff_EDI);
      *(short *)(DAT_009654b4 + *(short *)(&DAT_008e4cc2 + unaff_EDI) * 0x14) = *psVar1;
      *psVar1 = -1;
      *(undefined2 *)(&DAT_008e4cc2 + unaff_EDI) = 0xffff;
      if (((19999 < unaff_EBP) ||
          ((cVar3 = (**(code **)(*(int *)(&DAT_00a9b0c8)[unaff_EBP] + 0x10))(), cVar3 != '\a' &&
           (cVar3 = (**(code **)(*(int *)(&DAT_00a9b0c8)[unaff_EBP] + 0x10))(), cVar3 != '\x06'))))
         && (((&DAT_008e4cc6)[unaff_EDI] & 6) == 0)) {
        thunk_FUN_015674c0(DAT_008e4c60);
        return;
      }
    }
  }
  else if (((cVar3 != '\x03') && (cVar3 != '\x02')) && (cVar3 != '\x04')) {
    if (cVar3 == '\0') {
      if (unaff_EBP < 20000) {
        piVar2 = (int *)(&DAT_00a9b0c8)[unaff_EBP];
        FUN_00407100((int)*(short *)((int)piVar2 + 10),unaff_EBX);
        iVar4 = (**(code **)(*piVar2 + 0x38))();
        if (iVar4 != -1) {
          FUN_004087e0(iVar4 + 0x63e7,8);
        }
      }
      else if ((unaff_EBP < 25000) && (iVar4 = thunk_FUN_015700a0(unaff_EBP + -20000), iVar4 != -1))
      {
        FUN_00407100(iVar4,unaff_EBX);
      }
      thunk_FUN_015674c0(DAT_008e4c58);
      DAT_008e4cb8 = DAT_008e4cb8 + 1;
      if ((unaff_EBX & 0x10) != 0) {
        DAT_008e4ba0 = DAT_008e4ba0 + 1;
      }
    }
    (&DAT_008e4cc6)[unaff_EDI] = 0;
    (&DAT_008e4cc6)[unaff_EDI] = (&DAT_008e4cc6)[unaff_EDI] | (byte)unaff_EBX;
    (&DAT_008e4cd0)[unaff_EDI] = 2;
  }
  return;
}

