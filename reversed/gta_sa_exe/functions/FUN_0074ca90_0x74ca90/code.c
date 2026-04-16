/*
 * Decompiled function
 * Entry address: 0x74ca90
 * Signature: undefined FUN_0074ca90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074e1b0 @ 0x74e1b0 | (global)
 * CALLEE: FUN_0074c310 @ 0x74c310 | (global)
 * CALLEE: FUN_0074e150 @ 0x74e150 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_0074ca90(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param_1 < 0) {
    return (undefined1 *)0x0;
  }
  if (0xffff < param_1) {
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(6);
    FUN_00808820(&uStack_8);
    return (undefined1 *)0x0;
  }
  if (param_2 < 0) {
    return (undefined1 *)0x0;
  }
  if ((param_3 & 0xff0000) == 0) {
    if (-1 < (char)(byte)param_3) {
      uVar6 = param_3 >> 2 & 1;
      goto LAB_0074cc5a;
    }
    uVar6 = 2;
  }
  else {
    uVar6 = param_3 >> 0x10 & 0xff;
LAB_0074cc5a:
    if (uVar6 == 1) {
      uVar5 = 4;
      goto LAB_0074cafc;
    }
  }
  uVar5 = -(uint)(1 < uVar6) & 0x80;
LAB_0074cafc:
  uStack_8 = param_3 & 0x1000000;
  iVar2 = DAT_008d628c;
  if (uStack_8 == 0) {
    if ((param_3 & 8) != 0) {
      iVar2 = DAT_008d628c + param_1 * 4;
    }
    if (uVar6 != 0) {
      iVar2 = iVar2 + uVar6 * param_1 * 8;
    }
    iVar2 = iVar2 + param_2 * 8;
  }
  puVar1 = (undefined1 *)(**(code **)(DAT_00c97b24 + 0x134))(iVar2,0x3000f);
  if ((puVar1 == (undefined1 *)0x0) || (iVar2 = FUN_0074e1b0(puVar1 + 0x20), iVar2 == 0)) {
    return (undefined1 *)0x0;
  }
  puVar4 = (undefined4 *)(puVar1 + 0x34);
  *(undefined4 *)(puVar1 + 0x5c) = 0;
  *(undefined4 *)(puVar1 + 0x18) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 0x58) = 0;
  *(undefined2 *)(puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 0x54) = 0;
  *puVar1 = 8;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 0xe) = 1;
  *(uint *)(puVar1 + 0x1c) = uVar6;
  puVar7 = puVar4;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(puVar1 + 0x30) = 0;
  *(undefined4 *)(puVar1 + 0x2c) = 0;
  *(int *)(puVar1 + 0x10) = param_2;
  *(uint *)(puVar1 + 8) = param_3 & 0xf000000 | (byte)param_3 & 0x7b | uVar5;
  *(int *)(puVar1 + 0x14) = param_1;
  if (uStack_8 == 0) {
    puVar3 = puVar1 + DAT_008d628c;
    if (((param_3 & 8) != 0) && (param_1 != 0)) {
      *(undefined1 **)(puVar1 + 0x30) = puVar3;
      puVar3 = puVar3 + param_1 * 4;
    }
    if (((uVar6 != 0) && (param_1 != 0)) && (uVar6 != 0)) {
      do {
        *puVar4 = puVar3;
        puVar3 = puVar3 + param_1 * 8;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if (param_2 != 0) {
      *(undefined1 **)(puVar1 + 0x2c) = puVar3;
      iVar2 = 0;
      if (0 < param_2) {
        do {
          iVar2 = iVar2 + 1;
          *(undefined2 *)(*(int *)(puVar1 + 0x2c) + -2 + iVar2 * 8) = 0xffff;
        } while (iVar2 < param_2);
      }
    }
  }
  iVar2 = FUN_0074c310(puVar1,1);
  if (iVar2 < 0) {
    FUN_0074e150(puVar1 + 0x20);
    (**(code **)(DAT_00c97b24 + 0x138))(puVar1);
    return (undefined1 *)0x0;
  }
  FUN_008086e0(&DAT_008d628c,puVar1);
  return puVar1;
}

