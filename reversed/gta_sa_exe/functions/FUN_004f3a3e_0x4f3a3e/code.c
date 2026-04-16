/*
 * Decompiled function
 * Entry address: 0x4f3a3e
 * Signature: undefined FUN_004f3a3e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_004f3a3e(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_EDX;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  undefined4 *puVar5;
  
  uVar3 = *(uint *)(unaff_EBP + 0xc);
  iVar4 = 0;
  if (uVar3 != 0) {
    if (*(uint *)(unaff_EBX + 0x18) < 0x10) {
      puVar1 = (undefined4 *)(unaff_EBX + 4);
    }
    else {
      puVar1 = *(undefined4 **)(unaff_EBX + 4);
    }
    puVar5 = in_EDX;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar1;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    unaff_ESI = *(uint *)(unaff_EBP + -0x14);
    iVar4 = *(int *)(unaff_EBP + 0xc);
  }
  if (0xf < *(uint *)(unaff_EBX + 0x18)) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(unaff_EBX + 4));
  }
  puVar1 = (undefined4 *)(unaff_EBX + 4);
  *(undefined1 *)puVar1 = 0;
  *puVar1 = in_EDX;
  *(uint *)(unaff_EBX + 0x18) = unaff_ESI;
  *(int *)(unaff_EBX + 0x14) = iVar4;
  if (0xf < unaff_ESI) {
    puVar1 = in_EDX;
  }
  *(undefined1 *)((int)puVar1 + iVar4) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

