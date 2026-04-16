/*
 * Decompiled function
 * Entry address: 0x58888a
 * Signature: undefined FUN_0058888a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058888a(void)

{
  undefined4 in_EAX;
  int in_ECX;
  int iVar1;
  undefined4 in_EDX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_00baa480;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00baa610;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)&DAT_00baa7a0;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)&DAT_00bab040;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)&DAT_00baacc0;
  for (iVar1 = 0xe0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00baa3dc;
  _DAT_00baa468 = in_EAX;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  _DAT_00baa38c = in_EAX;
  _DAT_00baa390 = in_EAX;
  _DAT_00baa39c = in_EAX;
  _DAT_00baa398 = in_EAX;
  DAT_00baa440 = *(undefined4 *)(&DAT_00b7ce7c + (uint)DAT_00b7cd74 * 400);
  DAT_00baa45d = 1;
  DAT_00baa45c = 1;
  DAT_00baa938 = in_EDX;
  DAT_00bab1d8 = in_EDX;
  DAT_00bab1d4 = in_EDX;
  DAT_00baa930 = in_EDX;
  DAT_00baa47c = in_EDX;
  DAT_00baa478 = in_EDX;
  DAT_00baa474 = in_EDX;
  DAT_00baa472 = (undefined1)in_EDX;
  DAT_00baa470 = (undefined2)in_EDX;
  DAT_00baa46c = 1000;
  DAT_00baa464 = DAT_00baa472;
  _DAT_00baa460 = 0x3f800000;
  _DAT_008d0934 = 0x43480000;
  DAT_00baa458 = in_EDX;
  DAT_00baa454 = in_EDX;
  DAT_00baa444 = in_EDX;
  DAT_00baa450 = in_EDX;
  DAT_00baa44c = in_EDX;
  DAT_00baa448 = in_EDX;
  _DAT_00baa394 = in_EDX;
  DAT_00baa38a = DAT_00baa472;
  DAT_00baa388 = DAT_00baa470;
  DAT_00baa3fb = DAT_00baa472;
  DAT_00baa3fa = DAT_00baa472;
  DAT_00baa3f9 = DAT_00baa472;
  DAT_00baa3f8 = DAT_00baa472;
  DAT_00bab1dc = 0xffff;
  _DAT_008d0938 = 0x43160000;
  DAT_00bab1e0 = DAT_00baa470;
  DAT_00baa3a0 = DAT_00baa470;
  DAT_00baa43c = in_EDX;
  DAT_00baa438 = in_EDX;
  DAT_00baa434 = 5;
  DAT_00baa430 = *(undefined4 *)(&DAT_00b7ce54 + (uint)DAT_00b7cd74 * 400);
  DAT_00baa42c = in_EDX;
  DAT_00baa428 = in_EDX;
  DAT_00baa424 = 5;
  DAT_00baa420 = in_EDX;
  DAT_00baa41c = in_EDX;
  DAT_00baa418 = in_EDX;
  DAT_00baa414 = 5;
  DAT_00baa410 = in_EDX;
  DAT_00baa40c = in_EDX;
  DAT_00baa408 = in_EDX;
  DAT_00baa404 = 5;
  DAT_00baa400 = 1;
  DAT_00baa3fc = in_EDX;
  return;
}

