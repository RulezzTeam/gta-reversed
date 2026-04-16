/*
 * Decompiled function
 * Entry address: 0x5c6600
 * Signature: undefined FUN_005c6600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_005c6600(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (4 < unaff_ESI[0xf]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x1a;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xf];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
    (**(code **)*unaff_ESI)();
  }
  iVar3 = 0;
  unaff_ESI[0x39] = unaff_ESI[0xf];
  if (0 < unaff_ESI[0xf]) {
    iVar2 = 0;
    piVar1 = unaff_ESI + 0x3a;
    do {
      *piVar1 = unaff_ESI[0x11] + iVar2;
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 0x54;
    } while (iVar3 < unaff_ESI[0xf]);
  }
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x4c] = 0x3f;
  unaff_ESI[0x4d] = 0;
  unaff_ESI[0x4e] = 0;
  return;
}

