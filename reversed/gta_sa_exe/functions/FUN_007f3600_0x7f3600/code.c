/*
 * Decompiled function
 * Entry address: 0x7f3600
 * Signature: undefined FUN_007f3600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

undefined1 * FUN_007f3600(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)
           (**(code **)(DAT_00c97b24 + 0x144))
                     (*(undefined4 *)(DAT_00c97b4c + 0xc + DAT_00c97b24),0x30016);
  if (puVar3 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar3 = 6;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  puVar1 = (undefined4 *)(puVar3 + 0x10);
  *puVar1 = *(undefined4 *)(DAT_00c97b4c + DAT_00c97b24);
  *(int *)(puVar3 + 0x14) = DAT_00c97b4c + DAT_00c97b24;
  *(undefined4 **)(*(int *)(DAT_00c97b4c + DAT_00c97b24) + 4) = puVar1;
  *(undefined4 **)(DAT_00c97b4c + DAT_00c97b24) = puVar1;
  puVar2 = puVar3 + 8;
  *(undefined1 **)(puVar3 + 0xc) = puVar2;
  *(undefined1 **)puVar2 = puVar2;
  FUN_008086e0(&DAT_008e23e4,puVar3);
  return puVar3;
}

