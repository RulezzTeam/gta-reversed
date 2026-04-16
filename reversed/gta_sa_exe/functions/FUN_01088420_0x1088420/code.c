/*
 * Decompiled function
 * Entry address: 0x1088420
 * Signature: undefined FUN_01088420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138a00 @ 0x1138a00 | (global)
 * CALLEE: FUN_01088470 @ 0x1088470 | (global)
 * CALLEE: FUN_01087fe0 @ 0x1087fe0 | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool FUN_01088420(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_01138a00(0);
  if (iVar1 == 0) {
    iVar1 = FUN_01088470();
    bVar2 = iVar1 == 3;
  }
  else {
    iVar1 = FUN_01087fe0();
    if (iVar1 == -1) {
      bVar2 = false;
    }
    else {
      (*DAT_01557632)(iVar1);
      bVar2 = true;
    }
  }
  return bVar2;
}

