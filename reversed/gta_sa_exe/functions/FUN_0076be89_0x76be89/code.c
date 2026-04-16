/*
 * Decompiled function
 * Entry address: 0x76be89
 * Signature: undefined FUN_0076be89(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: FUN_0076bdb4 @ 0x76bdb4 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: ? @ 0x85814c | (global)
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0076b567 @ 0x76b567 | (global)
 * CALLEE: FUN_0076b60b @ 0x76b60b | (global)
 * CALLEE: FUN_0076b5ef @ 0x76b5ef | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

int FUN_0076be89(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  void *pvVar5;
  int in_ECX;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  undefined4 uVar9;
  char *pcVar10;
  CHAR aCStack_21c [260];
  byte abStack_118 [260];
  LPSTR pCStack_14;
  undefined4 uStack_10;
  int iStack_c;
  byte *pbStack_8;
  
  piVar1 = (int *)(in_ECX + 0x60);
  iVar3 = FUN_0076f59e(*(uint *)(in_ECX + 0x80) | 0xc,piVar1);
  uVar6 = 0;
  if (iVar3 < 0) {
    return iVar3;
  }
  if (*piVar1 == 10) {
    iStack_c = 0;
  }
  else {
    if (*piVar1 != 0xb) {
      FUN_0076bdb4();
      return -0x7fffbffb;
    }
    iStack_c = 1;
  }
  pbStack_8 = *(byte **)(in_ECX + 0x68);
  if ((*(int *)(in_ECX + 0x58) == 0) && (*(int *)(*(int *)(in_ECX + 0x54) + 0x18) == 0)) {
    pcVar10 = "include interface required to support #include from resource or memory";
    uVar9 = 0x5e1;
LAB_0076bf22:
    FUN_0076eb84(in_ECX + 4,piVar1,uVar9,pcVar10);
    *(undefined4 *)(in_ECX + 0x30) = 1;
    *(undefined4 *)(in_ECX + 0x2c) = 1;
    return -0x7fffbffb;
  }
  iVar3 = *(int *)(in_ECX + 0x50);
  if (iVar3 != 0) {
    do {
      iVar3 = *(int *)(iVar3 + 0x6c);
      uVar6 = uVar6 + 1;
    } while (iVar3 != 0);
    if (0x1f < uVar6) {
      pcVar10 = "too many nested #includes";
      uVar9 = 0x5e2;
      goto LAB_0076bf22;
    }
  }
  if (*(int *)(in_ECX + 0x58) == 0) {
    GetFullPathNameA((LPCSTR)pbStack_8,0x104,(LPSTR)abStack_118,&pCStack_14);
    pbVar4 = abStack_118;
    pbVar7 = pbStack_8;
    do {
      bVar2 = *pbVar7;
      bVar8 = bVar2 < *pbVar4;
      if (bVar2 != *pbVar4) {
LAB_0076bf84:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0076bf89;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar8 = bVar2 < pbVar4[1];
      if (bVar2 != pbVar4[1]) goto LAB_0076bf84;
      pbVar7 = pbVar7 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_0076bf89:
    if (iVar3 != 0) {
      FUN_00825c29(aCStack_21c,0x104,&DAT_0086bae8,*(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x60),
                   pbStack_8);
      GetFullPathNameA(aCStack_21c,0x104,(LPSTR)abStack_118,&pCStack_14);
    }
    pbStack_8 = abStack_118;
  }
  iVar3 = *(int *)(in_ECX + 0x50);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x58) == 0)) {
    uStack_10 = 0;
  }
  else {
    uStack_10 = *(undefined4 *)(iVar3 + 100);
  }
  pvVar5 = operator_new(0x70);
  if (pvVar5 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0076b567();
  }
  if (iVar3 != 0) {
    iStack_c = FUN_0076b60b(pbStack_8,0,in_ECX,in_ECX + 4,*(undefined4 *)(in_ECX + 0x58),iStack_c,
                            uStack_10);
    if (-1 < iStack_c) {
      *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(in_ECX + 0x50);
      *(int *)(in_ECX + 0x50) = iVar3;
      return 0;
    }
    *(undefined4 *)(in_ECX + 0x30) = 1;
    *(undefined4 *)(in_ECX + 0x2c) = 1;
    FUN_0076b5ef(1);
    return iStack_c;
  }
  return -0x7ff8fff2;
}

