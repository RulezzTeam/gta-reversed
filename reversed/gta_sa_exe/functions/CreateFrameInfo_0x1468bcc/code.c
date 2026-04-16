/*
 * Decompiled function
 * Entry address: 0x1468bcc
 * Signature: FrameInfo * _CreateFrameInfo(FrameInfo * param_1, void * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: FrameInfo * | FrameInfo
 * TYPE: void * | void
 */

/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  *(void **)param_1 = param_2;
  *(FrameInfo **)(param_1 + 4) = DAT_00427690;
  DAT_00427690 = param_1;
  return param_1;
}

