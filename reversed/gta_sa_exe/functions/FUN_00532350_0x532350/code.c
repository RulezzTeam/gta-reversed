/*
 * Decompiled function
 * Entry address: 0x532350
 * Signature: undefined FUN_00532350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

void FUN_00532350(int param_1)

{
  FILE *_File;
  int *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uStack_28;
  undefined4 uStack_27;
  undefined4 auStack_20 [8];
  
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_00859c6c);
  uStack_28 = 0;
  uStack_27 = 0;
  FUN_00538950(_File,&uStack_28,4);
  FUN_00538950(_File,&param_1,4);
  while (param_1 != 0) {
    param_1 = param_1 + -1;
    FUN_00538950(_File,auStack_20,0x20);
    if (in_ECX[2] < in_ECX[1]) {
      puVar2 = auStack_20;
      puVar3 = (undefined4 *)(in_ECX[2] * 0x20 + *in_ECX);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      in_ECX[2] = in_ECX[2] + 1;
    }
    else {
      FID_conflict__wprintf("Too many objects without modelinfo structures\n");
    }
  }
  param_1 = 0xffffffff;
  _fclose(_File);
  return;
}

