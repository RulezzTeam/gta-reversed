/*
 * Decompiled function
 * Entry address: 0x113eca0
 * Signature: undefined FUN_0113eca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: FUN_0113f190 @ 0x113f190 | (global)
 * CALLEE: FUN_0113f930 @ 0x113f930 | (global)
 * CALLEE: FUN_00e3aee0 @ 0xe3aee0 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_00e3bd70 @ 0xe3bd70 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e3be40 @ 0xe3be40 | (global)
 * CALLEE: FUN_00e3ab50 @ 0xe3ab50 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __stricmp @ 0x12aa551 | (global)
 * CALLEE: FUN_0113fc00 @ 0x113fc00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int[14] | int[14
 */

undefined4 FUN_0113eca0(int param_1,uint param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  int in_ECX;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int aiStack_4c [14];
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1a29;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0(0);
  iStack_8 = 0;
  FUN_00e3c0e0(0);
  iStack_8._0_1_ = 1;
  uVar1 = FUN_0113f190(aiStack_4c);
  iStack_58 = FUN_0113f930(param_1,1,auStack_60,&iStack_5c,&iStack_54,&uStack_14,&uStack_50,uVar1);
  if (iStack_58 == 0) {
    FUN_00e3bd50(0);
    FUN_00e3bd50(0);
    while( true ) {
      iVar2 = FUN_012431c0();
      if ((int)(uint)*(ushort *)(iStack_5c + 6) <= iVar2) break;
      iVar2 = FUN_012431c0();
      if ((*(uint *)(*(int *)(iStack_54 + iVar2 * 4) + 0x24) & 0x20) != 0) {
        iVar2 = FUN_012431c0();
        FUN_00e3be40(param_1 + *(int *)(*(int *)(iStack_54 + iVar2 * 4) + 0xc));
        iStack_8._0_1_ = 2;
        uVar1 = FUN_012431c0();
        FUN_00e3be40(uVar1);
        iStack_8._0_1_ = 4;
        FUN_00e3ab50();
        uVar3 = FUN_012431c0();
        if (uVar3 <= param_2) {
          iVar2 = FUN_012431c0();
          iVar4 = FUN_012431c0();
          if (param_2 < (uint)(iVar2 + *(int *)(*(int *)(iStack_54 + iVar4 * 4) + 0x10))) {
            FUN_00e3bd50(1);
            iStack_8._0_1_ = 1;
            FUN_00e3ab50();
            break;
          }
        }
        iStack_8._0_1_ = 1;
        FUN_00e3ab50();
      }
      FUN_00e3bd70(0);
    }
    FUN_00e3bd50(0);
    iVar2 = FUN_012431c0();
    if ((iVar2 == 0) && (aiStack_4c[0] != 0)) {
      FUN_00e3bd50(0);
      while( true ) {
        iVar2 = FUN_012431c0();
        if (*(int *)(aiStack_4c[0] + 8) <= iVar2) break;
        iVar2 = FUN_012431c0();
        if (*(int *)(*(int *)(aiStack_4c[0] + 0xc) + 8 + iVar2 * 0x14) != 0) {
          iVar2 = FUN_012431c0();
          sVar5 = _strlen(*(char **)(*(int *)(aiStack_4c[0] + 0xc) + 8 + iVar2 * 0x14));
          if (sVar5 != 0) {
            iVar2 = FUN_012431c0();
            iVar2 = __stricmp(param_3,*(char **)(*(int *)(aiStack_4c[0] + 0xc) + 8 + iVar2 * 0x14));
            if (iVar2 == 0) {
              iVar2 = FUN_012431c0();
              if (*(int *)(*(int *)(aiStack_4c[0] + 0xc) + 0x10 + iVar2 * 0x14) != 0) {
                FUN_00e3bd50(1);
                break;
              }
            }
          }
        }
        FUN_00e3bd70(0);
      }
    }
    uVar1 = FUN_012431c0(aiStack_4c[0]);
    FUN_0113fc00(iStack_54,uStack_14,uStack_50,uVar1);
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_00e3aee0();
    iStack_8 = 0xffffffff;
    FUN_00e3aee0();
    uVar1 = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x74) = 7;
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_00e3aee0();
    iStack_8 = 0xffffffff;
    FUN_00e3aee0();
    uVar1 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

