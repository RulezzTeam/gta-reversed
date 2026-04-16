/*
 * Decompiled function
 * Entry address: 0x49b0e0
 * Signature: undefined FUN_0049b0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006e3290 @ 0x6e3290 | (global)
 * CALLEE: FUN_006a3580 @ 0x6a3580 | (global)
 * CALLEE: FUN_006a3670 @ 0x6a3670 | (global)
 * CALLEE: FUN_006a35a0 @ 0x6a35a0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_0049b0e0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  
  iVar4 = FUN_0056e0d0(0xffffffff,0);
  iVar2 = (&DAT_00a9b0c8)[unaff_EDI];
  iVar3 = (&DAT_00a9b0c8)[*(short *)(iVar4 + 0x22)];
  FUN_006e3290(unaff_EDI);
  if (*(int *)(iVar4 + 0x590) == 0) {
    uVar1 = *(ushort *)(iVar2 + 0x12);
    if ((uVar1 & 0x100) == 0) {
      uVar5 = *(uint *)(((uVar1 & 0x7c00) >> 10) * 0x20 + 0xd0 + *(int *)(iVar3 + 0x5c));
    }
    else {
      uVar5 = (uVar1 & 0x7c00) >> 10;
    }
    switch(uVar5) {
    case 2:
      FUN_006a3580(0);
      FUN_006a3580(2);
      FUN_006a3580(1);
      FUN_006a3580(3);
      return;
    case 0xc:
      FUN_006a3670(0xc,5);
      return;
    case 0xd:
      FUN_006a3670(0xd,6);
      return;
    case 0x10:
      FUN_006a35a0(0x10,0);
      return;
    case 0x11:
      FUN_006a35a0(0x11,1);
    }
  }
  return;
}

