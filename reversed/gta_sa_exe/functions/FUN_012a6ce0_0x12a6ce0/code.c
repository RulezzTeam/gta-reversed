/*
 * Decompiled function
 * Entry address: 0x12a6ce0
 * Signature: undefined FUN_012a6ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6960 @ 0x12a6960 | (global)
 * CALLEE: FUN_011406e0 @ 0x11406e0 | (global)
 * CALLEE: FUN_012a6910 @ 0x12a6910 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_012a6a70 @ 0x12a6a70 | (global)
 * CALLEE: FUN_00e3c2e0 @ 0xe3c2e0 | (global)
 * CALLEE: FUN_012a6890 @ 0x12a6890 | (global)
 * CALLEE: FUN_012a59c0 @ 0x12a59c0 | (global)
 * CALLEE: FUN_012a9f10 @ 0x12a9f10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_012a6ce0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_10 = *(undefined4 *)(param_2 + 1);
  uStack_c = FUN_012a6960(param_2,uStack_10);
  iStack_8 = FUN_011406e0(*(undefined4 *)(in_ECX + 0x28),
                          *(undefined2 *)(*(int *)(in_ECX + 0x24) + 6),uStack_c);
  if (iStack_8 != 0) {
    uStack_18 = 0x55;
    uStack_17 = 0x8b;
    uStack_16 = 0xec;
    pvStack_14 = (void *)FUN_012a6910(uStack_c);
    if ((pvStack_14 != (void *)0x0) && (iVar1 = _memcmp(pvStack_14,&uStack_18,3), iVar1 == 0)) {
      puStack_1c = (undefined4 *)0x0;
      FUN_012a6a70(param_1,uStack_c,&puStack_1c);
      if ((puStack_1c != (undefined4 *)0x0) && (puStack_1c[4] == 1)) {
        iVar1 = FUN_00e3c2e0();
        iVar2 = FUN_012a6890(pvStack_14);
        if ((uint)(iVar1 - iVar2) < 0x1000) {
          iStack_30 = FUN_00e3c2e0();
          iVar1 = FUN_012a6890(pvStack_14);
          iStack_30 = iStack_30 - iVar1;
        }
        else {
          iStack_30 = 0x1000;
        }
        iStack_34 = FUN_012a59c0(pvStack_14,iStack_30);
        if (iStack_30 < iStack_34) {
          iStack_34 = iStack_30;
        }
        uVar3 = FUN_012a9f10(pvStack_14,(int)pvStack_14 + iStack_34);
        puStack_1c[2] = uVar3;
        *puStack_1c = 1;
        puStack_1c[3] = iStack_34;
      }
    }
  }
  return 1;
}

