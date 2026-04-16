/*
 * Decompiled function
 * Entry address: 0x5f7350
 * Signature: undefined FUN_005f7350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e95b0 @ 0x5e95b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005f7350(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 8;
  do {
    FUN_005e95b0();
    FUN_005e95b0();
    FUN_005e95b0();
    FUN_005e95b0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = *(undefined4 **)(in_ECX + 8);
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(in_ECX + 4) = 0;
    if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 8))(1);
    }
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  if (*(undefined4 **)(in_ECX + 0x290) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x290))(1);
  }
  *(undefined4 *)(in_ECX + 0x290) = 0;
  if (*(undefined4 **)(in_ECX + 0x294) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x294))(1);
  }
  *(undefined4 *)(in_ECX + 0x294) = 0;
  *(undefined4 *)(in_ECX + 0x298) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x29c) = 0xffffffff;
  return;
}

