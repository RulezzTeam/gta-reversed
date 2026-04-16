/*
 * Decompiled function
 * Entry address: 0x609590
 * Signature: undefined FUN_00609590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: thunk_FUN_004012d0 @ 0x5e3960 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_00609590(void)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),DAT_0096a8b0);
  if (DAT_0096a8b0 == '\0') {
    uVar1 = thunk_FUN_0156cf30();
    if ((char)uVar1 == '\0') {
      uVar1 = thunk_FUN_004012d0();
      if (((((char)uVar1 != '\0') || (*(int *)(in_ECX + 0x530) == 0x32)) &&
          (uVar1 = *(uint *)(in_ECX + 0x47c), *(int *)(uVar1 + 4) == 0)) &&
         (*(int *)(uVar1 + 0xc) == 0)) {
        if (*(int **)(uVar1 + 0x10) != (int *)0x0) {
          uVar1 = (**(code **)(**(int **)(uVar1 + 0x10) + 0x10))();
          if (uVar1 != 0x2c5) goto LAB_00609619;
        }
        uVar1 = FUN_00681810(0);
        if (uVar1 == 0) {
          uVar1 = FUN_005e0170();
          if ((char)uVar1 != '\0') {
            iVar2 = FUN_004ab650(0x20);
            return CONCAT31((int3)((uint)-iVar2 >> 8),'\x01' - (iVar2 != 0));
          }
        }
      }
    }
  }
LAB_00609619:
  return uVar1 & 0xffffff00;
}

