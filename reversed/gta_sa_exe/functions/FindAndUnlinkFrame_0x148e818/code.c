/*
 * Decompiled function
 * Entry address: 0x148e818
 * Signature: void _FindAndUnlinkFrame(FrameInfo * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148f9df @ 0x148f9df | (global)
 * TYPE: FrameInfo * | FrameInfo
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl _FindAndUnlinkFrame(struct FrameInfo *)
   
   Library: Visual Studio 2003 Release */

void __cdecl _FindAndUnlinkFrame(FrameInfo *param_1)

{
  FrameInfo *pFVar1;
  FrameInfo *pFVar2;
  
  pFVar1 = _DAT_10014964;
  if (param_1 == _DAT_10014964) {
    _DAT_10014964 = (FrameInfo *)*(undefined4 *)(param_1 + 4);
    return;
  }
  do {
    pFVar2 = pFVar1;
    pFVar1 = pFVar2 + 4;
    if (*(int *)pFVar1 == 0) {
      FUN_0148f9df();
      return;
    }
    pFVar1 = *(FrameInfo **)pFVar1;
  } while (param_1 != pFVar1);
  *(undefined4 *)(pFVar2 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

