/*
 * Decompiled function
 * Entry address: 0x4b92b0
 * Signature: undefined FUN_004b92b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_004ace80 @ 0x4ace80 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00655020 @ 0x655020 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b92b0(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a92b;
  pvStack_c = ExceptionList;
  if (param_3 != 0) {
    ExceptionList = &pvStack_c;
    cVar3 = FUN_0061a360(param_3);
    if (cVar3 != '\0') {
      sVar1 = *(short *)(param_1 + 0xe);
      if (sVar1 != 1) {
        iVar2 = *(int *)(param_1 + 0x14);
        FUN_004ace80(*in_ECX);
        if (iVar2 != 0) {
          iVar4 = FUN_0061a5a0(0x54);
          uStack_4 = 0;
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_00655020((int)sVar1,param_3 + 0xc,iVar2);
          }
          in_ECX[9] = uVar5;
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

