/*
 * Decompiled function
 * Entry address: 0x5afbc0
 * Signature: undefined FUN_005afbc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069ed80 @ 0x69ed80 | (global)
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_005324a0 @ 0x5324a0 | (global)
 * CALLEE: thunk_FUN_004037eb @ 0x40e120 | (global)
 * CALLEE: FUN_00407be0 @ 0x407be0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_004d47f0 @ 0x4d47f0 | (global)
 * CALLEE: FUN_004ce3b0 @ 0x4ce3b0 | (global)
 * CALLEE: FUN_00407bf0 @ 0x407bf0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_005b24d0 @ 0x5b24d0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00561fe0 @ 0x561fe0 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005afbc0(void)

{
  char cVar1;
  undefined4 uVar2;
  FILE *_File;
  int iVar3;
  int iStack_8;
  int iStack_4;
  
  FUN_0069ed80(0);
  DAT_008d2530 = 0;
  DAT_008a5b20 = 0;
  DAT_009654b0 = 0;
  uVar2 = FUN_007ecef0(2,1,"ANIM\\CUTS.IMG");
  FUN_00821bb5(s__00b71670,"%s.IFP",s__00bc3f0c);
  cVar1 = FUN_005324a0(s__00b71670,&iStack_8,&iStack_4);
  if (cVar1 != '\0') {
    thunk_FUN_004037eb(iStack_4 << 10);
    FUN_00407be0();
    FUN_007ecd00(uVar2,iStack_8 << 0xb);
    FUN_004d47f0(uVar2,1,&DAT_00bc2cc0);
    FUN_004ce3b0(s__00bc3f0c,&DAT_00bc3288,&DAT_00bc38c8,0x20);
    FUN_00407bf0();
  }
  DAT_00b5f850 = cVar1 != '\0';
  FUN_007ece20(uVar2,0);
  _File = (FILE *)thunk_FUN_008232d8("ANIM\\CUTS.IMG",&DAT_00859c6c);
  FUN_00821bb5(s__00b71670,"%s.DAT",s__00bc3f0c);
  cVar1 = FUN_005324a0(s__00b71670,&iStack_8,&iStack_4);
  if (cVar1 != '\0') {
    FUN_00407be0();
    FUN_00538990(_File,iStack_8 << 0xb,0);
    FUN_005b24d0(_File);
    FUN_00407bf0();
  }
  DAT_00bc4006 = cVar1 != '\0';
  _fclose(_File);
  DAT_00b5f84c = 2;
  _DAT_00bc3f08 = 0;
  iVar3 = FUN_0056e210(0xffffffff);
  if (*(int *)(iVar3 + 0x480) == 0) {
    FUN_00561fe0();
    return;
  }
  FUN_00561fe0();
  return;
}

