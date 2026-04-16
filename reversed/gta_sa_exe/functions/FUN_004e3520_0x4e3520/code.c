/*
 * Decompiled function
 * Entry address: 0x4e3520
 * Signature: undefined FUN_004e3520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00691250 @ 0x691250 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004e3520(undefined4 param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bff8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  if (param_2 != -1) {
    ExceptionList = &pvStack_c;
    (&DAT_00b61c38)[*(short *)(in_ECX + 0xa8) * 0xe] = 5;
    iVar2 = *(int *)(in_ECX + 4);
    if (((char)((uint)*(undefined4 *)(iVar2 + 0x46c) >> 8) < '\0') &&
       (*(char *)(iVar2 + 0x754) == '\x02')) {
      FUN_004ef1c0();
    }
    else if ((*(char *)(in_ECX + 0x9b) == '\0') && (iVar2 != 0)) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        puVar4 = (undefined4 *)(iVar2 + 4);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      FUN_004ef880(*puVar4,puVar4[1],puVar4[2]);
    }
    goto LAB_004e36ec;
  }
  ExceptionList = &pvStack_c;
  *(undefined1 *)(in_ECX + 0x98) = 0;
  if (*(short *)(in_ECX + 0x92) == 2) {
    DAT_00b613e5 = 0;
  }
  iVar2 = (int)*(short *)(in_ECX + 0xa8);
  iVar3 = iVar2 * 0x1c;
  (&DAT_00b61c38)[iVar2 * 0xe] = 0;
  (&DAT_00b61c3c)[iVar2 * 7] = 0;
  (&DAT_00b61c40)[iVar2 * 7] = 0;
  (&DAT_00b61c44)[iVar2 * 0xe] = 0xffff;
  (&DAT_00b61c46)[iVar2 * 0xe] = 0xffff;
  (&DAT_00b61c48)[iVar2 * 7] = 0;
  (&DAT_00b61c4c)[iVar2 * 0xe] = 0xffff;
  (&DAT_00b61c4e)[iVar2 * 0xe] = 0xffff;
  (&DAT_00b61c51)[iVar3] = 0;
  (&DAT_00b61c52)[iVar3] = 0;
  (&DAT_00b61c50)[iVar3] = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined2 *)(in_ECX + 0xa4) = 0xffff;
  *(undefined2 *)(in_ECX + 0xa6) = 0xffff;
  if (DAT_00b613fd == '\0') {
    if ((DAT_00b613fc != '\0') && (in_ECX == DAT_00b61400 + 0x294)) {
      sVar1 = *(short *)(in_ECX + 0xa8);
      bVar5 = DAT_00b61408 == sVar1;
LAB_004e3620:
      if (bVar5) goto LAB_004e3622;
    }
  }
  else if ((in_ECX == DAT_00b61410 + 0x294) &&
          (sVar1 = *(short *)(in_ECX + 0xa8), sVar1 == DAT_00b61408)) {
LAB_004e3622:
    (&DAT_00b61c38)[sVar1 * 0xe] = 4;
  }
  else if (in_ECX == DAT_00b6140c + 0x294) {
    sVar1 = *(short *)(in_ECX + 0xa8);
    bVar5 = sVar1 == DAT_00b61404;
    goto LAB_004e3620;
  }
  *(undefined2 *)(in_ECX + 0xa8) = 0xffff;
  *(undefined1 *)(in_ECX + 0x9c) = 0;
  if (*(int *)(*(int *)(in_ECX + 4) + 0x47c) != 0) {
    iVar2 = FUN_00681810(3);
    if (iVar2 != 0) {
      FUN_00681810(3);
      FUN_00691250();
    }
  }
LAB_004e36ec:
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

