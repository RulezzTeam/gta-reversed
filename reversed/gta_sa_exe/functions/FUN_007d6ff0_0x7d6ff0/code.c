/*
 * Decompiled function
 * Entry address: 0x7d6ff0
 * Signature: undefined FUN_007d6ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d99a0 @ 0x7d99a0 | (global)
 * CALLEE: FUN_007d9bd0 @ 0x7d9bd0 | (global)
 * CALLEE: FUN_007d1520 @ 0x7d1520 | (global)
 * CALLEE: FUN_007d7d40 @ 0x7d7d40 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d7c00 @ 0x7d7c00 | (global)
 * CALLEE: FUN_007d8520 @ 0x7d8520 | (global)
 * CALLEE: FUN_007d95b0 @ 0x7d95b0 | (global)
 * CALLEE: FUN_007d9f60 @ 0x7d9f60 | (global)
 * CALLEE: FUN_007d1470 @ 0x7d1470 | (global)
 * CALLEE: FUN_007d75a0 @ 0x7d75a0 | (global)
 * CALLEE: FUN_007d7470 @ 0x7d7470 | (global)
 * CALLEE: FUN_007d1730 @ 0x7d1730 | (global)
 * CALLEE: FUN_007d14d0 @ 0x7d14d0 | (global)
 * CALLEE: FUN_007d7990 @ 0x7d7990 | (global)
 * CALLEE: FUN_007d78c0 @ 0x7d78c0 | (global)
 * CALLEE: FUN_007d77c0 @ 0x7d77c0 | (global)
 * CALLEE: FUN_007d14a0 @ 0x7d14a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_007d6ff0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    FUN_007d34f0(param_1,s_NULL_row_buffer_008dfba0);
  }
  if ((*(uint *)(param_1 + 0x70) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0x108) == '\x03') {
      FUN_007d99a0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x114),
                   *(undefined4 *)(param_1 + 0x188),*(undefined2 *)(param_1 + 0x11a));
    }
    else {
      if (*(short *)(param_1 + 0x11a) == 0) {
        iVar2 = *(int *)(param_1 + 0xec);
        iVar4 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0xec);
        iVar4 = param_1 + 0x18c;
      }
      FUN_007d9bd0(param_1 + 0x100,iVar2 + 1,iVar4);
    }
  }
  if ((*(uint *)(param_1 + 0x70) & 0x40000) != 0) {
    FUN_007d1520(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,0x80);
  }
  if (((*(uint *)(param_1 + 0x70) & 0x600000) != 0) &&
     (iVar4 = FUN_007d7d40(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1), iVar4 != 0)) {
    *(undefined1 *)(param_1 + 0x1d8) = 1;
    if (*(int *)(param_1 + 0x70) == 0x400000) {
      FUN_007d3510(param_1,s_png_do_rgb_to_gray_found_nongray_008dfb78);
    }
    if (*(int *)(param_1 + 0x70) == 0x200000) {
      FUN_007d34f0(param_1,s_png_do_rgb_to_gray_found_nongray_008dfb78);
    }
  }
  if (((*(uint *)(param_1 + 0x70) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x68) & 0x800) == 0)) {
    FUN_007d7c00(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(char *)(param_1 + 0x70) < '\0') &&
     ((*(short *)(param_1 + 0x11a) != 0 || ((*(byte *)(param_1 + 0x126) & 4) != 0)))) {
    FUN_007d8520(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,param_1 + 0x18c,param_1 + 0x138,
                 param_1 + 0x142,*(undefined4 *)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x168),
                 *(undefined4 *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x170),
                 *(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0x178),
                 *(undefined4 *)(param_1 + 0x158));
  }
  if (((*(uint *)(param_1 + 0x70) & 0x2000) != 0) &&
     (((-1 < (char)*(uint *)(param_1 + 0x70) ||
       ((*(short *)(param_1 + 0x11a) == 0 && ((*(byte *)(param_1 + 0x126) & 4) == 0)))) &&
      (*(char *)(param_1 + 0x126) != '\x03')))) {
    FUN_007d95b0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x164),
                 *(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x158));
  }
  if (((*(uint *)(param_1 + 0x70) & 0x400) != 0) &&
     (puVar5 = (undefined1 *)(*(int *)(param_1 + 0xec) + 1), *(char *)(param_1 + 0x109) == '\x10'))
  {
    puVar6 = puVar5;
    for (iVar4 = (uint)*(byte *)(param_1 + 0x10a) * *(int *)(param_1 + 0x100); iVar4 != 0;
        iVar4 = iVar4 + -1) {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 2;
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
    }
    *(undefined1 *)(param_1 + 0x109) = 8;
    *(byte *)(param_1 + 0x10b) = *(byte *)(param_1 + 0x10a) << 3;
    *(uint *)(param_1 + 0x104) = (uint)*(byte *)(param_1 + 0x10a) * *(int *)(param_1 + 0x100);
  }
  if (((*(byte *)(param_1 + 0x70) & 0x40) != 0) &&
     (FUN_007d9f60(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x1a0),
                   *(undefined4 *)(param_1 + 0x1a4)), *(int *)(param_1 + 0x104) == 0)) {
    FUN_007d34f0(param_1,s_png_do_dither_returned_rowbytes__008dfb54);
  }
  if ((*(byte *)(param_1 + 0x70) & 0x20) != 0) {
    FUN_007d1470(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(byte *)(param_1 + 0x70) & 8) != 0) {
    FUN_007d75a0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,param_1 + 0x181);
  }
  if ((*(byte *)(param_1 + 0x70) & 4) != 0) {
    FUN_007d7470(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    FUN_007d1730(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(uint *)(param_1 + 0x70) & 0x10000) != 0) {
    FUN_007d14d0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if (((*(uint *)(param_1 + 0x70) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x68) & 0x800) != 0)) {
    FUN_007d7c00(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((char)((uint)*(undefined4 *)(param_1 + 0x70) >> 8) < '\0') {
    FUN_007d7990(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined2 *)(param_1 + 0x12e),
                 *(undefined4 *)(param_1 + 0x6c));
  }
  if ((*(uint *)(param_1 + 0x70) & 0x80000) != 0) {
    FUN_007d78c0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(uint *)(param_1 + 0x70) & 0x20000) != 0) {
    FUN_007d77c0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(byte *)(param_1 + 0x70) & 0x10) != 0) {
    FUN_007d14a0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
  }
  if ((*(uint *)(param_1 + 0x70) & 0x100000) != 0) {
    if (*(code **)(param_1 + 0x58) != (code *)0x0) {
      (**(code **)(param_1 + 0x58))(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if (*(char *)(param_1 + 100) != '\0') {
      *(char *)(param_1 + 0x109) = *(char *)(param_1 + 100);
    }
    if (*(char *)(param_1 + 0x65) != '\0') {
      *(char *)(param_1 + 0x10a) = *(char *)(param_1 + 0x65);
    }
    bVar3 = *(char *)(param_1 + 0x10a) * *(char *)(param_1 + 0x109);
    *(byte *)(param_1 + 0x10b) = bVar3;
    *(uint *)(param_1 + 0x104) = *(int *)(param_1 + 0x100) * (uint)bVar3 + 7 >> 3;
  }
  return;
}

