/*
 * Decompiled function
 * Entry address: 0x607d00
 * Signature: undefined FUN_00607d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_006043a0 @ 0x6043a0 | (global)
 * TYPE: int | int
 */

void FUN_00607d00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 10;
  iVar2 = 10;
  do {
    iVar3 = iVar1;
    FUN_004684f0(iVar1);
    FUN_006043a0(iVar3);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

