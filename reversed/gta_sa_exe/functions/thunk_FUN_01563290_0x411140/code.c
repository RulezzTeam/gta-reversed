/*
 * Decompiled function
 * Entry address: 0x411140
 * Signature: undefined thunk_FUN_01563290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156fbb0 @ 0x411030 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_01563290(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_0156fbb0();
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)((int)puVar1 + 0x29) = 0;
  *(undefined1 *)((int)puVar1 + 0x2a) = 0;
  *(undefined1 *)((int)puVar1 + 0x2b) = 0;
  *puVar1 = 0x49742400;
  puVar1[3] = 0x49742400;
  puVar1[2] = 0xc9742400;
  puVar1[1] = 0xc9742400;
  *(undefined2 *)((int)puVar1 + 0x22) = 0x7fff;
  *(undefined2 *)(puVar1 + 9) = 0x8000;
  *(undefined2 *)((int)puVar1 + 0x26) = 0;
  iVar2 = __stricmp(param_1,"procobj");
  if (iVar2 != 0) {
    iVar2 = __stricmp(param_1,"proc_int");
    if (iVar2 != 0) {
      LOCK();
      UNLOCK();
      iVar2 = __stricmp(param_1,(char *)(DAT_015604b8 + 0xa10911));
      if (iVar2 != 0) goto LAB_01563320;
    }
  }
  *(undefined1 *)((int)puVar1 + 0x2a) = 1;
LAB_01563320:
  iVar2 = __strnicmp(param_1,"int_la",6);
  if (iVar2 != 0) {
    iVar2 = __strnicmp(param_1,"int_sf",6);
    if (iVar2 != 0) {
      iVar2 = __strnicmp(param_1,"int_veg",7);
      if (iVar2 != 0) {
        iVar2 = __strnicmp(param_1,"int_cont",8);
        if (iVar2 != 0) {
          iVar2 = __strnicmp(param_1,"gen_int1",8);
          if (iVar2 != 0) {
            LOCK();
            UNLOCK();
            return iVar2;
          }
        }
      }
    }
  }
  *(undefined1 *)((int)puVar1 + 0x2b) = 1;
  return ((int)puVar1 - *DAT_00965560) / 0x2c;
}

