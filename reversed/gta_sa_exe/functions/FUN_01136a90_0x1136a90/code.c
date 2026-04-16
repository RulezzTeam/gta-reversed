/*
 * Decompiled function
 * Entry address: 0x1136a90
 * Signature: undefined FUN_01136a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01136820 @ 0x1136820 | (global)
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: _strcmp @ 0x115ce50 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_01136990 @ 0x1136990 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[64] | undefined1[64
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01136a90(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_1988;
  undefined1 auStack_1984 [1024];
  undefined4 uStack_1584;
  int iStack_1580;
  char acStack_157c [1024];
  char acStack_117c [1028];
  undefined4 uStack_d78;
  undefined1 auStack_d74 [260];
  undefined4 uStack_c70;
  undefined1 auStack_c6c [64];
  int iStack_c2c;
  undefined4 uStack_c28;
  undefined4 uStack_c24;
  char acStack_c20 [16];
  undefined4 uStack_c10;
  undefined1 auStack_c0c [1028];
  undefined4 uStack_808;
  undefined1 auStack_804 [1024];
  char acStack_404 [1020];
  undefined4 uStack_8;
  
  uStack_8 = 0x1136a9d;
  uStack_808 = 0;
  iVar1 = FUN_01136820(param_1,auStack_c0c,auStack_804);
  if (iVar1 != 0) {
    uStack_c10 = 0;
    FUN_00d44440(&DAT_015435e4,auStack_804);
    pcVar2 = (char *)FUN_00d446c0();
    _sprintf(acStack_404,pcVar2);
    iVar1 = (*DAT_0155794e)(0x80000002,acStack_404,0,0x20019,&uStack_c10);
    if (iVar1 == 0) {
      uStack_c24 = 0x10;
      FUN_00d44440(&DAT_015435f4,0,0,acStack_c20,&uStack_c24);
      uVar3 = FUN_00d446c0();
      iVar1 = (*DAT_01557952)(uStack_c10,uVar3);
      if (iVar1 == 0) {
        FUN_00d44440(&DAT_01543600);
        pcVar2 = (char *)FUN_00d446c0();
        iVar1 = _strcmp(acStack_c20,pcVar2);
        if (iVar1 == 0) {
          uStack_c70 = 0x40;
          FUN_00d44440(&DAT_0154360c,0,0,auStack_c6c,&uStack_c70);
          uVar3 = FUN_00d446c0();
          (*DAT_01557952)(uStack_c10,uVar3);
          *(undefined1 *)(param_2 + 0x180) = auStack_c6c[0];
          uStack_c28 = 0x80;
          FUN_00d44440(&DAT_01543630,0,0,param_2,&uStack_c28);
          uVar3 = FUN_00d446c0();
          (*DAT_01557952)(uStack_c10,uVar3);
          uStack_c28 = 0x80;
          FUN_00d44440(&DAT_01543640,0,0,param_2 + 0x80,&uStack_c28);
          uVar3 = FUN_00d446c0();
          (*DAT_01557952)(uStack_c10,uVar3);
          uStack_c28 = 0x80;
          FUN_00d44440(&DAT_01543654,0,0,param_2 + 0x100,&uStack_c28);
          uVar3 = FUN_00d446c0();
          (*DAT_01557952)(uStack_c10,uVar3);
          FUN_0115b460(auStack_d74,auStack_804);
          iStack_c2c = FUN_01136820(auStack_c0c,auStack_c0c,auStack_804);
          if (iStack_c2c == 0) {
            *(undefined4 *)(param_2 + 0x689) = 1;
            iStack_c2c = FUN_01136990(auStack_d74,auStack_804);
          }
          if (iStack_c2c != 0) {
            FUN_00d44440(&DAT_01543668,auStack_804);
            pcVar2 = (char *)FUN_00d446c0();
            _sprintf(acStack_157c,pcVar2);
            iVar1 = (*DAT_0155794e)(0x80000002,acStack_157c,0,0x20019,&uStack_d78);
            if (iVar1 == 0) {
              uStack_1584 = 0x100;
              FUN_00d44440(&DAT_01543678,0,0,param_2 + 0x281,&uStack_1584);
              uVar3 = FUN_00d446c0();
              (*DAT_01557952)(uStack_d78,uVar3);
              uStack_1584 = 0x400;
              FUN_00d44440(&DAT_01543684,0,0,param_2 + 0x181,&uStack_1584);
              uVar3 = FUN_00d446c0();
              (*DAT_01557952)(uStack_d78,uVar3);
              uStack_1584 = 0x100;
              FUN_00d44440(&DAT_01543694,0,0,auStack_1984,&uStack_1584);
              uVar3 = FUN_00d446c0();
              (*DAT_01557952)(uStack_d78,uVar3);
              uStack_1988 = 0;
              FUN_00d44440(&DAT_015436a0,auStack_1984);
              pcVar2 = (char *)FUN_00d446c0();
              _sprintf(acStack_157c,pcVar2);
              iVar1 = (*DAT_0155794e)(0x80000002,acStack_157c,0,0x20019,&uStack_1988);
              if (iVar1 == 0) {
                uStack_1584 = 0x100;
                FUN_00d44440(&DAT_015436d4,0,0,param_2 + 0x381,&uStack_1584);
                uVar3 = FUN_00d446c0();
                (*DAT_01557952)(uStack_1988,uVar3);
                uStack_1584 = 0x100;
                FUN_00d44440(&DAT_015436e4,0,0,param_2 + 0x481,&uStack_1584);
                uVar3 = FUN_00d446c0();
                (*DAT_01557952)(uStack_1988,uVar3);
                uStack_1584 = 0x100;
                FUN_00d44440(&DAT_015436f0,0,0,param_2 + 0x581,&uStack_1584);
                uVar3 = FUN_00d446c0();
                (*DAT_01557952)(uStack_1988,uVar3);
                (*DAT_01557946)(uStack_1988);
              }
              (*DAT_01557946)(uStack_d78);
            }
            _memset(acStack_117c,0,0x400);
            *(undefined4 *)(param_2 + 0x681) = 0;
            iStack_1580 = 0;
            while( true ) {
              FUN_00d44440(&DAT_01543700);
              pcVar2 = (char *)FUN_00d446c0();
              iVar1 = _strcmp(acStack_117c,pcVar2);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_01136820(auStack_c0c,acStack_117c,auStack_804), iVar1 == 0)) break;
              *(int *)(param_2 + 0x681) = *(int *)(param_2 + 0x681) + 1;
              FUN_0115b460(auStack_c0c,acStack_117c);
              iStack_1580 = iStack_1580 + 1;
            }
          }
          uStack_808 = 1;
        }
      }
      (*DAT_01557946)(uStack_c10);
    }
  }
  return uStack_808;
}

