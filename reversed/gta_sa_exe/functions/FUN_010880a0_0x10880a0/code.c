/*
 * Decompiled function
 * Entry address: 0x10880a0
 * Signature: undefined FUN_010880a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088210 @ 0x1088210 | (global)
 * CALLEE: FUN_01088420 @ 0x1088420 | (global)
 * CALLEE: FUN_01088580 @ 0x1088580 | (global)
 * CALLEE: FUN_01138a00 @ 0x1138a00 | (global)
 * CALLEE: FUN_01088730 @ 0x1088730 | (global)
 * CALLEE: FUN_01088250 @ 0x1088250 | (global)
 * CALLEE: FUN_010887d0 @ 0x10887d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_010880a0(void)

{
  int iVar1;
  undefined1 auStack_40c [1028];
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iVar1 = FUN_01088210();
  if (iVar1 == 0) {
    uStack_8 = 3;
  }
  else {
    iVar1 = FUN_01088420();
    if (iVar1 == 0) {
      iVar1 = FUN_01088250(auStack_40c);
      if (iVar1 == 0) {
        uStack_8 = 5;
      }
      else {
        iVar1 = FUN_010887d0(auStack_40c);
        if (iVar1 == 0) {
          uStack_8 = 6;
        }
        else {
          iVar1 = FUN_01088420();
          if (iVar1 == 0) {
            uStack_8 = 6;
          }
        }
      }
    }
    else {
      iVar1 = FUN_01088580();
      if (iVar1 == 1) {
        iVar1 = FUN_01138a00(0);
        if (iVar1 == 0) {
          iVar1 = FUN_01088730(auStack_40c);
          if (iVar1 == 0) {
            return 4;
          }
          iVar1 = FUN_01088250(auStack_40c);
          if (iVar1 == 0) {
            return 5;
          }
        }
        else {
          FUN_01088730(auStack_40c);
          iVar1 = FUN_01088250(auStack_40c);
          if (iVar1 == 0) {
            return 5;
          }
          iVar1 = FUN_01088730(auStack_40c);
          if (iVar1 == 0) {
            return 4;
          }
        }
        iVar1 = FUN_010887d0(auStack_40c);
        if (iVar1 == 0) {
          uStack_8 = 6;
        }
        else {
          iVar1 = FUN_01088420();
          if (iVar1 == 0) {
            uStack_8 = 6;
          }
          else {
            uStack_8 = 2;
          }
        }
      }
      else if (iVar1 == 0) {
        uStack_8 = 1;
      }
      else {
        uStack_8 = 8;
      }
    }
  }
  return uStack_8;
}

