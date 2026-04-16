/*
 * Decompiled function
 * Entry address: 0x72e270
 * Signature: undefined FUN_0072e270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_00749c50 @ 0x749c50 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_00749d40 @ 0x749d40 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_0074d190 @ 0x74d190 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

int FUN_0072e270(int *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_EBX;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  iVar1 = FUN_007ed2d0();
  if (iVar1 != 0) {
    iVar1 = FUN_007ec9d0();
    if (iStack_18 == iVar1) {
      iVar1 = FUN_00749c50();
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 2) = uStack_8;
        if (unaff_EBX[1] != 0) {
          FUN_0074bf20(iVar1,*(undefined4 *)(*unaff_EBX + iStack_10 * 4));
        }
        if (param_1[1] != 0) {
          FUN_00749d40(iVar1,*(undefined4 *)(*param_1 + iStack_c * 4),0);
          return iVar1;
        }
        iVar2 = FUN_007ed2d0();
        if (iVar2 != 0) {
          iVar2 = FUN_0074d190();
          if (iVar2 != 0) {
            FUN_00749d40(iVar1,iVar2,0);
            FUN_0074ccc0(iVar2);
            return iVar1;
          }
        }
        FUN_00749dc0(iVar1);
      }
      return 0;
    }
  }
  return 0;
}

