/*
 * Decompiled function
 * Entry address: 0x705b60
 * Signature: undefined FUN_00705b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee4f0 @ 0x7ee4f0 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007f37c0 @ 0x7f37c0 | (global)
 * CALLEE: FUN_007ee3a0 @ 0x7ee3a0 | (global)
 * CALLEE: FUN_00705400 @ 0x705400 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

int FUN_00705b60(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = 1 << (param_1 & 0x1f);
  iVar1 = FUN_007ee4f0();
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_007f0410();
    FUN_00804ef0(*in_ECX,uVar2);
    if (*(int *)(*in_ECX + 4) != 0) {
      iVar1 = FUN_007fb230(iVar3,iVar3,0,5);
      if (iVar1 != 0) {
        *(int *)(*in_ECX + 0x60) = iVar1;
        iVar1 = FUN_007f37c0(iVar1);
        in_ECX[1] = iVar1;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0x51) = 0x33;
          *(undefined1 *)(in_ECX[1] + 0x50) = 2;
          FUN_007ee3a0(*in_ECX,2);
          return *in_ECX;
        }
      }
    }
  }
  FUN_00705400();
  return 0;
}

