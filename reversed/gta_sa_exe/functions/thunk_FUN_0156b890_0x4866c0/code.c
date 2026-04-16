/*
 * Decompiled function
 * Entry address: 0x4866c0
 * Signature: undefined thunk_FUN_0156b890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156b890(int param_1)

{
  if (param_1 != 0) {
    if ((*(char *)(param_1 + 0x13c) != '\x02') && (*(char *)(param_1 + 0x13c) != '\x06')) {
      return;
    }
    *(undefined1 *)(param_1 + 0x13c) = 3;
    *(undefined **)(param_1 + 0x150) = &DAT_01312d00 + *(int *)(_DAT_0156056c ^ 0xf28735e9);
    *(undefined2 *)(param_1 + 0x14a) = 0xffff;
    *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) & 0xffffff7f;
    DAT_00bb4a70 = DAT_00bb4a70 + 1;
  }
  return;
}

