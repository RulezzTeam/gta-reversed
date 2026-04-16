/*
 * Decompiled function
 * Entry address: 0x43e990
 * Signature: undefined FUN_0043e990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e02e0 @ 0x5e02e0 | (global)
 * CALLEE: FUN_00598360 @ 0x598360 | (global)
 * CALLEE: FUN_00598390 @ 0x598390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0043e990(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_005e02e0();
  if (iVar1 == 0) {
    return;
  }
  if ((*(byte *)(iVar1 + 0x36) & 7) != 4) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x140) & 0x2000) == 0) {
    return;
  }
  if ((*(char *)(iVar1 + 0x13c) != '\x02') && (*(char *)(iVar1 + 0x13c) != '\x06')) {
    if (*(char *)(DAT_0096a7c0 + 0x32) == '\0') {
      uVar3 = 1;
    }
    else {
      iVar2 = FUN_00598360(iVar1);
      if (iVar2 == -1) goto LAB_0043e9f0;
      uVar3 = 0;
    }
    FUN_00598390(iVar1,uVar3);
  }
LAB_0043e9f0:
  *(undefined1 *)(iVar1 + 0x2f) = *(undefined1 *)(DAT_0096a7c0 + 0x32);
  return;
}

