/*
 * Decompiled function
 * Entry address: 0x578d60
 * Signature: undefined FUN_00578d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00619060 @ 0x619060 | (global)
 * CALLEE: FUN_00619140 @ 0x619140 | (global)
 * CALLEE: FUN_00573680 @ 0x573680 | (global)
 * CALLEE: FUN_00576ae0 @ 0x576ae0 | (global)
 * CALLEE: FUN_006190d0 @ 0x6190d0 | (global)
 * CALLEE: FUN_005d1380 @ 0x5d1380 | (global)
 * CALLEE: FUN_00573330 @ 0x573330 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char | char
 */

void FUN_00578d60(void)

{
  bool bVar1;
  char cVar2;
  FILE *_File;
  int in_ECX;
  bool bVar3;
  char *pcVar4;
  
  cVar2 = *(char *)(in_ECX + 0x15d);
  if (cVar2 == '\r') {
    if (DAT_00ba8284 == '\0') {
      DAT_00ba8284 = 1;
      return;
    }
    cVar2 = FUN_005d1380((int)*(char *)(in_ECX + 0x15f));
    if (cVar2 == '\0') {
      FUN_00576ae0(0x14,"FET_LG","FES_LCE");
      DAT_00ba8284 = 0;
      return;
    }
    if (*(char *)(in_ECX + 0xe9) == '\0') {
      FUN_00573330();
    }
    *(undefined1 *)(in_ECX + 0x32) = 1;
    DAT_00b72910 = 0;
    *(undefined1 *)(in_ECX + 0x60) = 1;
    DAT_00ba8284 = 0;
    return;
  }
  if (cVar2 == '\x0e') {
    if (DAT_00ba8285 == '\0') {
      DAT_00ba8285 = 1;
      return;
    }
    cVar2 = FUN_006190d0(*(undefined1 *)(in_ECX + 0x15f));
    if (cVar2 == '\0') {
      FUN_00576ae0(0x14,"FES_DEL","FES_DEE");
      DAT_00ba8285 = 0;
      return;
    }
    FUN_00619140();
    FUN_00573680(0xf);
    *(undefined4 *)(in_ECX + 0x54) = 1;
    DAT_00ba8285 = 0;
    return;
  }
  if (cVar2 != '\x12') {
    return;
  }
  if (DAT_00ba8286 == '\0') {
    DAT_00ba8286 = 1;
    return;
  }
  bVar1 = true;
  if (DAT_00b72910 != '\0') {
    FUN_00538860();
    FUN_00821bb5(s__00b71670,"MPACK//MPACK%d//SCR.SCM",DAT_00b72910);
    _File = (FILE *)thunk_FUN_008232d8(s__00b71670,&DAT_00859c6c);
    if ((int)_File < 1) {
      bVar1 = false;
      bVar3 = DAT_00b72910 == '\0';
      if (!bVar3) goto LAB_00578e3d;
    }
    else {
      _fclose(_File);
    }
  }
  cVar2 = FUN_00619060(*(undefined1 *)(in_ECX + 0x15f));
  FUN_00619140();
  if (cVar2 == '\0') {
    if ((bVar1) || (bVar3 = false, DAT_00b72910 == '\0')) {
      FUN_00573680(0x13);
      DAT_00ba8286 = 0;
      return;
    }
  }
  else {
    bVar3 = DAT_00b72910 == '\0';
  }
LAB_00578e3d:
  if ((bVar3) || (bVar1)) {
    pcVar4 = "FES_CMP";
  }
  else {
    pcVar4 = "FES_NIM";
  }
  FUN_00576ae0(0x15,"FET_SG",pcVar4);
  DAT_00ba8286 = 0;
  return;
}

