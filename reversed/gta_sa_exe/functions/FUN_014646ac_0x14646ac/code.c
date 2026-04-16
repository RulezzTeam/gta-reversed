/*
 * Decompiled function
 * Entry address: 0x14646ac
 * Signature: undefined FUN_014646ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146464c @ 0x146464c | (global)
 * CALLEE: thunk_FUN_01464c64 @ 0x1464c4c | (global)
 * CALLEE: thunk_FUN_01465074 @ 0x146505c | (global)
 * CALLEE: thunk_FUN_01464d34 @ 0x1464d1c | (global)
 * CALLEE: thunk_FUN_01464924 @ 0x146490c | (global)
 * CALLEE: thunk_FUN_01465144 @ 0x146512c | (global)
 * CALLEE: thunk_FUN_01465214 @ 0x14651fc | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: thunk_FUN_014652e4 @ 0x14652cc | (global)
 * CALLEE: thunk_FUN_014653b4 @ 0x146539c | (global)
 * CALLEE: thunk_FUN_01464854 @ 0x146483c | (global)
 * CALLEE: thunk_FUN_01465484 @ 0x146546c | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_014646ac(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  size_t sStack_10;
  undefined4 uStack_c;
  uint *puStack_8;
  
  puStack_8 = (uint *)0x0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_16 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_13 = 5;
  iVar1 = FUN_0146464c(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uStack_1c = thunk_FUN_01464c64();
  iVar1 = thunk_FUN_01465074(uStack_1c,8,0,&uStack_28);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_01464d34();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    uStack_1c = thunk_FUN_01464924();
    iVar1 = thunk_FUN_01465144(uStack_1c,8,&uStack_28);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = thunk_FUN_01465214(uStack_28,2,0,0,&sStack_10);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_01464d34();
    if (iVar1 == 0x7a) {
      puStack_8 = _malloc(sStack_10);
      if (puStack_8 == (uint *)0x0) {
        uStack_24 = 0;
      }
      else {
        iVar1 = thunk_FUN_01465214(uStack_28,2,puStack_8,sStack_10,&sStack_10);
        if (iVar1 == 0) {
          uStack_24 = 0;
        }
        else {
          puVar2 = &uStack_18;
          iVar1 = thunk_FUN_014652e4(puVar2,2,0x20,0x220,0,0,0,0,0,0,&uStack_c);
          if (iVar1 == 0) {
            uStack_24 = 0;
          }
          else {
            uStack_24 = 0;
            for (uStack_20 = 0; uStack_20 < *puStack_8; uStack_20 = uStack_20 + 1) {
              puVar2 = (undefined1 *)puStack_8[uStack_20 * 2 + 1];
              iVar1 = thunk_FUN_014653b4();
              if (iVar1 != 0) {
                uStack_24 = 1;
                break;
              }
            }
            thunk_FUN_01464854(uStack_28,puVar2);
            thunk_FUN_01465484(uStack_c);
          }
        }
      }
    }
    else {
      uStack_24 = 0;
    }
  }
  else {
    uStack_24 = 0;
  }
  return uStack_24;
}

