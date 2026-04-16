/*
 * Decompiled function
 * Entry address: 0x1485dfc
 * Signature: undefined FUN_01485dfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01485d5c @ 0x1485d5c | (global)
 * CALLEE: FUN_01485cec @ 0x1485cec | (global)
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * CALLEE: FUN_01485fec @ 0x1485fec | (global)
 * CALLEE: FUN_01485d9c @ 0x1485d9c | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01485dfc(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  int iStack_18;
  int iStack_10;
  
  puVar1 = param_1;
  FUN_01485d5c();
  if (*(char *)*in_ECX == '\0') {
    uVar2 = FUN_01485cec(0x203);
  }
  else {
    if (*(char *)*in_ECX == '\'') {
      uVar3 = (*_DAT_1001119c)(*in_ECX);
      *in_ECX = uVar3;
      while ((*(char *)*in_ECX != '\0' && (iVar4 = FUN_01485fec(), iVar4 == 0))) {
        if (*(char *)*in_ECX == '\'') {
          uVar3 = (*_DAT_1001119c)(*in_ECX);
          *in_ECX = uVar3;
        }
        uVar3 = *in_ECX;
        uVar5 = (*_DAT_1001119c)(*in_ECX);
        *in_ECX = uVar5;
        if (puVar1 + 0x1000 <= param_1 + 2) {
          uVar2 = FUN_01485cec(0x215);
          return uVar2;
        }
        for (iStack_10 = 0; uVar3 + iStack_10 < *in_ECX; iStack_10 = iStack_10 + 1) {
          *param_1 = *(undefined1 *)(uVar3 + iStack_10);
          param_1 = param_1 + 1;
        }
      }
      if (*(char *)*in_ECX == '\0') {
        uVar2 = FUN_01485cec(0x203);
        return uVar2;
      }
      *param_1 = 0;
      uVar3 = (*_DAT_1001119c)(*in_ECX);
      *in_ECX = uVar3;
    }
    else {
      while ((*(char *)*in_ECX != '\0' &&
             (iVar4 = FUN_01485d9c(CONCAT31(*(char *)*in_ECX >> 7,*(undefined1 *)*in_ECX)),
             iVar4 == 0))) {
        uVar3 = *in_ECX;
        uVar5 = (*_DAT_1001119c)(*in_ECX);
        *in_ECX = uVar5;
        if (puVar1 + 0x1000 <= param_1 + 2) {
          uVar2 = FUN_01485cec(0x215);
          return uVar2;
        }
        for (iStack_18 = 0; uVar3 + iStack_18 < *in_ECX; iStack_18 = iStack_18 + 1) {
          *param_1 = *(undefined1 *)(uVar3 + iStack_18);
          param_1 = param_1 + 1;
        }
      }
      *param_1 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}

