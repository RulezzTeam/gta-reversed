/*
 * Decompiled function
 * Entry address: 0x5cc9d0
 * Signature: undefined FUN_005cc9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005cc8c0 @ 0x5cc8c0 | (global)
 * CALLEE: FUN_005cc950 @ 0x5cc950 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c9350 @ 0x5c9350 | (global)
 * CALLEE: FUN_005cd350 @ 0x5cd350 | (global)
 * CALLEE: FUN_005ccdf0 @ 0x5ccdf0 | (global)
 * CALLEE: FUN_005c9710 @ 0x5c9710 | (global)
 * CALLEE: FUN_005ca260 @ 0x5ca260 | (global)
 * CALLEE: FUN_005c8e20 @ 0x5c8e20 | (global)
 * CALLEE: FUN_005cae30 @ 0x5cae30 | (global)
 * TYPE: int * | int
 */

void FUN_005cc9d0(void)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[0x60];
  FUN_005cc8c0();
  FUN_005cc950();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((*(char *)((int)unaff_ESI + 0x4a) == '\0') || ((char)unaff_ESI[0x10] == '\0')) {
    *(undefined1 *)(unaff_ESI + 0x16) = 0;
    *(undefined1 *)((int)unaff_ESI + 0x59) = 0;
    *(undefined1 *)((int)unaff_ESI + 0x5a) = 0;
  }
  if (*(char *)((int)unaff_ESI + 0x4a) == '\0') goto LAB_005cca68;
  if (*(char *)((int)unaff_ESI + 0x41) != '\0') {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x2f;
    (**(code **)*unaff_ESI)();
  }
  if (unaff_ESI[0x19] == 3) {
    if (unaff_ESI[0x1d] == 0) {
      if ((char)unaff_ESI[0x14] == '\0') goto LAB_005cca3b;
      *(undefined1 *)((int)unaff_ESI + 0x5a) = 1;
    }
    else {
      *(undefined1 *)((int)unaff_ESI + 0x59) = 1;
    }
  }
  else {
    *(undefined1 *)((int)unaff_ESI + 0x59) = 0;
    *(undefined1 *)((int)unaff_ESI + 0x5a) = 0;
    unaff_ESI[0x1d] = 0;
LAB_005cca3b:
    *(undefined1 *)(unaff_ESI + 0x16) = 1;
  }
  if ((char)unaff_ESI[0x16] != '\0') {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x30;
    (**(code **)*unaff_ESI)();
  }
  if ((*(char *)((int)unaff_ESI + 0x5a) != '\0') || (*(char *)((int)unaff_ESI + 0x59) != '\0')) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x30;
    (**(code **)*unaff_ESI)();
  }
LAB_005cca68:
  if (*(char *)((int)unaff_ESI + 0x41) == '\0') {
    if (*(char *)(iVar1 + 0x10) == '\0') {
      FUN_005c9350();
      FUN_005cd350();
    }
    else {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x30;
      (**(code **)*unaff_ESI)();
    }
    FUN_005ccdf0();
  }
  FUN_005c9710();
  if (*(char *)((int)unaff_ESI + 0xc9) == '\0') {
    if ((char)unaff_ESI[0x32] == '\0') {
      FUN_005ca260();
    }
    else {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x30;
      (**(code **)*unaff_ESI)();
    }
  }
  else {
    *(undefined4 *)(*unaff_ESI + 0x14) = 1;
    (**(code **)*unaff_ESI)();
  }
  FUN_005c8e20();
  if (*(char *)((int)unaff_ESI + 0x41) == '\0') {
    FUN_005cae30();
  }
  (**(code **)(unaff_ESI[1] + 0x18))();
  (**(code **)(unaff_ESI[100] + 8))();
  return;
}

