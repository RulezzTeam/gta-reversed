/*
 * Decompiled function
 * Entry address: 0x409050
 * Signature: undefined FUN_00409050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00409050(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_008e4a60 + param_1 * 0x26;
  iVar3 = 0x10;
  do {
    iVar2 = *piVar4;
    if (iVar2 != -1) {
      uVar1 = (&DAT_008e4cc6)[iVar2 * 0x14];
      FUN_004089a0(iVar2);
      FUN_004087e0(iVar2,uVar1);
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

