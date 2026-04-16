/*
 * Decompiled function
 * Entry address: 0x1138cc0
 * Signature: undefined FUN_01138cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: thunk_FUN_011394c8 @ 0x11394b0 | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: thunk_FUN_01139598 @ 0x1139580 | (global)
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

bool FUN_01138cc0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_01134db0(&DAT_01543dd4);
  iVar2 = thunk_FUN_011394c8(uVar1);
  uVar1 = FUN_01134db0(&DAT_01543de8);
  iVar3 = (*DAT_01557622)(uVar1);
  uVar1 = FUN_01134db0(&DAT_01543dfc);
  thunk_FUN_01139598(iVar2,uVar1);
  if (iVar2 != 0) {
    (*DAT_015576ca)(iVar2);
  }
  return iVar3 != 0;
}

