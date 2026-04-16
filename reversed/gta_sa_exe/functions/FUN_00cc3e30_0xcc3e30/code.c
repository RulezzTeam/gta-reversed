/*
 * Decompiled function
 * Entry address: 0xcc3e30
 * Signature: undefined FUN_00cc3e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01139be8 @ 0x1139bd0 | (global)
 * CALLEE: FUN_00cc4050 @ 0xcc4050 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_00cc3e30 @ 0xcc3e30 | (global)
 * CALLEE: FUN_00cc40b0 @ 0xcc40b0 | (global)
 * CALLEE: FUN_011388b0 @ 0x11388b0 | (global)
 * CALLEE: FUN_00cc3d80 @ 0xcc3d80 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

undefined4 FUN_00cc3e30(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *_Str;
  int iVar8;
  int iStack_24;
  int iStack_8;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      param_1 = thunk_FUN_01139be8(0);
    }
    iVar3 = FUN_00cc4050(param_1,param_2);
    if (iVar3 == 0) {
      iVar3 = param_1 + *(int *)(param_1 + 0x3c);
      if (*(int *)(iVar3 + 0x80) == 0) {
        uVar2 = 1;
      }
      else {
        iVar3 = param_1 + *(int *)(iVar3 + 0x80);
        for (iStack_8 = 0; *(int *)(iVar3 + 0xc + iStack_8 * 0x14) != 0; iStack_8 = iStack_8 + 1) {
          _Str = (char *)(param_1 + *(int *)(iVar3 + 0xc + iStack_8 * 0x14));
          sVar4 = _strlen(_Str);
          if ((sVar4 != 0) && (iVar5 = thunk_FUN_01139be8(_Str), iVar5 != 0)) {
            uVar2 = thunk_FUN_01139be8(_Str,param_2);
            iVar5 = FUN_00cc3e30(uVar2);
            if (iVar5 == 0) {
              return 0;
            }
            if (*(int *)(iVar3 + iStack_8 * 0x14) == 0) {
              return 1;
            }
            iVar8 = param_1 + *(int *)(iVar3 + 0x10 + iStack_8 * 0x14);
            iVar5 = *(int *)(iVar3 + iStack_8 * 0x14);
            for (iStack_24 = 0; *(int *)(iVar8 + iStack_24 * 4) != 0; iStack_24 = iStack_24 + 1) {
              iVar6 = FUN_00cc40b0(*(undefined4 *)(iVar8 + iStack_24 * 4),param_1,
                                   param_1 + iVar5 + iStack_24 * 4);
              if (iVar6 != 0) {
                uVar1 = iVar8 + iStack_24 * 4;
                iVar7 = FUN_011388b0(0);
                if ((((iVar7 == 0) || (uVar1 < 0x80000000)) || (0xbfffffff < uVar1)) &&
                   (iVar6 = FUN_00cc3d80(uVar1,iVar6,0), iVar6 == 0)) {
                  return 0;
                }
              }
            }
          }
        }
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

