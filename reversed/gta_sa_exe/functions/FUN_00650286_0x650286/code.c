/*
 * Decompiled function
 * Entry address: 0x650286
 * Signature: undefined FUN_00650286(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006470e0 @ 0x6470e0 | (global)
 * CALLEE: FUN_0064b950 @ 0x64b950 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00647170 @ 0x647170 | (global)
 * CALLEE: FUN_0064f1e0 @ 0x64f1e0 | (global)
 * CALLEE: FUN_00646fe0 @ 0x646fe0 | (global)
 * CALLEE: FUN_0064b5d0 @ 0x64b5d0 | (global)
 * CALLEE: FUN_0063c9d0 @ 0x63c9d0 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00608da0 @ 0x608da0 | (global)
 * CALLEE: FUN_00647080 @ 0x647080 | (global)
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

undefined4 FUN_00650286(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined1 *puVar1;
  void *in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  void *pvStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843256;
  ExceptionList = &pvStack_c;
  if (param_4 == '\0') {
    uVar6 = FUN_0064f1e0(param_2,param_3);
    iVar2 = (int)uVar6;
    FUN_00646fe0(param_2,(int)((ulonglong)uVar6 >> 0x20),0);
    puVar1 = puStack_8;
    pvStack_1c = (void *)CONCAT31(pvStack_1c._1_3_,1);
    FUN_0064b5d0(puStack_8);
    if (*(int *)(param_2 + 0x590) == 9) {
      iVar3 = FUN_0061a5a0(0x24);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0063c9d0(param_2);
      }
      *(undefined1 *)(iVar3 + 0x1c) = 0;
      FUN_00681af0(iVar3,3,0);
    }
    if ((*(int *)(param_2 + 0x460) != 0) && (puVar1[0x484] != '\x02')) {
      uVar4 = FUN_00608830(*(undefined4 *)(*(int *)(param_2 + 0x460) + 0x598));
      FUN_00608da0(0,uVar4);
    }
    if ((*(int *)(param_2 + 0x460) != 0) && (*(char *)(*(int *)(param_2 + 0x460) + 0x484) != '\x02')
       ) {
      uVar4 = FUN_00608830(*(undefined4 *)(puVar1 + 0x598));
      FUN_00608da0(0,uVar4);
    }
    if (0 < iVar2) {
      piVar5 = (int *)(param_2 + 0x464);
      do {
        iVar3 = *piVar5;
        if (iVar3 != 0) {
          if (puVar1[0x484] != '\x02') {
            uVar4 = FUN_00608830(*(undefined4 *)(iVar3 + 0x598));
            FUN_00608da0(0,uVar4);
          }
          if (*(char *)(iVar3 + 0x484) != '\x02') {
            uVar4 = FUN_00608830(*(undefined4 *)(puVar1 + 0x598));
            FUN_00608da0(0,uVar4);
          }
        }
        piVar5 = piVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00647080();
    ExceptionList = pvStack_1c;
    return 1;
  }
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  FUN_006470e0(param_2,0);
  iStack_4 = 0;
  FUN_0064b950(param_1);
  iVar2 = FUN_0061a5a0(0x24);
  iStack_4._0_1_ = 1;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0063cb10(param_2,(int)*(char *)(param_2 + 0x3b9),(float)*(byte *)(param_2 + 0x3d0));
  }
  *(undefined1 *)(iVar2 + 0x1c) = 1;
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_00681af0(iVar2,3,0);
  iStack_4 = 0xffffffff;
  FUN_00647170();
  ExceptionList = pvStack_c;
  return 1;
}

