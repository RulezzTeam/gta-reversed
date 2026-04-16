/*
 * Decompiled function
 * Entry address: 0x44cb10
 * Signature: undefined FUN_0044cb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * TYPE: int * | int
 */

void FUN_0044cb10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    iVar3 = FUN_00821b40();
    iVar2 = *(int *)((int)&DAT_00a49960 + iVar1);
    if (*(char *)((int)in_ECX + 0x39) == '\0') {
      *(int *)((int)&DAT_00a49960 + iVar1) = iVar2 + iVar3;
    }
    else {
      *(int *)((int)&DAT_00a49960 + iVar1) = iVar2 - iVar3;
      if (*(int *)((int)&DAT_00a49960 + *in_ECX) < 0) {
        *(undefined4 *)((int)&DAT_00a49960 + *in_ECX) = 0;
        *in_ECX = 0;
        *(undefined1 *)(in_ECX + 1) = 0;
        *(undefined1 *)(in_ECX + 0xe) = 0;
        return;
      }
      if (((uint)(iVar2 / 1000) < (uint)in_ECX[0xf]) && (DAT_00b6f065 == '\0')) {
        FUN_00506ea0(0x21,0,0x3f800000);
        return;
      }
    }
  }
  return;
}

