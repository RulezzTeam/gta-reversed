/*
 * Decompiled function
 * Entry address: 0x7f37c0
 * Signature: undefined FUN_007f37c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_007f37c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (**(code **)(DAT_00c97b24 + 0x144))
                     (*(undefined4 *)(DAT_00c97b4c + 8 + DAT_00c97b24),0x30006);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x14] = 0;
    *puVar1 = param_1;
    *(undefined1 *)((int)puVar1 + 0x51) = 0x11;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)(puVar1 + 0xc) = 0;
    puVar1[0x15] = 1;
    *(undefined1 *)(puVar1 + 0x14) = 1;
    FUN_008086e0(&DAT_008e23cc,puVar1);
  }
  return puVar1;
}

