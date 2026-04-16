/*
 * Decompiled function
 * Entry address: 0x749c50
 * Signature: undefined FUN_00749c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x00749cd2) */

undefined1 * FUN_00749c50(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c924ac + DAT_00c97b24),0x30014)
  ;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(code **)(puVar2 + 0x10) = FUN_00749d20;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    puVar2[2] = 5;
    puVar2[3] = 1;
    FUN_00804ef0(puVar2,0);
    *(undefined4 *)(puVar2 + 0x18) = 0;
    puVar2[3] = puVar2[3] | 1;
    *(undefined4 *)(puVar2 + 0x28) = 0;
    *(undefined4 *)(puVar2 + 0x1c) = 0;
    *(undefined4 *)(puVar2 + 0x20) = 0;
    *(undefined4 *)(puVar2 + 0x24) = 0;
    *(undefined4 *)(puVar2 + 0x38) = 0;
    *(undefined4 *)(puVar2 + 0x2c) = 0;
    *(undefined4 *)(puVar2 + 0x30) = 0;
    *(undefined4 *)(puVar2 + 0x34) = 0;
    *(code **)(puVar2 + 0x48) = FUN_007491c0;
    *(undefined4 *)(puVar2 + 0x54) = 0x3f800000;
    *(undefined4 *)(puVar2 + 0x58) = 0x3f800000;
    puVar1 = puVar2 + 100;
    *(undefined2 *)(puVar2 + 0x50) = 0;
    *(undefined2 *)(puVar2 + 0x52) = 0;
    *(undefined4 *)(puVar2 + 0x5c) = 0;
    *(undefined4 *)(puVar2 + 0x4c) = 3;
    *(undefined4 *)(puVar2 + 0x44) = 0;
    *(undefined4 *)(puVar2 + 0x40) = 0;
    *(undefined4 *)(puVar2 + 0x3c) = 0;
    *(undefined4 *)(puVar2 + 0x6c) = 0;
    *(undefined1 **)puVar1 = puVar1;
    *(undefined1 **)(puVar2 + 0x68) = puVar1;
    FUN_008086e0(&DAT_008d624c,puVar2);
    return puVar2;
  }
  return (undefined1 *)0x0;
}

