/*
 * Decompiled function
 * Entry address: 0x5cc11e
 * Signature: undefined FUN_005cc11e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00402224 @ 0x402224 | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

uint FUN_005cc11e(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 *unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    do {
      *(int *)(unaff_EBP[0x65] + 0x14) = *(int *)(unaff_EBP[0x65] + 0x14) + 1;
      *unaff_EBX = unaff_EDI;
      unaff_EBX[1] = unaff_ESI;
      if (unaff_ESI == 0) {
        uVar2 = (*(code *)unaff_EBX[3])();
        if ((char)uVar2 == '\0') goto LAB_005cc18e;
        unaff_EDI = (byte *)*unaff_EBX;
        unaff_ESI = unaff_EBX[1];
      }
      bVar1 = *unaff_EDI;
      unaff_ESI = unaff_ESI + -1;
      unaff_EDI = unaff_EDI + 1;
    } while (bVar1 != 0xff);
  }
  do {
    if (unaff_ESI == 0) {
      uVar2 = (*(code *)unaff_EBX[3])();
      if ((char)uVar2 == '\0') goto LAB_005cc18e;
      unaff_EDI = (byte *)*unaff_EBX;
      unaff_ESI = unaff_EBX[1];
    }
    uVar2 = (uint)*unaff_EDI;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + 1;
  } while (uVar2 == 0xff);
  if (uVar2 != 0) {
    if (*(int *)(unaff_EBP[0x65] + 0x14) != 0) {
      *(undefined4 *)(*unaff_EBP + 0x14) = 0x74;
      *(undefined4 *)(*unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP[0x65] + 0x14);
      *(uint *)(*unaff_EBP + 0x1c) = uVar2;
      (**(code **)(*unaff_EBP + 4))();
      *(undefined4 *)(unaff_EBP[0x65] + 0x14) = 0;
    }
    unaff_EBP[0x5f] = uVar2;
    *unaff_EBX = unaff_EDI;
    unaff_EBX[1] = unaff_ESI;
    return 1;
  }
  *(int *)(unaff_EBP[0x65] + 0x14) = *(int *)(unaff_EBP[0x65] + 0x14) + 2;
  *unaff_EBX = unaff_EDI;
  unaff_EBX[1] = unaff_ESI;
  if ((unaff_ESI != 0) || (uVar2 = (*(code *)unaff_EBX[3])(), (char)uVar2 != '\0')) {
    uVar2 = FUN_00402224();
    return uVar2;
  }
LAB_005cc18e:
  return uVar2 & 0xffffff00;
}

