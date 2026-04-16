/*
 * Decompiled function
 * Entry address: 0x71ce20
 * Signature: undefined FUN_0071ce20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0071b100 @ 0x71b100 | (global)
 * CALLEE: FUN_0071ada0 @ 0x71ada0 | (global)
 * CALLEE: FUN_0071ae30 @ 0x71ae30 | (global)
 * CALLEE: FUN_0071aed0 @ 0x71aed0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0071ce20(void)

{
  undefined4 *puVar1;
  
  DAT_00c71b28 = 0;
  DAT_00c71b2c = 0;
  DAT_00c71b20 = 0x400;
  DAT_00c71b24 = 0x800;
  DAT_00c71b18 = 0x600;
  DAT_00c71b1c = 0xc00;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))
            (0xf,((DAT_00b7c4ca | 0xffffff00) << 8 | (uint)DAT_00b7c4cc) << 8 | (uint)DAT_00b7c4ce);
  (**(code **)(DAT_00c97b24 + 0x20))(10,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  puVar1 = &DAT_00c71bf8;
  do {
    if (*(char *)((int)puVar1 + 0x6d) != '\0') {
      FUN_0071b100();
    }
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc72fa8);
  FUN_0071ada0();
  FUN_0071ae30();
  FUN_0071aed0();
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  return;
}

