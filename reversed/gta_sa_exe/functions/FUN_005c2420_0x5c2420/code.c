/*
 * Decompiled function
 * Entry address: 0x5c2420
 * Signature: undefined FUN_005c2420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x4ab240 | (global)
 * CALLEE: thunk_FUN_005389b0 @ 0x4ab250 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_005c1f50 @ 0x5c1f50 | (global)
 * CALLEE: _fclose @ 0x4ab260 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_004a9cd0 @ 0x4a9cd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 */

undefined4 FUN_005c2420(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  FILE *_File;
  int in_ECX;
  int iVar5;
  bool bVar6;
  char acStack_200 [128];
  char acStack_180 [128];
  char acStack_100 [256];
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)(acStack_200 + -(int)param_1)] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = acStack_200;
  pcVar2 = acStack_200 + 1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3[(int)(acStack_200 + (-4 - (int)pcVar2))] = 'P';
  pcVar3[(int)(acStack_200 + (-3 - (int)pcVar2))] = 'C';
  pcVar3[(int)(acStack_200 + (-2 - (int)pcVar2))] = '.';
  pcVar3[(int)(acStack_200 + (-1 - (int)pcVar2))] = 't';
  pcVar3[(int)(acStack_200 + -(int)pcVar2)] = 'x';
  pcVar3[(int)(acStack_200 + (1 - (int)pcVar2))] = 'd';
  pcVar3[(int)(acStack_200 + (2 - (int)pcVar2))] = '\0';
  uVar4 = FUN_00731c80();
  *(undefined4 *)(in_ECX + 0x28) = uVar4;
  FUN_007320b0(uVar4,acStack_200);
  FUN_00731a00(*(undefined4 *)(in_ECX + 0x28));
  FUN_007316a0();
  FUN_007319c0(*(undefined4 *)(in_ECX + 0x28));
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_0085a53c);
  if ((int)_File < 1) {
    return 0;
  }
  thunk_FUN_005389b0(_File,acStack_100,0x100);
  _sscanf(acStack_100,"%s",acStack_180);
  thunk_FUN_005389b0(_File,acStack_100,0x100);
  thunk_FUN_005389b0(_File,acStack_100,0x100);
  _sscanf(acStack_100,"%s",acStack_180);
  iVar5 = 0x10;
  bVar6 = true;
  pcVar2 = acStack_180;
  pcVar3 = "FX_SYSTEM_DATA:";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar6 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar6);
  if (bVar6) {
    do {
      FUN_005c1f50(param_1,_File);
      thunk_FUN_005389b0(_File,acStack_100,0x100);
      thunk_FUN_005389b0(_File,acStack_100,0x100);
      _sscanf(acStack_100,"%s",acStack_180);
      iVar5 = 0x10;
      bVar6 = true;
      pcVar2 = acStack_180;
      pcVar3 = "FX_SYSTEM_DATA:";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar6 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar6);
    } while (bVar6);
  }
  _fclose(_File);
  FUN_007316b0();
  FUN_004a9cd0();
  return 1;
}

