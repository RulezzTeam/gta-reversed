/*
 * Decompiled function
 * Entry address: 0x7f2a50
 * Signature: undefined FUN_007f2a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_007f2a50(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c979bc + DAT_00c97b24),0x3000d)
  ;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = 0;
    puVar1[10] = 0x3f800000;
    puVar1[5] = 0x3f800000;
    *puVar1 = 0x3f800000;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1[9] = 0;
    puVar1[8] = 0;
    puVar1[6] = 0;
    puVar1[0xe] = 0;
    puVar1[0xd] = 0;
    puVar1[0xc] = 0;
    puVar1[3] = 0x20003;
  }
  return;
}

