/*
 * Decompiled function
 * Entry address: 0x5ec850
 * Signature: undefined FUN_005ec850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ebcb0 @ 0x5ebcb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005ec740 @ 0x5ec740 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_005ec850(undefined4 param_1,undefined4 *param_2)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_005ebcb0(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)*param_2)();
      switch(uVar1) {
      case 0:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x10);
        return uVar1;
      case 1:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX);
        return uVar1;
      case 2:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x20);
        return uVar1;
      case 3:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x30);
        return uVar1;
      case 4:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x40);
        return uVar1;
      case 5:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x50);
        return uVar1;
      case 6:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x60);
        return uVar1;
      case 7:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x70);
        return uVar1;
      case 8:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x80);
        return uVar1;
      case 9:
        uVar1 = FUN_005ec740(param_1,param_2,in_ECX + 0x90);
        return uVar1;
      }
    }
    return uVar1 & 0xffffff00;
  }
  return in_EAX & 0xffffff00;
}

