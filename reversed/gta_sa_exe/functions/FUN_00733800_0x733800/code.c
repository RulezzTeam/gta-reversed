/*
 * Decompiled function
 * Entry address: 0x733800
 * Signature: undefined FUN_00733800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00735d30 @ 0x735d30 | (global)
 * CALLEE: thunk_FUN_00405bcf @ 0x735c70 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00733800(void)

{
  undefined4 *puVar1;
  
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  FUN_00735d30();
  thunk_FUN_00405bcf();
  for (puVar1 = DAT_00c881f0; puVar1 != (undefined4 *)&DAT_00c881d0;
      puVar1 = (undefined4 *)puVar1[3]) {
    (*(code *)puVar1[1])(*puVar1,puVar1[2]);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  return;
}

