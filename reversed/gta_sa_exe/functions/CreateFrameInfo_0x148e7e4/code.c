/*
 * Decompiled function
 * Entry address: 0x148e7e4
 * Signature: FrameInfo * _CreateFrameInfo(FrameInfo * param_1, void * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: FrameInfo * | FrameInfo
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  *(void **)param_1 = param_2;
  *(FrameInfo **)(param_1 + 4) = _DAT_10014964;
  _DAT_10014964 = param_1;
  return param_1;
}

