/*
 * Decompiled function
 * Entry address: 0x76f379
 * Signature: undefined FUN_0076f379(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: FUN_0076f142 @ 0x76f142 | (global)
 * CALLEE: FUN_0076e8c4 @ 0x76e8c4 | (global)
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

char * FUN_0076f379(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char acStack_30 [4];
  char acStack_2c [28];
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  pcVar3 = param_1;
  if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
    return (char *)0x0;
  }
  pcVar4 = param_1 + 1;
  if ((((pcVar4 < *(char **)(in_ECX + 4)) && (iVar1 = _isalpha((int)*param_1), iVar1 != 0)) &&
      (iVar1 = _isalpha((int)*pcVar4), iVar1 != 0)) &&
     ((pcVar3 + 2 < *(char **)(in_ECX + 4) && (pcVar3[2] == '.')))) {
    iVar1 = FUN_0076f142(pcVar3 + 3,&param_1);
    if (((iVar1 != 0) &&
        ((param_1 < (char *)0x100 && (pcVar4 = pcVar3 + 3 + iVar1, pcVar4 < *(char **)(in_ECX + 4)))
        )) && (*pcVar4 == '.')) {
      pcVar4 = pcVar4 + 1;
      iVar1 = FUN_0076f142(pcVar4,&param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0076e8c4(pcVar4,&param_1);
        if (iVar1 == 0) {
          return (char *)0x0;
        }
        param_1 = (char *)0x0;
      }
      if ((param_1 < (char *)0x100) &&
         (pcVar4 = pcVar4 + (iVar1 - (int)pcVar3), pcVar4 < (char *)0x20)) {
        pcVar5 = acStack_30;
        for (uVar2 = (uint)pcVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = (uint)pcVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        acStack_2c[(int)(pcVar4 + -4)] = '\0';
        iVar1 = FUN_00766088(acStack_30,1,auStack_10);
        if (-1 < iVar1) {
          *param_2 = uStack_c;
          return pcVar4;
        }
      }
    }
  }
  return (char *)0x0;
}

