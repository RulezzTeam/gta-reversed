/*
 * Decompiled function
 * Entry address: 0x1137710
 * Signature: undefined FUN_01137710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: FUN_012a46b0 @ 0x12a46b0 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_011371b0 @ 0x11371b0 | (global)
 * CALLEE: FUN_01135b20 @ 0x1135b20 | (global)
 * CALLEE: FUN_0115cf00 @ 0x115cf00 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_01137710(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_53c [260];
  int iStack_438;
  int iStack_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [516];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_215;
  undefined4 uStack_214;
  char cStack_210;
  char acStack_20c [515];
  char cStack_9;
  undefined4 uStack_8;
  
  uStack_8 = 0x113771d;
  uStack_215 = 0;
  _memset(&uStack_214,0,8);
  uStack_214 = 8;
  uStack_8 = 0;
  cStack_9 = 0;
  iVar1 = (*DAT_0155783a)(param_1,0x41018,0,0,&uStack_214,8,&uStack_8,0);
  if (iVar1 == 0) {
    uStack_215 = 0;
  }
  else {
    cStack_9 = cStack_210;
    FUN_00d44440(&DAT_0154387c,(int)cStack_210);
    pcVar2 = (char *)FUN_00d446c0();
    _sprintf(acStack_20c,pcVar2);
    uStack_21c = 0;
    iVar1 = (*DAT_0155794e)(0x80000002,acStack_20c,0,0x20019,&uStack_21c);
    if (iVar1 == 0) {
      uStack_220 = 0x200;
      FUN_00d44440(&DAT_015438a8,0,0,auStack_42c,&uStack_220);
      uVar3 = FUN_00d446c0();
      iVar1 = (*DAT_01557952)(uStack_21c,uVar3);
      if (iVar1 == 0) {
        FUN_00d44440(&DAT_015438b4,auStack_42c);
        pcVar2 = (char *)FUN_00d446c0();
        _sprintf(acStack_20c,pcVar2);
        uStack_430 = 0;
        iVar1 = (*DAT_0155794e)(0x80000002,acStack_20c,0,0x20019,&uStack_430);
        if (iVar1 == 0) {
          uStack_220 = 0x100;
          FUN_00d44440(&DAT_015438e0,0,0,acStack_20c,&uStack_220);
          uVar3 = FUN_00d446c0();
          iVar1 = (*DAT_01557952)(uStack_430,uVar3);
          if (iVar1 == 0) {
            uStack_215 = 1;
            uVar3 = FUN_012a46b0(acStack_20c);
            FUN_0115b460(param_2 + 0x381,uVar3);
          }
          iStack_434 = 1;
          for (iStack_438 = 0; iStack_438 < iStack_434; iStack_438 = iStack_438 + 1) {
            iStack_434 = FUN_011371b0(auStack_42c,param_2,iStack_438);
          }
          iVar1 = FUN_01135b20(param_2 + 0x381,1);
          if (iVar1 == 0) {
            FUN_0115b460(auStack_53c,param_2 + 0x481);
            puVar4 = (undefined1 *)FUN_0115cf00(auStack_53c,0x2e);
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
            }
            FUN_0115b470(auStack_53c,&DAT_015438f0);
            iVar1 = FUN_01135b20(auStack_53c,1);
            if (iVar1 != 0) {
              FUN_0115b460(param_2 + 0x381,auStack_53c);
              uStack_215 = 1;
            }
          }
          (*DAT_01557946)(uStack_430);
        }
      }
      uStack_228 = 0;
      uStack_220 = 4;
      FUN_00d44440(&DAT_015438f8,0,0,&uStack_228,&uStack_220);
      uVar3 = FUN_00d446c0();
      iVar1 = (*DAT_01557952)(uStack_21c,uVar3);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x695) = uStack_228;
      }
      else {
        *(undefined4 *)(param_2 + 0x695) = 0;
      }
      uStack_224 = 0;
      uStack_220 = 4;
      FUN_00d44440(&DAT_01543908,0,0,&uStack_224,&uStack_220);
      uVar3 = FUN_00d446c0();
      iVar1 = (*DAT_01557952)(uStack_21c,uVar3);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x699) = uStack_224;
      }
      else {
        *(undefined4 *)(param_2 + 0x699) = 0;
      }
      (*DAT_01557946)(uStack_21c);
    }
  }
  return uStack_215;
}

