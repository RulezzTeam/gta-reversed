/*
 * Decompiled function
 * Entry address: 0x833d6d
 * Signature: undefined FUN_00833d6d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___crtInitCritSecAndSpinCount @ 0x833ba6 | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_00833d6d(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (param_1 & 0x1f) * 0x24;
  iVar2 = (&DAT_00c9c300)[(int)param_1 >> 5] + iVar3;
  if (*(int *)(iVar2 + 8) == 0) {
    __lock(10);
    if (*(int *)(iVar2 + 8) == 0) {
      iVar1 = ___crtInitCritSecAndSpinCount(iVar2 + 0xc,4000);
      if (iVar1 == 0) {
        FUN_0082ad12(10);
        return 0;
      }
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    FUN_0082ad12(10);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_00c9c300)[(int)param_1 >> 5] + 0xc + iVar3));
  return 1;
}

