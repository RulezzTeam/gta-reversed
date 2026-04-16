/*
 * Decompiled function
 * Entry address: 0x594c10
 * Signature: undefined FUN_00594c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040bbb0 @ 0x40bbb0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00407fb0 @ 0x407fb0 | (global)
 * CALLEE: FUN_005948c0 @ 0x5948c0 | (global)
 * CALLEE: FUN_00591b20 @ 0x591b20 | (global)
 * CALLEE: FUN_00591bd0 @ 0x591bd0 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00675660 @ 0x675660 | (global)
 * CALLEE: FUN_006753e0 @ 0x6753e0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float | float
 */

void FUN_00594c10(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d096;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0040bbb0(1);
  thunk_FUN_0040ea15(0);
  *(undefined1 *)(in_ECX + 0x36) = 0;
  _rand();
  iVar2 = FUN_00821b40();
  iStack_1c = (2 - iVar2) * (int)*(char *)(in_ECX + 0xf) + 1;
  iStack_2c = 0;
  if (0 < iStack_1c) {
    do {
      if (iStack_2c == 0) {
        iVar2 = 0;
      }
      else {
        _rand();
        iVar2 = FUN_00821b40();
        iVar2 = 1 - iVar2;
      }
      iVar2 = FUN_00407fb0(iVar2);
      uVar3 = *(undefined4 *)((&DAT_00a9b0c8)[iVar2] + 0x28);
      uStack_18 = 0;
      uStack_14 = 0;
      fStack_10 = 0.0;
      FUN_005948c0();
      FUN_00591b20(3,&iStack_20,&iStack_24);
      FUN_00591bd0((float)iStack_20,(float)iStack_24,&uStack_18);
      cVar1 = *(char *)(in_ECX + 0x36);
      fStack_10 = fStack_10 + 1.0;
      iVar2 = thunk_FUN_004018c3(uVar3,iVar2,&uStack_18,0);
      *(int *)(in_ECX + 0x38 + cVar1 * 4) = iVar2;
      if (iVar2 != 0) {
        *(char *)(in_ECX + 0x36) = *(char *)(in_ECX + 0x36) + '\x01';
        FUN_005e47e0(2);
        FUN_00600b50(7);
        if (iStack_2c == 0) {
          iVar2 = FUN_0061a5a0(0x20);
          uStack_4 = 0;
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_00675660(in_ECX,0);
          }
        }
        else {
          iVar2 = FUN_0061a5a0(0x34);
          uStack_4 = 1;
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_006753e0(in_ECX);
          }
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar3,4,0);
      }
      iStack_2c = iStack_2c + 1;
    } while (iStack_2c < iStack_1c);
  }
  ExceptionList = pvStack_c;
  return;
}

