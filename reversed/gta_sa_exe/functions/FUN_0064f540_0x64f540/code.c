/*
 * Decompiled function
 * Entry address: 0x64f540
 * Signature: undefined FUN_0064f540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_004aeac0 @ 0x4aeac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004aeb90 @ 0x4aeb90 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0064f540(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_2c [32];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008431f8;
  pvStack_c = ExceptionList;
  iVar3 = 0;
  if (*(char *)(param_1 + 0x488) != '\0') {
    piVar4 = (int *)(param_1 + 0x464);
    ExceptionList = &pvStack_c;
    do {
      iVar1 = *piVar4;
      if (((iVar1 != 0) && (iVar1 != param_2)) && ((*(uint *)(iVar1 + 0x470) & 0x800000) == 0)) {
        uVar2 = FUN_0064f110(param_1,iVar1);
        FUN_004aeac0(param_3,param_1,uVar2);
        uStack_4 = 0;
        FUN_004ab420(auStack_2c,0);
        uStack_4 = 0xffffffff;
        FUN_004aeb90();
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x488));
  }
  ExceptionList = pvStack_c;
  return;
}

