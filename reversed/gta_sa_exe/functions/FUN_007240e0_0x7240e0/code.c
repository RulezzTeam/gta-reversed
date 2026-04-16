/*
 * Decompiled function
 * Entry address: 0x7240e0
 * Signature: undefined FUN_007240e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00721f70 @ 0x721f70 | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 */

void FUN_007240e0(void)

{
  bool bVar1;
  int *piVar2;
  
  bVar1 = false;
  piVar2 = &DAT_00c7ca08;
  do {
    if (*piVar2 != 0) {
      if (!bVar1) {
        (**(code **)(DAT_00c97b24 + 0x20))(8,0);
        (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
        (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
        (**(code **)(DAT_00c97b24 + 0x20))
                  (0xf,((DAT_00b7c4ca | 0xffffff00) << 8 | (uint)DAT_00b7c4cc) << 8 |
                       (uint)DAT_00b7c4ce);
        (**(code **)(DAT_00c97b24 + 0x20))(10,5);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
        (**(code **)(DAT_00c97b24 + 0x20))(1,0);
        bVar1 = true;
      }
      FUN_00721f70();
    }
    piVar2 = piVar2 + 0x15;
  } while ((int)piVar2 < 0xc7cb58);
  if (bVar1) {
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  }
  return;
}

