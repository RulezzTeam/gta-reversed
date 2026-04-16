/*
 * Decompiled function
 * Entry address: 0x530530
 * Signature: undefined FUN_00530530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_00530500 @ 0x530500 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

undefined4 FUN_00530530(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  int iStack_38;
  char acStack_34 [52];
  
  iVar1 = param_1;
  iStack_38 = 0;
  if (param_1 != 0) {
    FUN_00538950(param_1,acStack_34,0x1d);
    iVar2 = _strncmp(acStack_34,s_THIS_FILE_IS_NOT_VALID_YET_008d2be4,0x1a);
    if (iVar2 != 0) {
      FUN_00538990(iVar1,0,0);
      FUN_00538950(iVar1,&iStack_38,4);
      if (5 < iStack_38) {
        param_1 = 0;
        iVar2 = 0;
        do {
          iVar4 = 0;
          do {
            FUN_00538950(iVar1,&param_1,4);
            if (param_1 != iVar4) {
              return 0;
            }
            FUN_00538990(iVar1,8,1);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x3b);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        FUN_00538990(iVar1,4,0);
        FUN_00530500();
        puVar3 = &DAT_00b70d08;
        do {
          iVar2 = 0x3b;
          puVar5 = puVar3;
          do {
            FUN_00538990(iVar1,4,1);
            FUN_00538950(iVar1,puVar5,8);
            puVar5 = puVar5 + 0x20;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          puVar3 = puVar3 + 8;
        } while ((int)puVar3 < 0xb70d28);
      }
    }
  }
  return 1;
}

