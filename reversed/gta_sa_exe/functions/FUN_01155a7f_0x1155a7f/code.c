/*
 * Decompiled function
 * Entry address: 0x1155a7f
 * Signature: undefined FUN_01155a7f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01155601 @ 0x1155601 | (global)
 * CALLEE: FUN_01166afa @ 0x1166afa | (global)
 * CALLEE: FUN_01155728 @ 0x1155728 | (global)
 * CALLEE: ? @ (ram, 0x141c734, 4) | (global)
 * CALLEE: FUN_01154342 @ 0x1154342 | (global)
 * TYPE: uint[9] | uint[9
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

undefined8 FUN_01155a7f(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_EDX;
  bool bVar4;
  byte abStack_65 [17];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint auStack_28 [9];
  
  bVar4 = (undefined1 *)0x23 < &stack0xfffffffc;
  iStack_40 = 0x1155a8f;
  FUN_01155601();
  if (bVar4) {
    if (DAT_0141c734 == (code *)0x0) {
      iStack_40 = 0x1155ab0;
      iVar3 = FUN_01155728();
      if (iVar3 == 0) {
        uVar2 = 0xfffffffe;
        goto LAB_01155a99;
      }
    }
    iStack_40 = 0;
    uStack_44 = 0x24;
    uStack_4c = 0x17;
    uStack_50 = 0xffffffff;
    uStack_54 = 0x1155ace;
    puStack_48 = auStack_28;
    iVar3 = (*DAT_0141c734)();
    if (iVar3 == 0) {
      if ((*(char *)(param_1 + 1) == ':') &&
         (((*(char *)(param_1 + 2) == '\\' || (*(char *)(param_1 + 2) == '/')) &&
          (*(char *)(param_1 + 3) == '\0')))) {
        iStack_40 = 0x1155afd;
        iVar3 = FUN_01154342();
        bVar1 = (byte)iVar3;
        if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
          if (((auStack_28[0] & 1 << (bVar1 + 0xbf & 0x1f)) == 0) ||
             (uVar2 = (uint)*(byte *)(iVar3 + -0x3d + (int)auStack_28), uVar2 == 1)) {
            uVar2 = 0;
          }
          goto LAB_01155a99;
        }
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  else {
    iStack_40 = param_1;
    uStack_44 = 0x1155a99;
    uVar2 = FUN_01166afa();
  }
LAB_01155a99:
  return CONCAT44(in_EDX,uVar2);
}

