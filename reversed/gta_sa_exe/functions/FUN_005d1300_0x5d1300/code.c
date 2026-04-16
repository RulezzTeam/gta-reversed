/*
 * Decompiled function
 * Entry address: 0x5d1300
 * Signature: undefined FUN_005d1300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_005d10b0 @ 0x5d10b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_005d1300(undefined4 *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00c16efc != '\0') {
    return 0;
  }
  if (0 < (int)param_2) {
    if (DAT_008d2be0 < DAT_00c16eec + param_2) {
      iVar3 = 0xc800 - DAT_00c16eec;
      cVar1 = FUN_005d1300(param_1,iVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      param_2 = param_2 - iVar3;
      param_1 = (undefined4 *)((int)param_1 + iVar3);
      cVar1 = FUN_005d10b0();
      if (cVar1 == '\0') {
        return 0;
      }
    }
    puVar4 = (undefined4 *)(DAT_00c16ee8 + DAT_00c16eec);
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    DAT_00c16eec = DAT_00c16eec + param_2;
  }
  return 1;
}

