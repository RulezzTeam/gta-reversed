/*
 * Decompiled function
 * Entry address: 0x1158600
 * Signature: undefined FUN_01158600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_01158600(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint in_EDX;
  undefined4 *unaff_ESI;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  for (uVar2 = in_EDX >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *unaff_ESI = 0;
    unaff_ESI = unaff_ESI + 1;
  }
  for (uVar2 = in_EDX & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)unaff_ESI = 0;
    unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
  }
  uStack_4 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  iVar1 = (*DAT_0155783a)(param_1,0x2d1400,&uStack_c,0xc);
  return (-(uint)(iVar1 != 0) & 0xc) - 0xc;
}

