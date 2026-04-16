/*
 * Decompiled function
 * Entry address: 0x4b9340
 * Signature: undefined FUN_004b9340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0043dcd0 @ 0x43dcd0 | (global)
 * CALLEE: FUN_005f7e30 @ 0x5f7e30 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0043d210 @ 0x43d210 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004b9340(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      if ((*(byte *)(param_2 + 0x36) & 7) == 3) {
        cVar1 = FUN_005df8f0();
        if ((cVar1 != '\0') && (param_2 != param_1)) {
          iVar2 = (uint)DAT_00b7cd74 * 400;
          *(int *)(&DAT_00b7ced8 + iVar2) = *(int *)(&DAT_00b7ced8 + iVar2) + 10;
          *(float *)(&DAT_00b7cee0 + iVar2) = *(float *)(&DAT_00b7cee0 + iVar2) + 5.0;
          FUN_0043dcd0(param_1,param_3,param_4,*(undefined4 *)(param_2 + 0x598));
          FUN_005f7e30();
          return;
        }
      }
      if ((*(byte *)(param_2 + 0x36) & 7) == 2) {
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (param_2 == iVar2) {
          FUN_0055c180(0x79,0x3f800000);
          return;
        }
      }
    }
    FUN_0043d210(param_1,param_3);
  }
  return;
}

