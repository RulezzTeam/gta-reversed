/*
 * Decompiled function
 * Entry address: 0x5b8030
 * Signature: undefined FUN_005b8030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _strrchr @ 0x821490 | (global)
 * CALLEE: FUN_0043fa00 @ 0x43fa00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void FUN_005b8030(char *param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_20;
  undefined1 auStack_1f [31];
  
  uStack_60 = 2;
  uStack_58 = 0;
  uStack_5c = 0x18;
  _sscanf(param_1,"%f %f %f %f %f %f %f %f %f %f %f %d %d %s %d %d %d %d",&uStack_24,&uStack_28,
          &uStack_2c,&uStack_30,&uStack_34,&uStack_38,&uStack_3c,&uStack_40,&uStack_44,&uStack_48,
          &uStack_4c,&uStack_50,&uStack_64,&cStack_20,&uStack_54,&uStack_60,&uStack_58,&uStack_5c);
  pcVar1 = _strrchr(&cStack_20,0x22);
  puVar2 = (undefined1 *)0x0;
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    puVar2 = auStack_1f;
  }
  iVar3 = FUN_0043fa00(uStack_24,uStack_28,uStack_2c,uStack_30,uStack_34,uStack_38,uStack_3c,
                       uStack_40,uStack_44,uStack_48,uStack_4c,uStack_50,uStack_64,uStack_54,
                       uStack_58,uStack_5c,uStack_60,puVar2);
  if ((*(byte *)(iVar3 + DAT_0096a7d8[1]) & 0x80) == 0) {
    iVar3 = iVar3 * 0x3c + *DAT_0096a7d8;
  }
  else {
    iVar3 = 0;
  }
  if ((uStack_64 & 1) != 0) {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 1;
  }
  if ((uStack_64 & 2) != 0) {
    *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) | 2;
  }
  if ((uStack_64 & 4) != 0) {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 4;
  }
  if ((uStack_64 & 8) != 0) {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 8;
  }
  if ((uStack_64 & 0x10) != 0) {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 0x10;
  }
  if ((uStack_64 & 0x20) != 0) {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 0x20;
  }
  if ((uStack_64 & 0x40) != 0) {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 0x40;
  }
  if ((char)uStack_64 < '\0') {
    *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) | 0x80;
  }
  return;
}

