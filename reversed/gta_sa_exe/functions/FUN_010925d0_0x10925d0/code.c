/*
 * Decompiled function
 * Entry address: 0x10925d0
 * Signature: undefined FUN_010925d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010921b0 @ 0x10921b0 | (global)
 * CALLEE: FUN_010923c0 @ 0x10923c0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_010925d0(uint *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint *param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 *puStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  puStack_1c = param_1;
  puStack_34 = param_2;
  if (param_8 == 0) {
    uStack_24 = param_7[1];
    uStack_8 = *param_7;
    while (iStack_30 = param_3 + -8, -1 < iStack_30) {
      uVar1 = *puStack_1c;
      uVar2 = puStack_1c[1];
      puStack_1c = puStack_1c + 2;
      uStack_18 = uVar1;
      uStack_14 = uVar2;
      FUN_010923c0(&uStack_18,param_4,param_5,param_6);
      uStack_10 = uStack_18 ^ uStack_8;
      uStack_c = uStack_14 ^ uStack_24;
      *puStack_34 = (char)uStack_10;
      puStack_34[1] = (char)(uStack_10 >> 8);
      puStack_34[2] = (char)(uStack_10 >> 0x10);
      puStack_34[3] = (char)(uStack_10 >> 0x18);
      puStack_34[4] = (char)uStack_c;
      puStack_34[5] = (char)(uStack_c >> 8);
      puStack_34[6] = (char)(uStack_c >> 0x10);
      puStack_34[7] = (char)(uStack_c >> 0x18);
      puStack_34 = puStack_34 + 8;
      uStack_24 = uVar2;
      uStack_8 = uVar1;
      param_3 = iStack_30;
    }
    if (iStack_30 != -8) {
      uVar1 = *puStack_1c;
      uVar2 = puStack_1c[1];
      uStack_18 = uVar1;
      uStack_14 = uVar2;
      FUN_010923c0(&uStack_18,param_4,param_5,param_6);
      uStack_18 = uStack_18 ^ uStack_8;
      uStack_14 = uStack_14 ^ uStack_24;
      puStack_34 = puStack_34 + param_3;
      uStack_24 = uVar2;
      uStack_8 = uVar1;
      switch(param_3) {
      case 8:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)(uStack_14 >> 0x18);
      case 7:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)(uStack_14 >> 0x10);
      case 6:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)(uStack_14 >> 8);
      case 5:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)uStack_14;
      case 4:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)(uStack_18 >> 0x18);
      case 3:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)(uStack_18 >> 0x10);
      case 2:
        puStack_34 = puStack_34 + -1;
        *puStack_34 = (char)(uStack_18 >> 8);
      case 1:
        puStack_34[-1] = (char)uStack_18;
      }
    }
    *(char *)param_7 = (char)uStack_8;
    *(char *)((int)param_7 + 1) = (char)(uStack_8 >> 8);
    *(char *)((int)param_7 + 2) = (char)(uStack_8 >> 0x10);
    *(char *)((int)param_7 + 3) = (char)(uStack_8 >> 0x18);
    *(char *)(param_7 + 1) = (char)uStack_24;
    *(char *)((int)param_7 + 5) = (char)(uStack_24 >> 8);
    *(char *)((int)param_7 + 6) = (char)(uStack_24 >> 0x10);
    *(char *)((int)param_7 + 7) = (char)(uStack_24 >> 0x18);
  }
  else {
    uStack_10 = *param_7;
    uStack_c = param_7[1];
    while (iStack_30 = param_3 + -8, -1 < iStack_30) {
      uStack_18 = *puStack_1c;
      puVar3 = puStack_1c + 1;
      puStack_1c = puStack_1c + 2;
      uStack_18 = uStack_18 ^ uStack_10;
      uStack_14 = *puVar3 ^ uStack_c;
      FUN_010921b0(&uStack_18,param_4,param_5,param_6);
      uStack_10 = uStack_18;
      uStack_c = uStack_14;
      *puStack_34 = (char)uStack_18;
      puStack_34[1] = (char)(uStack_18 >> 8);
      puStack_34[2] = (char)(uStack_18 >> 0x10);
      puStack_34[3] = (char)(uStack_18 >> 0x18);
      puStack_34[4] = (char)uStack_14;
      puStack_34[5] = (char)(uStack_14 >> 8);
      puStack_34[6] = (char)(uStack_14 >> 0x10);
      puStack_34[7] = (char)(uStack_14 >> 0x18);
      puStack_34 = puStack_34 + 8;
      param_3 = iStack_30;
    }
    if (iStack_30 != -8) {
      puStack_1c = (uint *)((int)puStack_1c + param_3);
      uStack_2c = 0;
      uStack_20 = 0;
      switch(param_3) {
      case 8:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_2c = (uint)*(byte *)puStack_1c << 0x18;
      case 7:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_2c = (uint)*(byte *)puStack_1c << 0x10 | uStack_2c;
      case 6:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_2c = (uint)*(byte *)puStack_1c << 8 | uStack_2c;
      case 5:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_2c = *(byte *)puStack_1c | uStack_2c;
      case 4:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_20 = (uint)*(byte *)puStack_1c << 0x18;
      case 3:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_20 = (uint)*(byte *)puStack_1c << 0x10 | uStack_20;
      case 2:
        puStack_1c = (uint *)((int)puStack_1c + -1);
        uStack_20 = (uint)*(byte *)puStack_1c << 8 | uStack_20;
      case 1:
        uStack_20 = *(byte *)((int)puStack_1c + -1) | uStack_20;
      default:
        uStack_18 = uStack_20 ^ uStack_10;
        uStack_14 = uStack_2c ^ uStack_c;
        FUN_010921b0(&uStack_18,param_4,param_5,param_6);
        uStack_10 = uStack_18;
        uStack_c = uStack_14;
        *puStack_34 = (char)uStack_18;
        puStack_34[1] = (char)(uStack_18 >> 8);
        puStack_34[2] = (char)(uStack_18 >> 0x10);
        puStack_34[3] = (char)(uStack_18 >> 0x18);
        puStack_34[4] = (char)uStack_14;
        puStack_34[5] = (char)(uStack_14 >> 8);
        puStack_34[6] = (char)(uStack_14 >> 0x10);
        puStack_34[7] = (char)(uStack_14 >> 0x18);
      }
    }
    *(char *)param_7 = (char)uStack_10;
    *(char *)((int)param_7 + 1) = (char)(uStack_10 >> 8);
    *(char *)((int)param_7 + 2) = (char)(uStack_10 >> 0x10);
    *(char *)((int)param_7 + 3) = (char)(uStack_10 >> 0x18);
    *(char *)(param_7 + 1) = (char)uStack_c;
    *(char *)((int)param_7 + 5) = (char)(uStack_c >> 8);
    *(char *)((int)param_7 + 6) = (char)(uStack_c >> 0x10);
    *(char *)((int)param_7 + 7) = (char)(uStack_c >> 0x18);
  }
  return;
}

