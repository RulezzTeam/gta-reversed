/*
 * Decompiled function
 * Entry address: 0x807750
 * Signature: int FUN_00807750(int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808b00 @ 0x808b00 | (global)
 * TYPE: int | int
 */

int __cdecl FUN_00807750(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_1[1] * 0x38 + 0x10;
  if (0 < param_1[1]) {
    do {
      iVar1 = FUN_00808b00(&DAT_008e2270,*(undefined4 *)(*param_1 + iVar2 * 4));
      iVar3 = iVar3 + 0xc + iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  return iVar3;
}

