/*
 * Decompiled function
 * Entry address: 0x12a63e0
 * Signature: undefined FUN_012a63e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a61d0 @ 0x12a61d0 | (global)
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: ? @ (ram, 0x1557732, 4) | (global)
 * CALLEE: ? @ (ram, 0x155772e, 4) | (global)
 * CALLEE: FUN_012a6700 @ 0x12a6700 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x115bdce | (global)
 * CALLEE: _fprintf @ 0x115cd35 | (global)
 * CALLEE: ? @ (ram, 0x15578f6, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_012a63e0(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 auStack_403c [524];
  undefined1 auStack_3e30 [5124];
  undefined1 auStack_2a2c [5124];
  undefined1 auStack_1628 [5124];
  undefined4 uStack_224;
  undefined1 auStack_220 [519];
  char cStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9b11;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x12a6402;
  ExceptionList = &pvStack_10;
  FUN_012a61d0();
  uStack_18 = 0x80000000;
  uStack_14 = 2;
  uStack_224 = 4;
  if (param_2 != '\0') {
    uStack_18 = 0xc0000000;
    uStack_14 = 4;
    uStack_224 = 2;
  }
  cStack_19 = '\0';
  iVar1 = (*DAT_0155765a)(param_1,uStack_18,0,0,3,0,0);
  *in_ECX = iVar1;
  if (*in_ECX == -1) {
    cStack_19 = '\x01';
    uVar2 = (*DAT_0155764e)();
    FUN_00d42400(auStack_1628,s_CFileAsBuffer__LoadFile___Create_0154f10c,param_1,uVar2);
    uStack_8 = 0;
    uVar2 = FUN_00d42660();
    FUN_0115b460(auStack_220,uVar2);
    uStack_8 = 0xffffffff;
    FUN_00d42820();
  }
  else {
    iVar1 = (*DAT_01557732)(*in_ECX,0,uStack_14,0,0,0);
    in_ECX[1] = iVar1;
    if (in_ECX[1] == 0) {
      cStack_19 = '\x01';
      uVar2 = (*DAT_0155764e)();
      FUN_00d42400(auStack_2a2c,s_CFileAsBuffer__LoadFile___Create_0154f0d4,0,uVar2);
      uStack_8 = 1;
      uVar2 = FUN_00d42660();
      FUN_0115b460(auStack_220,uVar2);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
    }
    else {
      iVar1 = (*DAT_0155772e)(in_ECX[1],uStack_224,0,0,0);
      in_ECX[2] = iVar1;
      if (in_ECX[2] == 0) {
        cStack_19 = '\x01';
        uVar2 = (*DAT_0155764e)();
        FUN_00d42400(auStack_3e30,s_CFileAsBuffer__LoadFile___MapVie_0154f0a0,0,uVar2);
        uStack_8 = 2;
        uVar2 = FUN_00d42660();
        FUN_0115b460(auStack_220,uVar2);
        uStack_8 = 0xffffffff;
        FUN_00d42820();
      }
    }
  }
  if (cStack_19 == '\0') {
    uVar2 = 1;
  }
  else {
    switch(in_ECX[3]) {
    case 1:
      FUN_012a6700(auStack_220);
      __CxxThrowException_8(auStack_403c,&DAT_01553fe8);
    case 2:
      _fprintf((FILE *)&DAT_014cad00,s_ERROR___s_0154f094,auStack_220);
      break;
    case 3:
      _fprintf(&FILE_014cad20,s_ERROR___s_0154f094,auStack_220);
      break;
    case 4:
      (*DAT_015578f6)(0,auStack_220,s_Error_0154f08c,0x10);
    }
    FUN_012a61d0();
    uVar2 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

