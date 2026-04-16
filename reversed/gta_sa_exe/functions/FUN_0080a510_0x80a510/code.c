/*
 * Decompiled function
 * Entry address: 0x80a510
 * Signature: undefined FUN_0080a510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed0f0 @ 0x7ed0f0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint[3] | uint[3
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Type propagation algorithm not settling */

undefined1 * FUN_0080a510(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  uint auStack_90 [3];
  int iStack_84;
  undefined1 auStack_80 [128];
  
  iVar1 = FUN_007ed0f0(param_2,&iStack_84,&uStack_9c,auStack_90,0);
  if (iVar1 == 0) {
    return (undefined1 *)0x0;
  }
  while( true ) {
    if ((auStack_90[0] < 0x34000) || (0x36003 < auStack_90[0])) {
      puStack_98 = (undefined1 *)0x1;
      uStack_94 = FUN_008088d0(0x80000004);
      FUN_00808820(&puStack_98);
      return (undefined1 *)0x0;
    }
    if (iStack_84 == 2) break;
    if (iStack_84 == 0x13) {
      puStack_98 = (undefined1 *)0x0;
      if (param_1 == (undefined1 *)0x0) {
        param_1 = (undefined1 *)(**(code **)(DAT_00c97b24 + 0x134))(uStack_9c,0x30002);
        if (param_1 == (undefined1 *)0x0) {
          auStack_90[1] = 1;
          auStack_90[2] = FUN_008088d0(0x80000013,uStack_9c);
          goto LAB_0080a622;
        }
        puStack_98 = (undefined1 *)0x1;
      }
      puVar4 = param_1;
      uVar6 = uStack_9c;
      if (uStack_9c == 0) {
        return param_1;
      }
      do {
        uVar5 = 0x80;
        if (uVar6 < 0x81) {
          uVar5 = uVar6;
        }
        uVar3 = FUN_007ec9d0(param_2,auStack_80,uVar5);
        if (uVar3 != uVar5) {
          if (puStack_98 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          (**(code **)(DAT_00c97b24 + 0x138))(param_1);
          return (undefined1 *)0x0;
        }
        uVar6 = uVar6 - uVar5;
        uVar3 = 0;
        uVar5 = uVar5 >> 1;
        if (uVar5 != 0) {
          do {
            puVar4[uVar3] = auStack_80[uVar3 * 2];
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar5);
        }
        puVar4 = puVar4 + uVar5;
      } while (uVar6 != 0);
      return param_1;
    }
    iVar1 = FUN_007ecd00(param_2,uStack_9c);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_007ed0f0(param_2,&iStack_84,&uStack_9c,auStack_90,0);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
  }
  puStack_98 = param_1;
  if ((param_1 != (undefined1 *)0x0) ||
     (puStack_98 = (undefined1 *)(**(code **)(DAT_00c97b24 + 0x134))(uStack_9c,0x30002),
     puStack_98 != (undefined1 *)0x0)) {
    puVar4 = puStack_98;
    uVar6 = uStack_9c;
    if (uStack_9c == 0) {
      return puStack_98;
    }
    do {
      uVar5 = 0x40;
      if (uVar6 < 0x41) {
        uVar5 = uVar6;
      }
      uVar3 = FUN_007ec9d0(param_2,auStack_80,uVar5);
      if (uVar3 != uVar5) {
        return (undefined1 *)0x0;
      }
      uVar6 = uVar6 - uVar5;
      if (uVar5 != 0) {
        puVar2 = puVar4;
        uVar3 = uVar5;
        do {
          *puVar2 = puVar2[(int)(auStack_80 + -(int)puVar4)];
          puVar2 = puVar2 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      puVar4 = puVar4 + uVar5;
    } while (uVar6 != 0);
    return puStack_98;
  }
  auStack_90[1] = 1;
  auStack_90[2] = FUN_008088d0(0x80000013,uStack_9c);
LAB_0080a622:
  FUN_00808820(auStack_90 + 1);
  return (undefined1 *)0x0;
}

