/*
 * Decompiled function
 * Entry address: 0x1154030
 * Signature: undefined FUN_01154030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_01154030(char *param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined1 auStack_5024 [5124];
  undefined1 auStack_3c20 [5124];
  undefined1 auStack_281c [5124];
  undefined1 auStack_1418 [5124];
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1c5c;
  pvStack_10 = ExceptionList;
  iStack_14 = 0;
  ExceptionList = &pvStack_10;
  for (; *param_1 != '\0'; param_1 = param_1 + sVar2 + 1) {
    if (param_2 == 0) {
      FUN_00d42400(auStack_1418,s_70010D464E1DABA0755C698AD6CA37E8_01545538,iStack_14,param_1);
      uStack_8 = 0;
      uVar1 = FUN_00d42660();
      FUN_00d582b0(uVar1);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
    }
    if (param_2 == 1) {
      FUN_00d42400(auStack_281c,s_70011AF328AA8CCAC2CA698AD6CA37E8_01545588,iStack_14,param_1);
      uStack_8 = 1;
      uVar1 = FUN_00d42660();
      FUN_00d582b0(uVar1);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
    }
    sVar2 = _strlen(param_1);
    iStack_14 = iStack_14 + 1;
  }
  if (iStack_14 < 1) {
    if (param_2 == 0) {
      FUN_00d42400(auStack_3c20,s_700150E19CE4E32EFEC9ED93D0B902F2_015455d8);
      uStack_8 = 2;
      uVar1 = FUN_00d42660();
      FUN_00d582b0(uVar1);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
    }
    else if (param_2 == 1) {
      uVar1 = FUN_00d42400(auStack_5024,s_70010275AD75E2E3F1F7ED93D0B902F2_01545610);
      uStack_8 = 3;
      uVar1 = FUN_00d42660(uVar1);
      FUN_00d582b0(uVar1);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
    }
  }
  ExceptionList = pvStack_10;
  return;
}

