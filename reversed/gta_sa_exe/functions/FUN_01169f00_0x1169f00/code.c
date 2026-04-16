/*
 * Decompiled function
 * Entry address: 0x1169f00
 * Signature: undefined FUN_01169f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_01169bc0 @ 0x1169bc0 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01169bf0 @ 0x1169bf0 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: ? @ (ram, 0x15576ae, 4) | (global)
 * CALLEE: FUN_0116a210 @ 0x116a210 | (global)
 * CALLEE: FUN_012aa8d6 @ 0x12aa8d6 | (global)
 * CALLEE: FUN_0116a160 @ 0x116a160 | (global)
 * CALLEE: FUN_01169c50 @ 0x1169c50 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

void FUN_01169f00(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_424 [512];
  undefined1 auStack_224 [512];
  int iStack_24;
  void *pvStack_20;
  char cStack_19;
  undefined4 uStack_18;
  size_t sStack_14;
  void *pvStack_10;
  void *pvStack_c;
  void *pvStack_8;
  
  uStack_18 = 0;
  pvStack_c = (void *)0x0;
  pvStack_10 = (void *)0x0;
  pvStack_8 = (void *)0x0;
  pvStack_20 = (void *)0x0;
  sStack_14 = _strlen(param_1);
  if (param_3 != 0) {
    iVar1 = FUN_01169bc0(param_1);
    cStack_19 = '\x01' - (iVar1 != 1);
    if (cStack_19 == '\0') {
      pvStack_8 = operator_new(sStack_14 + 0x100);
      pvStack_20 = operator_new(sStack_14 + 0x100);
      FUN_0115b460(pvStack_8,param_1,pvStack_20);
    }
    else {
      pvStack_c = operator_new(sStack_14 * 2 + 0x200);
      pvStack_10 = operator_new(sStack_14 * 2 + 0x200);
      FUN_01169bf0(param_1,pvStack_c);
    }
    for (iStack_24 = 0; iStack_24 < param_4; iStack_24 = iStack_24 + 1) {
      if (cStack_19 == '\0') {
        uVar2 = FUN_0116a160(iStack_24 * 0x204 + param_3,param_3 + 0x100 + iStack_24 * 0x204,
                             pvStack_8,pvStack_20);
        *(undefined4 *)(param_3 + 0x200 + iStack_24 * 0x204) = uVar2;
        FUN_0115b460(pvStack_8,pvStack_20);
      }
      else {
        (*DAT_015576ae)(0,0,param_3 + 0x100 + iStack_24 * 0x204,0xffffffff,auStack_424,0x200);
        (*DAT_015576ae)(0,0,iStack_24 * 0x204 + param_3,0xffffffff,auStack_224,0x200);
        uVar2 = FUN_0116a210(auStack_224,auStack_424,pvStack_c,pvStack_10);
        *(undefined4 *)(param_3 + 0x200 + iStack_24 * 0x204) = uVar2;
        FUN_012aa8d6(pvStack_c,pvStack_10);
      }
    }
    if (cStack_19 == '\0') {
      FUN_0115b460(param_2,pvStack_8);
    }
    else {
      FUN_01169c50(pvStack_c,param_2);
    }
  }
  return;
}

