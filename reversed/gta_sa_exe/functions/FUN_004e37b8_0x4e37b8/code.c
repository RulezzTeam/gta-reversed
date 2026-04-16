/*
 * Decompiled function
 * Entry address: 0x4e37b8
 * Signature: undefined FUN_004e37b8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int * | int
 */

void FUN_004e37b8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  iVar3 = 0x168;
  do {
    iVar1 = DAT_00b7cb84;
    iVar2 = FUN_004d9c10(3000,7000);
    *unaff_ESI = iVar2 + iVar1;
    unaff_ESI = unaff_ESI + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_00b613e0 = 0;
  return;
}

