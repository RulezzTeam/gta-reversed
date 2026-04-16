/*
 * Decompiled function
 * Entry address: 0x12aa3d0
 * Signature: undefined FUN_012aa3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7670 @ 0x12a7670 | (global)
 * CALLEE: FUN_012aa520 @ 0x12aa520 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_012aa3d0(void *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  void *_Buf2;
  size_t _Size;
  uint uStack_c;
  
  uStack_c = 0;
  do {
    uVar1 = FUN_012a7670();
    if (uVar1 <= uStack_c) {
      return 0;
    }
    iVar2 = FUN_012aa520(uStack_c);
    if (*(uint *)(iVar2 + 0x100) <= (uint)(param_2 - (int)param_1)) {
      iVar2 = FUN_012aa520(uStack_c);
      _Size = *(size_t *)(iVar2 + 0x100);
      _Buf2 = (void *)FUN_012aa520(uStack_c);
      iVar2 = _memcmp(param_1,_Buf2,_Size);
      if (iVar2 == 0) {
        if (param_3 != (uint *)0x0) {
          *param_3 = uStack_c;
        }
        return 1;
      }
    }
    uStack_c = uStack_c + 1;
  } while( true );
}

