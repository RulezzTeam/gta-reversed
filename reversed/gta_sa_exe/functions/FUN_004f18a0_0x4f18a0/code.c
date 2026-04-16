/*
 * Decompiled function
 * Entry address: 0x4f18a0
 * Signature: undefined FUN_004f18a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9e80 @ 0x4d9e80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: longlong | longlong
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 */

uint FUN_004f18a0(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint unaff_EBX;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined1 auStack_c [8];
  int iStack_4;
  
  uVar1 = in_ECX[0x1801d];
  if ((uVar1 != 0xfffffffd) && (uVar1 != 0xffffffff)) {
    in_ECX[0x1801f] = uVar1;
    return uVar1;
  }
  lVar3 = FUN_004d9e80();
  iStack_4 = (int)((ulonglong)(lVar3 - *(longlong *)(in_ECX + 0x18022)) >> 0x20);
  if ((iStack_4 == 0) && ((uint)(lVar3 - *(longlong *)(in_ECX + 0x18022)) < 1000)) {
    uVar1 = (**(code **)(*in_ECX + 0xc))();
    return uVar1;
  }
  (**(code **)(*(int *)in_ECX[2] + 0x10))((int *)in_ECX[2],auStack_c,0);
  fVar5 = (float)in_ECX[0xf];
  if (in_ECX[0xf] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = 393216.0 / (fVar5 * 0.004);
  if (((char)(unaff_EBX / 0x60000) == '\0') || (*(char *)((int)in_ECX + 0x67) != '\x01')) {
    iVar2 = FUN_00821b40();
  }
  else {
    iVar2 = FUN_00821b40();
  }
  in_ECX[0x1801f] = iVar2;
  if (fVar5 <= (float)in_ECX[0x1801f]) {
    iVar2 = FUN_00821b40();
    in_ECX[0x1801f] = iVar2;
  }
  in_ECX[0x1801f] = in_ECX[0x1801f] & (in_ECX[0x1801f] < 1) - 1;
  uVar4 = FUN_004d9e80();
  *(undefined8 *)(in_ECX + 0x18022) = uVar4;
  return (in_ECX[0x1801f] < 0) - 1 & in_ECX[0x1801f];
}

