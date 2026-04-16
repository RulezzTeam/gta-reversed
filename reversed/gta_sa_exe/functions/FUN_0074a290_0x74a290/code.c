/*
 * Decompiled function
 * Entry address: 0x74a290
 * Signature: undefined FUN_0074a290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_0074a290(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)
           (**(code **)(DAT_00c97b24 + 0x144))
                     (*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),0x30010);
  if (puVar2 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar1 = puVar2 + 8;
  *(undefined1 **)(puVar2 + 0xc) = puVar1;
  *(undefined1 **)puVar1 = puVar1;
  puVar1 = puVar2 + 0x10;
  *(undefined1 **)(puVar2 + 0x14) = puVar1;
  *puVar2 = 2;
  *(undefined1 **)puVar1 = puVar1;
  puVar1 = puVar2 + 0x18;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(puVar2 + 0x1c) = puVar1;
  *(undefined4 *)(puVar2 + 0x24) = 0;
  *(undefined4 *)(puVar2 + 0x20) = 0;
  *(undefined1 **)(puVar2 + 0x28) = &LAB_0074a260;
  FUN_008086e0(&DAT_008d6264,puVar2);
  return puVar2;
}

