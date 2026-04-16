/*
 * Decompiled function
 * Entry address: 0x1097f90
 * Signature: undefined FUN_01097f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155766a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155795e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577be, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557962, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557966, 4) | (global)
 * CALLEE: ? @ (ram, 0x155796a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155796e, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: uint[6] | uint[6
 * TYPE: uint[4] | uint[4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_01097f90(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint auStack_68 [6];
  uint auStack_50 [4];
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined1 *puStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  int iStack_10;
  undefined4 uStack_c;
  uint *puStack_8;
  
  puStack_8 = (uint *)0x0;
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_16 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_13 = 5;
  puStack_30 = (uint *)0x1097fbb;
  uStack_3c = (*DAT_0155766a)();
  puStack_30 = &uStack_28;
  uStack_34 = 0;
  uStack_38 = 8;
  puStack_40 = (uint *)0x1097fd0;
  uStack_1c = uStack_3c;
  iVar1 = (*DAT_0155795e)();
  if (iVar1 == 0) {
    puStack_40 = (uint *)0x1097fda;
    iVar1 = (*DAT_0155764e)();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    puStack_40 = (uint *)0x1097fe7;
    auStack_50[2] = (*DAT_015577be)();
    puStack_40 = &uStack_28;
    auStack_50[3] = 8;
    auStack_50[1] = 0x1097ffa;
    uStack_1c = auStack_50[2];
    iVar1 = (*DAT_01557962)();
    if (iVar1 == 0) {
      return 0;
    }
  }
  puStack_40 = (uint *)&iStack_10;
  auStack_50[3] = 0;
  auStack_50[2] = 0;
  auStack_50[1] = 2;
  auStack_50[0] = uStack_28;
  auStack_68[5] = 0x1098022;
  iVar1 = (*DAT_01557966)();
  if (iVar1 == 0) {
    auStack_68[5] = 0x1098033;
    iVar1 = (*DAT_0155764e)();
    if (iVar1 == 0x7a) {
      puVar2 = (undefined1 *)(iStack_10 + 3U & 0xfffffffc);
      auStack_68[5] = 0x109804d;
      iVar1 = -(int)puVar2;
      puStack_2c = (undefined1 *)((int)auStack_50 + iVar1);
      puStack_8 = (uint *)((int)auStack_50 + iVar1);
      if (auStack_50 == (uint *)puVar2) {
        uStack_24 = 0;
      }
      else {
        *(int **)((int)auStack_68 + iVar1 + 0x14) = &iStack_10;
        *(int *)((int)auStack_68 + iVar1 + 0x10) = iStack_10;
        *(uint **)((int)auStack_68 + iVar1 + 0xc) = puStack_8;
        *(undefined4 *)((int)auStack_68 + iVar1 + 8) = 2;
        *(uint *)((int)auStack_68 + iVar1 + 4) = uStack_28;
        puVar3 = (undefined1 *)((int)auStack_68 + iVar1);
        *(undefined4 *)((int)auStack_68 + iVar1) = 0x109807b;
        iVar1 = (*DAT_01557966)();
        if (iVar1 == 0) {
          uStack_24 = 0;
        }
        else {
          *(undefined4 **)(puVar3 + -4) = &uStack_c;
          *(undefined4 *)(puVar3 + -8) = 0;
          *(undefined4 *)(puVar3 + -0xc) = 0;
          *(undefined4 *)(puVar3 + -0x10) = 0;
          *(undefined4 *)(puVar3 + -0x14) = 0;
          *(undefined4 *)(puVar3 + -0x18) = 0;
          *(undefined4 *)(puVar3 + -0x1c) = 0;
          *(undefined4 *)(puVar3 + -0x20) = 0x220;
          *(undefined4 *)(puVar3 + -0x24) = 0x20;
          *(undefined4 *)(puVar3 + -0x28) = 2;
          *(undefined1 **)(puVar3 + -0x2c) = &uStack_18;
          puVar4 = puVar3 + -0x30;
          *(undefined4 *)(puVar3 + -0x30) = 0x10980a6;
          iVar1 = (*DAT_0155796a)();
          if (iVar1 == 0) {
            uStack_24 = 0;
          }
          else {
            uStack_24 = 0;
            for (uStack_20 = 0; uStack_20 < *puStack_8; uStack_20 = uStack_20 + 1) {
              *(undefined4 *)(puVar4 + -4) = uStack_c;
              *(uint *)(puVar4 + -8) = puStack_8[uStack_20 * 2 + 1];
              puVar5 = (undefined4 *)(puVar4 + -0xc);
              puVar4 = puVar4 + -0xc;
              *puVar5 = 0x10980e6;
              iVar1 = (*DAT_0155796e)();
              if (iVar1 != 0) {
                return 1;
              }
            }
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

