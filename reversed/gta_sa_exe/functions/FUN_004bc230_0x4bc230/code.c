/*
 * Decompiled function
 * Entry address: 0x4bc230
 * Signature: undefined FUN_004bc230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004bc230(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b011;
  pvStack_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    return;
  }
  if (*(short *)(param_1 + 0xe) == 0x2d6) {
    if ((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x40);
      uStack_4 = 2;
      if (iVar2 != 0) {
        iVar3 = FUN_0065c430(iVar3,1,0x47c35000,1000000,1000,DAT_00c18cf0);
        goto LAB_004bc35a;
      }
    }
    else {
      ExceptionList = &pvStack_c;
      cVar1 = FUN_006d1c40(*in_ECX);
      if (cVar1 == '\0') {
        in_ECX[9] = 0;
        ExceptionList = pvStack_c;
        return;
      }
      iVar3 = FUN_0061a5a0(0x2c);
      uStack_4 = 1;
      if (iVar3 != 0) {
        iVar3 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
        goto LAB_004bc35a;
      }
    }
  }
  else {
    if (*(short *)(param_1 + 0xe) != 0x38f) {
      return;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar2 != 0) {
      iVar3 = FUN_0065c430(iVar3,1,0x47c35000,1000000,1000,DAT_00c18cf0);
      goto LAB_004bc35a;
    }
  }
  iVar3 = 0;
LAB_004bc35a:
  in_ECX[9] = iVar3;
  ExceptionList = pvStack_c;
  return;
}

