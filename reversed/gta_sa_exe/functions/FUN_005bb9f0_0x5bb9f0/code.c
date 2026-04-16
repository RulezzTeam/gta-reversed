/*
 * Decompiled function
 * Entry address: 0x5bb9f0
 * Signature: undefined FUN_005bb9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: FILE * | FILE
 * TYPE: char[256] | char[256
 * TYPE: int | int
 */

void FUN_005bb9f0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  FILE *_File;
  int iVar2;
  undefined4 *puVar3;
  int iStack_204;
  char acStack_200 [256];
  undefined1 auStack_100 [256];
  
  puVar3 = param_1;
  for (iVar2 = 0x60; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_005387d0(&DAT_00858b54);
  FUN_005387d0("data\\decision\\");
  _File = (FILE *)thunk_FUN_008232d8(param_2,&DAT_0085a53c);
  FUN_005387d0(&DAT_00858b54);
  iVar2 = 0;
  cVar1 = FUN_005389b0(_File,acStack_200,0x100);
  while (cVar1 != '\0') {
    if ((acStack_200[0] != '\0') && (acStack_200[0] != '\n')) {
      _sscanf(acStack_200,"%s %d",auStack_100,&iStack_204);
      param_1[iStack_204] = iVar2;
      iVar2 = iVar2 + 1;
    }
    cVar1 = FUN_005389b0(_File,acStack_200,0x100);
  }
  _fclose(_File);
  return;
}

