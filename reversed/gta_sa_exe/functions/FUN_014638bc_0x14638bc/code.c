/*
 * Decompiled function
 * Entry address: 0x14638bc
 * Signature: undefined FUN_014638bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8504798d, 4) | (global)
 * CALLEE: ? @ (const, 0xf6e0df00, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ? @ (const, 0x4598d33, 4) | (global)
 * CALLEE: ? @ (const, 0x7f7541c4, 4) | (global)
 * CALLEE: ? @ (const, 0x308bc28b, 4) | (global)
 * CALLEE: ? @ (const, 0x3ecb189, 4) | (global)
 * CALLEE: ? @ (const, 0x708b0000, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: uint[4] | uint[4
 * TYPE: uint[6] | uint[6
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_014638bc(void)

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
  puStack_30 = (uint *)0x14638e7;
  uStack_3c = (*(code *)0x8504798d)();
  puStack_30 = &uStack_28;
  uStack_34 = 0;
  uStack_38 = 8;
  puStack_40 = (uint *)0x14638fc;
  uStack_1c = uStack_3c;
  iVar1 = (*(code *)0xf6e0df00)();
  if (iVar1 == 0) {
    puStack_40 = (uint *)0x1463906;
    iVar1 = (*(code *)0x7240774)();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    puStack_40 = (uint *)0x1463913;
    auStack_50[2] = (*(code *)0x4598d33)();
    puStack_40 = &uStack_28;
    auStack_50[3] = 8;
    auStack_50[1] = 0x1463926;
    uStack_1c = auStack_50[2];
    iVar1 = (*(code *)0x7f7541c4)();
    if (iVar1 == 0) {
      return 0;
    }
  }
  puStack_40 = (uint *)&iStack_10;
  auStack_50[3] = 0;
  auStack_50[2] = 0;
  auStack_50[1] = 2;
  auStack_50[0] = uStack_28;
  auStack_68[5] = 0x146394e;
  iVar1 = (*(code *)0x308bc28b)();
  if (iVar1 == 0) {
    auStack_68[5] = 0x146395f;
    iVar1 = (*(code *)0x7240774)();
    if (iVar1 == 0x7a) {
      puVar2 = (undefined1 *)(iStack_10 + 3U & 0xfffffffc);
      auStack_68[5] = 0x1463979;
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
        *(undefined4 *)((int)auStack_68 + iVar1) = 0x14639a7;
        iVar1 = (*(code *)0x308bc28b)();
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
          *(undefined4 *)(puVar3 + -0x30) = 0x14639d2;
          iVar1 = (*(code *)0x3ecb189)();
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
              *puVar5 = 0x1463a12;
              iVar1 = (*(code *)0x708b0000)();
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

