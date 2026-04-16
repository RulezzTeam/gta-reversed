/*
 * Decompiled function
 * Entry address: 0x448990
 * Signature: undefined thunk_FUN_0156ef90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448740 @ 0x448740 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: longlong | longlong
 */

undefined4 thunk_FUN_0156ef90(undefined4 *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_0096c048;
  do {
    lVar2 = ZEXT48(puVar1) << 0x20;
    if (*(char *)(puVar1 + 0x13) != '\0') {
      lVar2 = FUN_00448740(*param_1,param_1[1],param_1[2]);
      if ((char)lVar2 != '\0') {
        return 1;
      }
    }
    puVar1 = (undefined4 *)((int)((ulonglong)lVar2 >> 0x20) + 0xd8);
  } while ((int)puVar1 < 0x96ea78);
  return 0;
}

