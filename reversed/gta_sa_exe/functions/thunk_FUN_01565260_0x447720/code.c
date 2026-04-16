/*
 * Decompiled function
 * Entry address: 0x447720
 * Signature: undefined thunk_FUN_01565260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: char | char
 */

uint thunk_FUN_01565260(int param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined3 uVar4;
  int in_ECX;
  
  puVar3 = (undefined *)0x0;
  if (param_1 != 0) {
    cVar1 = *(char *)(in_ECX + 0x4c);
    iVar2 = (uint)*(byte *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x4a) * 0xe0;
    puVar3 = &DAT_00c2b9dc + iVar2;
    uVar4 = (undefined3)((uint)puVar3 >> 8);
    if (cVar1 == '$') {
      if ((*(uint *)(&DAT_00c2baac + iVar2) & 0x2000000) != 0) {
LAB_0156529d:
        return CONCAT31(uVar4,1);
      }
    }
    else if (cVar1 == '%') {
      if ((*(uint *)(&DAT_00c2baac + iVar2) & 0x4000000) != 0) {
        return CONCAT31(uVar4,1);
      }
    }
    else if ((cVar1 == '&') && ((*(uint *)(&DAT_00c2baac + iVar2) & 0x6000000) == 0))
    goto LAB_0156529d;
  }
  return (uint)puVar3 & 0xffffff00;
}

