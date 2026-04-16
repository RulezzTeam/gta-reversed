/*
 * Decompiled function
 * Entry address: 0x6754d0
 * Signature: undefined FUN_006754d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00594a50 @ 0x594a50 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00674ea0 @ 0x674ea0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_004ac010 @ 0x4ac010 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: undefined * *[7] | undefined * *[7
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006754d0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char *pcStack_4c;
  undefined4 uStack_48;
  undefined **appuStack_44 [7];
  undefined **appuStack_28 [7];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845c00;
  pvStack_c = ExceptionList;
  pcStack_4c = (char *)0x0;
  uStack_48 = 0;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  ExceptionList = &pvStack_c;
  cVar1 = FUN_00594a50(0xffffffff,*puVar2,puVar2[1],puVar2[2],0x40000000,&pcStack_4c,&uStack_48,
                       &param_1);
  if (cVar1 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  if (*(char **)(in_ECX + 0x2c) == pcStack_4c) {
    ExceptionList = pvStack_c;
    return;
  }
  if (*pcStack_4c == '\b') {
    iVar3 = FUN_00407180(0,100);
    if (iVar3 < 0x33) {
      FUN_00618970("TaskBeInShop",iVar4,0,3000,0xffffffff,pcStack_4c + 4,1,0x3e800000,500,3,0);
      goto LAB_00675642;
    }
    FUN_00674ea0(pcStack_4c,uStack_48,0,0);
    uStack_4 = 0;
    FUN_004ab420(appuStack_44,0);
    appuStack_44[0] = &PTR_FUN_008701a8;
  }
  else {
    if ((*pcStack_4c != '\t') || (iVar4 = FUN_00407180(0,100), iVar4 < 0x51)) goto LAB_00675642;
    *(undefined1 *)(in_ECX + 0x30) = 0;
    FUN_00674ea0(pcStack_4c,uStack_48,0,0);
    uStack_4 = 1;
    FUN_004ab420(appuStack_28,0);
    appuStack_28[0] = &PTR_FUN_008701a8;
  }
  uStack_4 = 0xffffffff;
  FUN_004ac010();
LAB_00675642:
  *(char **)(in_ECX + 0x2c) = pcStack_4c;
  ExceptionList = pvStack_c;
  return;
}

