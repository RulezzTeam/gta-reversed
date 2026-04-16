/*
 * Decompiled function
 * Entry address: 0x5caf00
 * Signature: undefined FUN_005caf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005caf00(void)

{
  undefined1 *puVar1;
  int iVar2;
  int *unaff_ESI;
  
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x66;
  (**(code **)(*unaff_ESI + 4))();
  if (*(char *)(unaff_ESI[0x65] + 0xc) != '\0') {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3d;
    (**(code **)*unaff_ESI)();
  }
  puVar1 = (undefined1 *)((int)unaff_ESI + 0xda);
  iVar2 = 0x10;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 1;
    puVar1[0x10] = 5;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  unaff_ESI[0x3f] = 0;
  unaff_ESI[10] = 0;
  *(undefined1 *)((int)unaff_ESI + 0x10a) = 0;
  *(undefined1 *)(unaff_ESI + 0x40) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x103) = 0;
  *(undefined1 *)(unaff_ESI + 0x42) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x109) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x101) = 1;
  *(undefined1 *)((int)unaff_ESI + 0x102) = 1;
  *(undefined2 *)(unaff_ESI + 0x41) = 1;
  *(undefined2 *)((int)unaff_ESI + 0x106) = 1;
  *(undefined1 *)(unaff_ESI[0x65] + 0xc) = 1;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

