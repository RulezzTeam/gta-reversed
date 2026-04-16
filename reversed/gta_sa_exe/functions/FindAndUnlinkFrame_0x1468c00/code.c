/*
 * Decompiled function
 * Entry address: 0x1468c00
 * Signature: void _FindAndUnlinkFrame(FrameInfo * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _inconsistency @ 0x146c37f | (global)
 * TYPE: FrameInfo * | FrameInfo
 */

/* Library Function - Single Match
    void __cdecl _FindAndUnlinkFrame(struct FrameInfo *)
   
   Library: Visual Studio 2003 Release */

void __cdecl _FindAndUnlinkFrame(FrameInfo *param_1)

{
  FrameInfo *pFVar1;
  FrameInfo *pFVar2;
  
  pFVar1 = DAT_00427690;
  if (param_1 == DAT_00427690) {
    DAT_00427690 = (FrameInfo *)*(undefined4 *)(param_1 + 4);
    return;
  }
  do {
    pFVar2 = pFVar1;
    pFVar1 = pFVar2 + 4;
    if (*(int *)pFVar1 == 0) {
      _inconsistency();
      return;
    }
    pFVar1 = *(FrameInfo **)pFVar1;
  } while (param_1 != pFVar1);
  *(undefined4 *)(pFVar2 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

