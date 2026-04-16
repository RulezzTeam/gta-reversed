/*
 * Decompiled function
 * Entry address: 0x5002dd
 * Signature: undefined FUN_005002dd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f62a0 @ 0x4f62a0 | (global)
 * CALLEE: FUN_004f61e0 @ 0x4f61e0 | (global)
 * CALLEE: FUN_004f99d0 @ 0x4f99d0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

void FUN_005002dd(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 in_stack_00000014;
  
  FUN_004f62a0();
  uVar2 = DAT_00b7cb84;
  iVar1 = *(int *)(unaff_EDI + 0x10);
  if (((*(short *)(iVar1 + 0x45c) == 0) || (*(short *)(iVar1 + 0x45c) == -1)) ||
     ((*(byte *)(iVar1 + 0x36) & 0xf8) == 0x28)) {
    FUN_004f61e0();
  }
  else {
    if (*(uint *)(iVar1 + 0x514) < DAT_00b7cb84) {
      *(uint *)(iVar1 + 0x514) = DAT_00b7cb84 + 0x2ee;
    }
    in_stack_00000014 = *(uint *)(*(int *)(unaff_EDI + 0x10) + 0x514) < uVar2 + 0x177;
  }
  FUN_004f99d0(in_stack_00000014);
  *(undefined1 *)(unaff_ESI + 0xbe) = in_stack_00000014;
  *(undefined1 *)(unaff_ESI + 0xbf) = 0;
  *(undefined1 *)(unaff_ESI + 0xc0) = 0;
  return;
}

