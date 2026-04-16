/*
 * Decompiled function
 * Entry address: 0x4c6b70
 * Signature: undefined FUN_004c6b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 * | undefined4
 */

undefined1 FUN_004c6b70(void)

{
  FILE *_File;
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  _File = (FILE *)thunk_FUN_008232d8((int)in_ECX + 6,&DAT_00859c6c);
  *(bool *)((int)in_ECX + 0x1b) = 0 < (int)_File;
  puVar1 = operator_new(0xa08c);
  *in_ECX = puVar1;
  for (iVar2 = 0x2823; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  if (*(char *)((int)in_ECX + 0x1b) != '\0') {
    FUN_00538950(_File,*in_ECX,0xa08c);
    _fclose(_File);
  }
  return *(undefined1 *)((int)in_ECX + 0x1b);
}

