/*
 * Decompiled function
 * Entry address: 0x1136820
 * Signature: undefined FUN_01136820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: int[2] | int[2
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_01136820(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Format;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1820;
  int aiStack_181c [2];
  undefined1 auStack_1814 [4100];
  undefined4 uStack_810;
  char acStack_80c [2052];
  undefined4 uStack_8;
  
  uStack_810 = 0;
  uStack_8 = 0;
  FUN_00d44440(&DAT_01543598,param_1);
  _Format = (char *)FUN_00d446c0();
  _sprintf(acStack_80c,_Format);
  iVar1 = (*DAT_0155794e)(0x80000006,acStack_80c,0,0x20019,&uStack_8);
  if (iVar1 == 0) {
    aiStack_181c[1] = 0x1000;
    iVar1 = (*DAT_01557952)(uStack_8,s_HardWareKey_015435b8,0,0,auStack_1814,aiStack_181c + 1);
    if (iVar1 == 0) {
      FUN_0115b460(param_3,auStack_1814);
      uStack_1820 = 4;
      FUN_00d44440(&DAT_015435c4,0,0,aiStack_181c,&uStack_1820);
      uVar2 = FUN_00d446c0();
      iVar1 = (*DAT_01557952)(uStack_8,uVar2);
      if (iVar1 == 0) {
        if ((param_2 == (char *)0x0) || (aiStack_181c[0] == 0)) {
          FUN_00d44440(&DAT_015435d4);
          uVar2 = FUN_00d446c0();
          FUN_0115b460(param_2,uVar2);
        }
        else {
          _sprintf(param_2,&DAT_015435d0,aiStack_181c[0]);
        }
        uStack_810 = 1;
      }
    }
    (*DAT_01557946)(uStack_8);
  }
  return uStack_810;
}

