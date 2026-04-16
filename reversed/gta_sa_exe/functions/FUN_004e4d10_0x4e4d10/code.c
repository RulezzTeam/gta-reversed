/*
 * Decompiled function
 * Entry address: 0x4e4d10
 * Signature: undefined FUN_004e4d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004e4d10(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c018;
  pvStack_c = ExceptionList;
  iVar1 = (int)*(short *)(in_ECX + 0xa8);
  iVar2 = iVar1 * 0x1c;
  uStack_4 = 0;
  if (param_2 == -1) {
    ExceptionList = &pvStack_c;
    *(undefined1 *)(in_ECX + 0x98) = 0;
    (&DAT_00b61c38)[iVar1 * 0xe] = 0;
    (&DAT_00b61c3c)[iVar1 * 7] = 0;
    (&DAT_00b61c40)[iVar1 * 7] = 0;
    (&DAT_00b61c44)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c46)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c48)[iVar1 * 7] = 0;
    (&DAT_00b61c4c)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c4e)[iVar1 * 0xe] = 0xffff;
    (&DAT_00b61c51)[iVar2] = 0;
    (&DAT_00b61c52)[iVar2] = 0;
    (&DAT_00b61c50)[iVar2] = 0;
    *(undefined4 *)(in_ECX + 0xa0) = 0;
    *(undefined2 *)(in_ECX + 0xa4) = 0xffff;
    *(undefined2 *)(in_ECX + 0xa6) = 0xffff;
    *(undefined2 *)(in_ECX + 0xa8) = 0xffff;
    *(undefined1 *)(in_ECX + 0x9c) = 0;
  }
  else {
    ExceptionList = &pvStack_c;
    (&DAT_00b61c38)[iVar1 * 0xe] = 5;
    if (((*(char *)(in_ECX + 0x9b) == '\0') && (*(int *)(param_1 + 0xc) == 0x34)) &&
       (iVar1 = *(int *)(in_ECX + 0x114), iVar1 != 0)) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        puVar3 = (undefined4 *)(iVar1 + 4);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      FUN_004ef880(*puVar3,puVar3[1],puVar3[2]);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

