/*
 * Decompiled function
 * Entry address: 0x4638d0
 * Signature: undefined thunk_FUN_0156bbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void thunk_FUN_0156bbb0(undefined4 param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int in_ECX;
  
  uVar2 = 0;
  do {
    if (*(int *)(in_ECX + (uint)uVar2 * 8) < 0) {
      if (uVar2 < 6) {
        puVar1 = (undefined4 *)(in_ECX + (uint)uVar2 * 8);
        *puVar1 = param_1;
        puVar1[1] = 0;
      }
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return;
}

