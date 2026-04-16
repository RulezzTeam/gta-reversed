/*
 * Decompiled function
 * Entry address: 0x459f00
 * Signature: undefined FUN_00459f00(int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 */

void __cdecl FUN_00459f00(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (1 < iVar2) {
    iVar1 = 0;
    if (iVar2 != 1 && -1 < iVar2 + -1) {
      do {
        (&DAT_00c4b958)[iVar1 * 2] = (short)iVar1;
        (&DAT_00c4b95a)[iVar1 * 2] = (short)iVar1 + 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1 + -1);
    }
    iVar2 = FUN_007ef450(&DAT_00c4d958,*param_1,0,0);
    if (iVar2 != 0) {
      FUN_007ef550(1,&DAT_00c4b958,*param_1 * 2 + -2);
      FUN_007ef520();
    }
  }
  *param_1 = 0;
  return;
}

