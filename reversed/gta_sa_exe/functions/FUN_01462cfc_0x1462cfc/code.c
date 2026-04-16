/*
 * Decompiled function
 * Entry address: 0x1462cfc
 * Signature: undefined FUN_01462cfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte[808] | byte[808
 * TYPE: char | char
 * TYPE: bool | bool
 */

undefined4 FUN_01462cfc(int param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iStack_34c;
  int iStack_348;
  undefined4 uStack_340;
  int iStack_33c;
  undefined1 auStack_334 [4];
  byte abStack_330 [808];
  undefined4 uStack_8;
  
  uStack_340 = 0;
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    uVar3 = 5;
  }
  else {
    iStack_33c = *param_2;
    uStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
    cVar2 = (*(code *)0x9090d6eb)(uStack_8,0x24000,0,0,auStack_334,0x324,&uStack_340,0);
    if (cVar2 == '\0') {
      uVar3 = 1;
    }
    else {
      iStack_348 = -1;
      bVar1 = true;
      do {
        iVar4 = iStack_348 + 1;
        if (99 < iVar4) {
          return 9;
        }
        if (iStack_33c <= iVar4) {
          return 4;
        }
        if ((((iVar4 == 0) && (abStack_330[5] == '\0')) && (abStack_330[6] == '\0')) &&
           (abStack_330[7] == '\0')) {
          bVar1 = false;
        }
        *(byte *)(param_1 + iVar4 * 8) = abStack_330[iVar4 * 8];
        *(byte *)(param_1 + 1 + iVar4 * 8) =
             *(byte *)(param_1 + 1 + iVar4 * 8) & 0xf0 | abStack_330[iVar4 * 8 + 1] & 0xf;
        *(byte *)(param_1 + 1 + iVar4 * 8) =
             *(byte *)(param_1 + 1 + iVar4 * 8) & 0xf | abStack_330[iVar4 * 8 + 1] & 0xf0;
        *(byte *)(param_1 + 2 + iVar4 * 8) = abStack_330[iVar4 * 8 + 2];
        *(byte *)(param_1 + 3 + iVar4 * 8) = abStack_330[iVar4 * 8 + 3];
        if (bVar1) {
          iStack_34c = (uint)abStack_330[iVar4 * 8 + 5] * 0x1194 +
                       (uint)abStack_330[iVar4 * 8 + 6] * 0x4b + -0x96 +
                       (uint)abStack_330[iVar4 * 8 + 7];
        }
        else {
          iStack_34c = (uint)abStack_330[iVar4 * 8 + 5] * 0x10000 +
                       (uint)abStack_330[iVar4 * 8 + 6] * 0x100 + (uint)abStack_330[iVar4 * 8 + 7];
        }
        *(int *)(param_1 + 4 + iVar4 * 8) = iStack_34c;
        *param_2 = iStack_348 + 2;
        iStack_348 = iVar4;
      } while (abStack_330[iVar4 * 8 + 2] != 0xaa);
      uVar3 = 0;
    }
  }
  return uVar3;
}

