/*
 * Decompiled function
 * Entry address: 0x5c8620
 * Signature: undefined FUN_005c8620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined3 | undefined3
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_005c8620(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  undefined4 uVar2;
  int *unaff_ESI;
  
  if (unaff_ESI[5] != 0xcc) {
    in_EAX = (**(code **)unaff_ESI[0x60])();
    unaff_ESI[0x1e] = 0;
    unaff_ESI[5] = 0xcc;
  }
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = *(char *)(unaff_ESI[0x60] + 8);
  while (cVar1 != '\0') {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x30;
    uVar2 = (**(code **)*unaff_ESI)();
    uVar3 = (undefined3)((uint)uVar2 >> 8);
    cVar1 = *(char *)(unaff_ESI[0x60] + 8);
  }
  unaff_ESI[5] = (*(char *)((int)unaff_ESI + 0x41) != '\0') + 0xcd;
  return CONCAT31(uVar3,1);
}

