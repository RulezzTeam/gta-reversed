/*
 * Decompiled function
 * Entry address: 0x733f10
 * Signature: undefined FUN_00733f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00733f10(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  
  for (puVar2 = DAT_00c88140; puVar2 != (undefined4 *)&DAT_00c88120;
      puVar2 = (undefined4 *)puVar2[3]) {
    (*(code *)puVar2[1])(*puVar2,puVar2[2]);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1,unaff_ESI);
  puVar2 = _DAT_00c880e8;
  if (_DAT_00c880e8 != (undefined4 *)&DAT_00c880c8) {
    do {
      (*(code *)puVar2[1])(*puVar2,puVar2[2]);
      puVar1 = puVar2 + 3;
      puVar2 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != (undefined4 *)&DAT_00c880c8);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  return;
}

