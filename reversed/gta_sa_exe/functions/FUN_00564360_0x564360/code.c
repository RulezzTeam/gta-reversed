/*
 * Decompiled function
 * Entry address: 0x564360
 * Signature: undefined FUN_00564360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d5ed0 @ 0x4d5ed0 | (global)
 * CALLEE: FUN_007399b0 @ 0x7399b0 | (global)
 * CALLEE: FUN_005a18b0 @ 0x5a18b0 | (global)
 * CALLEE: FUN_005a1910 @ 0x5a1910 | (global)
 * CALLEE: FUN_00616420 @ 0x616420 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: FUN_00456e60 @ 0x456e60 | (global)
 * CALLEE: FUN_00551950 @ 0x551950 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_00564360(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte bVar5;
  undefined4 *puVar6;
  
  if (DAT_00b5f84c == 2) {
    FUN_004d5ed0();
  }
  FUN_007399b0();
  FUN_005a18b0();
  FUN_005a1910();
  FUN_00616420();
  puVar6 = &DAT_00b992b8;
  do {
    piVar4 = (int *)puVar6[1];
    while (piVar4 != (int *)0x0) {
      piVar1 = (int *)*piVar4;
      piVar2 = (int *)piVar4[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar5 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar5) && (bVar5 < 5)) {
        FUN_00542860();
      }
      puVar3 = (undefined4 *)*piVar4;
      piVar4 = piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    piVar4 = (int *)*puVar6;
    while (piVar4 != (int *)0x0) {
      piVar1 = (int *)*piVar4;
      piVar2 = (int *)piVar4[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar5 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar5) && (bVar5 < 5)) {
        FUN_00542860();
      }
      puVar3 = (undefined4 *)*piVar4;
      piVar4 = piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar6 = puVar6 + 3;
  } while ((int)puVar6 < 0xb99eb8);
  FUN_00456e60();
  FUN_00551950();
  return;
}

