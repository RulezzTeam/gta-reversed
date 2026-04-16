/*
 * Decompiled function
 * Entry address: 0x821c3e
 * Signature: undefined __onexit_lk(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __msize @ 0x828c4a | (global)
 * CALLEE: FUN_00824269 @ 0x824269 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9d428 | DAT_00c9d428 | write | type:— | value:../../data/globals/DAT_00c9d428/code.c | xrefs:../../data/globals/DAT_00c9d428/references.md
 */

/* Library Function - Single Match
    __onexit_lk
   
   Library: Visual Studio 2003 Release */

void __onexit_lk(void)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 unaff_EDI;
  
  sVar1 = __msize(DAT_00c9d42c);
  if (sVar1 < (uint)((int)DAT_00c9d428 + (4 - (int)DAT_00c9d42c))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = (void *)FUN_00824269(DAT_00c9d42c,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)FUN_00824269(DAT_00c9d42c,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return;
      }
    }
    DAT_00c9d428 = (undefined4 *)((int)pvVar2 + ((int)DAT_00c9d428 - (int)DAT_00c9d42c >> 2) * 4);
    DAT_00c9d42c = pvVar2;
  }
  *DAT_00c9d428 = unaff_EDI;
  DAT_00c9d428 = DAT_00c9d428 + 1;
  return;
}

