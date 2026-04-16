/*
 * Decompiled function
 * Entry address: 0x5b98c0
 * Signature: undefined FUN_005b98c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e37b0 @ 0x4e37b0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 */

void FUN_005b98c0(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_4;
  
  puVar1 = &DAT_00b61c40;
  iVar4 = 6;
  do {
    *(undefined2 *)(puVar1 + -2) = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + 1) = 0xffff;
    *(undefined2 *)((int)puVar1 + 6) = 0xffff;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    *(undefined1 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1 = puVar1 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = &DAT_00b6141a;
  iVar4 = 0x96;
  do {
    puVar2[-1] = 0xffff;
    *puVar2 = 0xffff;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_00b61414 = 0;
  FUN_004e37b0();
  piVar5 = &DAT_00b61670;
  iStack_4 = 0x168;
  do {
    iVar4 = DAT_00b7cb84;
    iVar3 = FUN_004d9c10(3000,7000);
    *piVar5 = iVar3 + iVar4;
    piVar5 = piVar5 + 1;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  DAT_00b61410 = 0;
  DAT_00b6140c = 0;
  DAT_00b61408 = 0xffff;
  DAT_00b61404 = 0xffff;
  DAT_00b61400 = 0;
  DAT_00b613fd = 0;
  DAT_00b613fc = 0;
  puVar2 = &DAT_00b613ee;
  iVar4 = 4;
  do {
    puVar2[-1] = 0xffff;
    *puVar2 = 0xffff;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_00b613dc._0_2_ = 0xffff;
  DAT_00b613d8 = 0xffff;
  DAT_00b613d4 = 0xffff;
  DAT_00b613d0 = 0xffff;
  DAT_00b61414 = 0;
  DAT_00b613e6 = 0;
  DAT_00b613e5 = 0;
  DAT_00b613e4 = 0;
  DAT_00b613e0 = 0;
  return;
}

