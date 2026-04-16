/*
 * Decompiled function
 * Entry address: 0x5df179
 * Signature: undefined FUN_005df179(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732ac0 @ 0x732ac0 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * TYPE: int | int
 */

void FUN_005df179(void)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  
  if (in_EAX != 0) {
    FUN_00732ac0();
    FUN_004c4bb0();
    iVar1 = FUN_00734820(*(undefined4 *)(unaff_ESI + 0x4fc));
    if (iVar1 != 0) {
      iVar1 = FUN_007c7550(*(undefined4 *)(iVar1 + 0x18));
      if (iVar1 != 0) {
        FUN_00749b70(*(undefined4 *)(unaff_ESI + 0x4fc),&LAB_00734b90,0);
      }
    }
    FUN_0074a310(*(undefined4 *)(unaff_ESI + 0x4fc));
    *(undefined4 *)(unaff_ESI + 0x4fc) = 0;
    if (*(undefined1 **)(unaff_ESI + 0x500) != (undefined1 *)0x0) {
      **(undefined1 **)(unaff_ESI + 0x500) = 0;
      *(undefined4 *)(unaff_ESI + 0x500) = 0;
    }
  }
  return;
}

