/*
 * Decompiled function
 * Entry address: 0x405ac0
 * Signature: undefined thunk_FUN_0156c470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015654e0 @ 0x4059b0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

int thunk_FUN_0156c470(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_015654e0();
  puVar3[2] = 0xc9742400;
  puVar3[1] = 0xc9742400;
  *(undefined2 *)(puVar3 + 9) = 0x8000;
  *(undefined2 *)(puVar3 + 10) = 0x8000;
  *(undefined1 *)((int)puVar3 + 0x2d) = 0;
  *(undefined1 *)((int)puVar3 + 0x2e) = 0;
  *puVar3 = 0x49742400;
  puVar3[3] = 0x49742400;
  *(undefined2 *)((int)puVar3 + 0x22) = 0x7fff;
  *(undefined2 *)((int)puVar3 + 0x26) = 0x7fff;
  *(undefined2 *)((int)puVar3 + 0x2a) = 0xffff;
  *(undefined1 *)(puVar3 + 0xb) = 0;
  *(undefined1 *)((int)puVar3 + 0x31) = 0;
  iVar2 = 0x10 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)puVar3 + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)(puVar3 + 0xc) = 0;
  *(undefined1 *)((int)puVar3 + 0x2f) = 1;
  return ((int)puVar3 - *DAT_008e3fb0) / 0x34;
}

