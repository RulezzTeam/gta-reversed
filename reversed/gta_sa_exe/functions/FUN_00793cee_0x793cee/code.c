/*
 * Decompiled function
 * Entry address: 0x793cee
 * Signature: undefined FUN_00793cee(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * CALLEE: FUN_00782811 @ 0x782811 | (global)
 * CALLEE: FUN_00792c08 @ 0x792c08 | (global)
 * CALLEE: FUN_00792cd0 @ 0x792cd0 | (global)
 * CALLEE: FUN_00782878 @ 0x782878 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_00793cee(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_60 [20];
  int iStack_4c;
  undefined1 auStack_3c [20];
  int iStack_28;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  uVar3 = 0;
  iStack_18 = 0;
  uStack_c = FUN_0079280e(param_1);
  uStack_10 = FUN_0079280e(param_2);
  iVar2 = FUN_00792897(param_1,param_2);
  if (iVar2 == 0) {
    bVar1 = false;
    iStack_8 = 0;
    FUN_00782811();
    FUN_00782811();
    if (uStack_c != 0) {
      while (uVar3 < uStack_10) {
        iVar2 = FUN_00792c08(param_1,uVar3,auStack_60);
        if (((iVar2 < 0) || (iVar2 = FUN_00792c08(param_2,uVar3,auStack_3c), iVar2 < 0)) ||
           (iVar2 = FUN_00792cd0(auStack_60,auStack_3c,&iStack_14), iVar2 < 0)) {
          bVar1 = true;
          iStack_8 = 1;
        }
        else {
          if (iStack_14 != iStack_4c) {
            bVar1 = true;
          }
          if (iStack_14 != iStack_28) {
            iStack_8 = 1;
          }
        }
        if (((bVar1) && (iStack_8 != 0)) || (uVar3 = uVar3 + 1, uStack_c <= uVar3)) break;
      }
    }
    iVar2 = iStack_18;
    if (uStack_10 < uStack_c) {
      iVar2 = 4;
    }
    if (bVar1) {
      iVar2 = iVar2 + 0x200;
    }
    if (iStack_8 != 0) {
      iVar2 = iVar2 + 0x10000;
    }
    if (uStack_c < uStack_10) {
      iVar2 = iVar2 + 0x800000;
    }
    FUN_00782878();
    FUN_00782878();
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

