/*
 * Decompiled function
 * Entry address: 0x6d1c80
 * Signature: undefined FUN_006d1c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0043dcd0 @ 0x43dcd0 | (global)
 * CALLEE: FUN_004b0d10 @ 0x4b0d10 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0da0 @ 0x4b0da0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_006d1c80(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined1 auStack_34 [20];
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008486e0;
  pvStack_c = ExceptionList;
  iVar2 = 0;
  ExceptionList = &pvStack_c;
  if (*(int *)(in_ECX + 0x460) != 0) {
    ExceptionList = &pvStack_c;
    cVar1 = thunk_FUN_0156cf30();
    if (cVar1 == '\0') {
      FUN_0043dcd0(*(undefined4 *)(in_ECX + 0x460),0x33,0,0);
    }
    FUN_004b0d10(in_ECX);
    uStack_4 = 0;
    FUN_004ab420(auStack_34,0);
    uStack_4 = 0xffffffff;
    FUN_004b0da0();
  }
  if (*(char *)(in_ECX + 0x488) != '\0') {
    piVar3 = (int *)(in_ECX + 0x464);
    do {
      if (*piVar3 != 0) {
        cVar1 = thunk_FUN_0156cf30();
        if (cVar1 == '\0') {
          FUN_0043dcd0(*piVar3,0x33,0,0);
        }
        FUN_004b0d10(in_ECX);
        uStack_4 = 1;
        FUN_004ab420(auStack_20,0);
        uStack_4 = 0xffffffff;
        FUN_004b0da0();
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(in_ECX + 0x488));
  }
  ExceptionList = pvStack_c;
  return;
}

