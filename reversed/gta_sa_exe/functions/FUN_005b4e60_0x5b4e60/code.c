/*
 * Decompiled function
 * Entry address: 0x5b4e60
 * Signature: undefined FUN_005b4e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_0040fc30 @ 0x40fc30 | (global)
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_00537ce0 @ 0x537ce0 | (global)
 * CALLEE: FUN_00537ee0 @ 0x537ee0 | (global)
 * CALLEE: FUN_00537580 @ 0x537580 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 */

void FUN_005b4e60(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  FILE *_File;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d4fb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_00859c6c);
  iVar2 = FUN_00538950(_File,&iStack_2c,8);
  iVar1 = iStack_30;
  while (iVar2 != 0) {
    if (iStack_2c == 0x324c4f43) {
      iStack_30 = 1;
    }
    else if (iStack_2c == 0x334c4f43) {
      iStack_30 = 2;
    }
    else if (iStack_2c == 0x4c4c4f43) {
      iStack_30 = 0;
    }
    FUN_00538950(_File,auStack_24,0x18);
    FUN_00538950(_File,&DAT_00bc40d8,iStack_28 + -0x18);
    iVar2 = FUN_004c5940(auStack_24,0);
    iVar4 = iVar1;
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x12) < '\0')) {
      iVar4 = *(int *)(iVar2 + 0x14);
      if (iVar4 == 0) {
        iVar2 = FUN_0040fc30(0x30);
        uStack_4 = 0;
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = thunk_FUN_0156c690();
        }
        uStack_4 = 0xffffffff;
        FUN_004c4bc0(uVar3,1);
        iVar4 = iVar1;
      }
      if (iStack_30 == 0) {
        FUN_00537580(&DAT_00bc40d8,iVar4,auStack_24);
      }
      else if (iStack_30 == 1) {
        FUN_00537ee0(&DAT_00bc40d8,iStack_28 + -0x18,iVar4,auStack_24);
      }
      else if (iStack_30 == 2) {
        FUN_00537ce0(&DAT_00bc40d8,iStack_28 + -0x18,iVar4,auStack_24);
      }
      *(undefined1 *)(iVar4 + 0x28) = param_2;
    }
    iVar2 = FUN_00538950(_File,&iStack_2c,8);
    iVar1 = iVar4;
  }
  _fclose(_File);
  ExceptionList = pvStack_c;
  return;
}

