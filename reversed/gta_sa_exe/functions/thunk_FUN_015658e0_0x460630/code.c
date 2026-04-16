/*
 * Decompiled function
 * Entry address: 0x460630
 * Signature: undefined thunk_FUN_015658e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015658e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00a432e8;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = 10;
  puVar2 = &DAT_00a43318;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar1 = iVar1 + -1;
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
  } while (iVar1 != 0);
  puVar2 = &DAT_00a43298;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = 10;
  puVar2 = &DAT_00a43390;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar1 = iVar1 + -1;
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
  } while (iVar1 != 0);
  DAT_00a43408 = 0;
  DAT_00a43410 = 0;
  DAT_00a4326c = 0;
  DAT_00a43268 = 0;
  DAT_00a43264 = 0;
  DAT_00a4340c = 0;
  _DAT_00a43260 = 0;
  DAT_00a4325d = 1;
  DAT_00a4325c = 1;
  _DAT_00a43258 = 0;
  _DAT_00a43250 = 0;
  DAT_00a43248 = 0;
  return;
}

