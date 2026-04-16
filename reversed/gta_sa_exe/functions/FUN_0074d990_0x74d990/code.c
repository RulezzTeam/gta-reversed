/*
 * Decompiled function
 * Entry address: 0x74d990
 * Signature: undefined FUN_0074d990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0074d990(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c92514 + DAT_00c97b24),0x30007)
  ;
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined2 *)(puVar1 + 6) = 1;
  *puVar1 = 0;
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0;
  puVar1[3] = DAT_008d62bc;
  puVar1[4] = DAT_008d62c0;
  puVar1[5] = DAT_008d62c4;
  FUN_008086e0(&DAT_008d62a4,puVar1);
  return puVar1;
}

