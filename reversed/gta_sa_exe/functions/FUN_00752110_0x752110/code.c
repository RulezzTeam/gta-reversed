/*
 * Decompiled function
 * Entry address: 0x752110
 * Signature: undefined FUN_00752110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_00752110(undefined1 param_1)

{
  undefined1 *puVar1;
  short sVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c925d8 + DAT_00c97b24),0x30012)
  ;
  if (puVar3 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar3 = 3;
  puVar3[1] = param_1;
  *(undefined4 *)(puVar3 + 0x18) = 0x3f800000;
  *(undefined4 *)(puVar3 + 0x1c) = 0x3f800000;
  *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
  *(undefined4 *)(puVar3 + 0x24) = 0x3f800000;
  puVar1 = puVar3 + 0x2c;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined1 **)(puVar3 + 0x10) = &LAB_007521a0;
  *(undefined4 *)(puVar3 + 0x14) = 0;
  *(undefined4 *)(puVar3 + 0x28) = 0;
  puVar3[3] = 1;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(puVar3 + 0x30) = puVar1;
  *(undefined4 *)(puVar3 + 0x38) = 0;
  *(undefined4 *)(puVar3 + 0x34) = 0;
  sVar2 = *(short *)(DAT_00c97b24 + 10);
  puVar3[2] = 3;
  *(short *)(puVar3 + 0x3c) = sVar2 + -1;
  FUN_008086e0(&DAT_008d62f8,puVar3);
  return puVar3;
}

