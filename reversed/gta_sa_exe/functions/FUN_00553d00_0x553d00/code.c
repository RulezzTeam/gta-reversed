/*
 * Decompiled function
 * Entry address: 0x553d00
 * Signature: undefined FUN_00553d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00553260 @ 0x553260 | (global)
 * TYPE: bool | bool
 */

void FUN_00553d00(void)

{
  bool bVar1;
  
  if (DAT_00b745d4 != 0) {
    bVar1 = *(int *)(*(char *)(DAT_00b7cd98 + 0x718) * 0x1c + 0x5a0 + DAT_00b7cd98) == 0x1c;
    if (bVar1) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0x50);
    }
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    FUN_00553260(DAT_00b745d4);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    if (bVar1) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
    }
  }
  return;
}

