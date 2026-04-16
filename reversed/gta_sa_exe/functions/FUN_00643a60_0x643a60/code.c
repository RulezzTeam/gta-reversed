/*
 * Decompiled function
 * Entry address: 0x643a60
 * Signature: undefined FUN_00643a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064eec0 @ 0x64eec0 | (global)
 * CALLEE: FUN_0064eee0 @ 0x64eee0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: thunk_FUN_0156dc10 @ 0x48e1c0 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_0063e040 @ 0x63e040 | (global)
 * CALLEE: FUN_006528f0 @ 0x6528f0 | (global)
 * CALLEE: FUN_00401c6d @ 0x401c6d | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: void * | void
 */

void FUN_00643a60(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842313;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(in_ECX + 0x4c) = DAT_00b7cb84;
  iVar3 = *(int *)(in_ECX + 0xc);
  if (((((iVar3 == 0) || (*(int *)(iVar3 + 0x490) != 0)) ||
       (cVar2 = FUN_0064eec0(iVar3), cVar2 == '\0')) ||
      ((cVar2 = FUN_0064eee0(param_1), cVar2 == '\0' ||
       (((*(byte *)(in_ECX + 0x10) & 1) == 0 && (*(char *)(*(int *)(in_ECX + 0xc) + 0x488) == '\0'))
       )))) || ((*(int *)(*(int *)(in_ECX + 0xc) + 0x590) == 6 &&
                ((*(byte *)(*(int *)(in_ECX + 0xc) + 0x5b9) & 1) != 0)))) {
    uVar4 = 0x516;
  }
  else {
    iVar3 = FUN_005f7e80(param_1);
    if ((((*(byte *)(in_ECX + 0x10) & 1) != 0) && ((*(byte *)(in_ECX + 0x10) & 6) == 0)) &&
       ((iVar3 != 0 && (cVar2 = FUN_005f69c0(param_1), cVar2 != '\0')))) {
      iVar3 = FUN_004b5620(0x18);
      uStack_4 = 0;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = thunk_FUN_0156dc10(*(undefined4 *)(in_ECX + 0xc));
      }
      uStack_4 = 0xffffffff;
      FUN_004adfd0(param_1,uVar4);
      uStack_4 = 1;
      FUN_005f7470(auStack_20);
      uStack_4 = 0xffffffff;
      FUN_004ae070();
    }
    if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
      if (*(int *)(*(int *)(in_ECX + 0xc) + 0x590) != 5) {
        iVar3 = FUN_0063e040(800,param_1);
        if (((iVar3 != 0) && ((*(uint *)(param_1 + 0x40) & 0x100) != 0)) &&
           ((*(byte *)(param_1 + 0x46c) & 1) == 0)) {
          sVar1 = *(short *)(*(int *)(in_ECX + 0xc) + 0x22);
          if (((sVar1 == 0x1cc) || (sVar1 == 0x21b)) || ((sVar1 == 0x1bf || (sVar1 == 0x1a1)))) {
            cVar2 = FUN_006528f0(param_1,*(int *)(in_ECX + 0xc),(undefined4 *)(in_ECX + 0x2c),
                                 (undefined4 *)(in_ECX + 0x14));
            if (cVar2 != '\0') {
              *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(in_ECX + 0x14);
              *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(in_ECX + 0x2c);
              *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(in_ECX + 0x30);
              *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(in_ECX + 0x34);
              *(undefined1 *)(iVar3 + 0x48) = 1;
            }
          }
        }
        goto LAB_00643c49;
      }
      uVar4 = 0x2cb;
    }
    else if (*(int *)(param_1 + 0x58c) == *(int *)(in_ECX + 0xc)) {
      uVar4 = 0x2cf;
    }
    else {
      uVar4 = 0x2c0;
    }
  }
  FUN_0063e040(uVar4,param_1);
LAB_00643c49:
  FUN_00401c6d();
  return;
}

