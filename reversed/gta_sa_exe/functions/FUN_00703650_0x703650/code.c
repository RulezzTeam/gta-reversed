/*
 * Decompiled function
 * Entry address: 0x703650
 * Signature: undefined FUN_00703650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00703650(uint param_1,uint param_2)

{
  (**(code **)(DAT_00c97b24 + 0x20))(9,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c402d8);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  _DAT_00c400e8 =
       (((uint)(param_1._2_2_ >> 8) << 8 | param_1 & 0xff) << 8 | param_1 >> 8 & 0xff) << 8 |
       param_1._2_2_ & 0xff;
  _DAT_00c40104 = _DAT_00c400e8;
  _DAT_00c40120 = _DAT_00c400e8;
  _DAT_00c4013c = _DAT_00c400e8;
  (**(code **)(DAT_00c97b24 + 0x34))(3,&DAT_00c400d8,4,&DAT_008d5174,6);
  _DAT_00c400e8 =
       (((uint)(param_2._2_2_ >> 8) << 8 | param_2 & 0xff) << 8 | param_2 >> 8 & 0xff) << 8 |
       param_2._2_2_ & 0xff;
  _DAT_00c40104 = _DAT_00c400e8;
  _DAT_00c40120 = _DAT_00c400e8;
  _DAT_00c4013c = _DAT_00c400e8;
  (**(code **)(DAT_00c97b24 + 0x34))(3,&DAT_00c400d8,4,&DAT_008d5174,6);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
                    /* WARNING: Could not recover jumptable at 0x007037bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00c97b24 + 0x20))();
  return;
}

