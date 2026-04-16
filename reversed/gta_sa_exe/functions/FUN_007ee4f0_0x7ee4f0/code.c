/*
 * Decompiled function
 * Entry address: 0x7ee4f0
 * Signature: undefined FUN_007ee4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ee200 @ 0x7ee200 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_007ee4f0(void)

{
  undefined1 *puVar1;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined1 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c97960 + DAT_00c97b24),0x30005)
  ;
  if (puVar1 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar1 = 4;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined1 **)(puVar1 + 0x10) = &LAB_007ee5a0;
  *(undefined1 **)(puVar1 + 0x18) = &LAB_007ef370;
  *(undefined1 **)(puVar1 + 0x1c) = &LAB_007ef340;
  *(undefined4 *)(puVar1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x68) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x74) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x70) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x7c) = 0;
  *(undefined4 *)(puVar1 + 0x78) = 0;
  *(undefined4 *)(puVar1 + 0x80) = 0x3d4ccccd;
  *(undefined4 *)(puVar1 + 0x84) = 0x41200000;
  *(undefined4 *)(puVar1 + 0x88) = 0x40a00000;
  *(undefined4 *)(puVar1 + 0x60) = 0;
  *(undefined4 *)(puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 1;
  FUN_007ee200(puVar1);
  *(undefined4 *)(puVar1 + 0x2c) = extraout_EDX;
  FUN_008086e0(&DAT_008e222c,puVar1);
  return puVar1;
}

