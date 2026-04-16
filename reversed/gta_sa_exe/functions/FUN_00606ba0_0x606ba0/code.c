/*
 * Decompiled function
 * Entry address: 0x606ba0
 * Signature: undefined FUN_00606ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00605550 @ 0x605550 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_00603af0 @ 0x603af0 | (global)
 * CALLEE: thunk_FUN_01561070 @ 0x420e70 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined * * | undefined
 * TYPE: float10 | float10
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * *[6] | undefined * *[6
 */

undefined1 FUN_00606ba0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  float10 fVar6;
  undefined **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_3e;
  undefined **appuStack_34 [6];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ea48;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  switch(param_2) {
  case 0:
    ExceptionList = &pvStack_c;
    FUN_004af820(param_3);
    ppuVar4 = &PTR_FUN_0086ca38;
    ppuStack_4c = &PTR_FUN_0086ca38;
    uStack_4 = 0;
    break;
  case 1:
    ExceptionList = &pvStack_c;
    FUN_004af820(param_3);
    ppuVar4 = &PTR_FUN_0086ca80;
    ppuStack_4c = &PTR_FUN_0086ca80;
    uStack_4 = 1;
    break;
  case 2:
    if (*(int *)(param_3 + 0x598) != 6) {
      return 0;
    }
    ExceptionList = &pvStack_c;
    FUN_004af820(param_3);
    ppuVar4 = &PTR_FUN_0086cb58;
    ppuStack_4c = &PTR_FUN_0086cb58;
    uStack_4 = 2;
    break;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_004af820(param_3);
    ppuVar4 = &PTR_FUN_0086cac8;
    ppuStack_4c = &PTR_FUN_0086cac8;
    uStack_4 = 3;
    break;
  case 4:
    ExceptionList = &pvStack_c;
    fVar6 = (float10)FUN_00605550(param_3,0);
    if (fVar6 <= (float10)0.0) {
      if ((float10)0.0 <= fVar6) {
        ExceptionList = pvStack_c;
        return 0;
      }
      ppuStack_4c = (undefined **)0x0;
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_004af820(param_3);
      uStack_1c = DAT_00b7cb84;
      appuStack_34[0] = &PTR_FUN_0086cb10;
      if (*(int *)(param_3 + 0x14) == 0) {
        puVar3 = (undefined4 *)(param_3 + 4);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_3 + 0x14) + 0x30);
      }
      uStack_18 = *puVar3;
      uStack_14 = puVar3[1];
      uStack_10 = puVar3[2];
      uStack_4 = 6;
      iVar2 = FUN_004ab420(appuStack_34,0);
      appuStack_34[0] = &PTR_FUN_0086cb10;
      goto LAB_00606e2e;
    }
    if ((DAT_0096913f == '\0') &&
       ((cVar1 = FUN_00441c10(), cVar1 == '\0' ||
        (cVar1 = FUN_00603af0(param_1,param_3), cVar1 == '\0')))) {
      thunk_FUN_01561070(param_3);
      uStack_4 = 5;
      iVar2 = FUN_004ab420(&ppuStack_4c,0);
      ppuStack_4c = &PTR_FUN_00858e68;
      goto LAB_00606e2e;
    }
    thunk_FUN_01561070(param_3);
    uStack_4 = 4;
    iVar2 = FUN_005f7e80(param_1);
    if (iVar2 == 0) {
      uStack_3e = 1000;
      iVar2 = FUN_004ab420(&ppuStack_4c,0);
      uVar5 = iVar2 != 0;
      ppuStack_4c = &PTR_FUN_00858e68;
    }
    else {
      uStack_3e = 0x5de;
      uVar5 = FUN_005f7470(&ppuStack_4c);
      ppuStack_4c = &PTR_FUN_00858e68;
    }
    goto LAB_00606e33;
  default:
    goto switchD_00606bca_default;
  }
  iVar2 = FUN_004ab420(&ppuStack_4c,0);
  ppuStack_4c = ppuVar4;
LAB_00606e2e:
  uVar5 = iVar2 != 0;
LAB_00606e33:
  uStack_4 = 0xffffffff;
  FUN_004af890();
switchD_00606bca_default:
  ExceptionList = pvStack_c;
  return uVar5;
}

