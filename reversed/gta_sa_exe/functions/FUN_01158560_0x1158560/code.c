/*
 * Decompiled function
 * Entry address: 0x1158560
 * Signature: undefined FUN_01158560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137d70 @ 0x1137d70 | (global)
 * CALLEE: FUN_01138b70 @ 0x1138b70 | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 * TYPE: int | int
 */

undefined4 FUN_01158560(void)

{
  int iVar1;
  char *pcStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 auStack_10 [16];
  
  puStack_14 = PTR_DAT_014cac94;
  puStack_18 = PTR_DAT_014cac90;
  puStack_1c = (undefined *)0x1158575;
  FUN_01137d70();
  puStack_1c = PTR_DAT_014cac94;
  pcStack_20 = (char *)0x1158581;
  iVar1 = FUN_01138b70();
  puStack_14 = auStack_10;
  if (iVar1 != 0) {
    puStack_18 = (undefined *)0x20019;
    puStack_1c = (undefined *)0x0;
    pcStack_20 = s_SYSTEM_CurrentControlSet_Service_01545804;
    iVar1 = (*DAT_0155794e)();
    if (iVar1 == 0) {
      puStack_1c = (undefined *)0x4;
      (*DAT_01557952)(0x80000002,s_Count_015457fc,0,&puStack_18,&pcStack_20,&puStack_1c);
    }
    else {
      pcStack_20 = (char *)0x0;
    }
    (*DAT_01557946)(0x80000002);
    DAT_01421e40 = 1;
    return 0x80000002;
  }
  return 0xffffffff;
}

