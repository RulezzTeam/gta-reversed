/*
 * Decompiled function
 * Entry address: 0x46a000
 * Signature: undefined FUN_0046a000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004655e0 @ 0x4655e0 | (global)
 * CALLEE: FUN_00465680 @ 0x465680 | (global)
 * CALLEE: thunk_FUN_01569d40 @ 0x4652d0 | (global)
 * CALLEE: thunk_FUN_015647c0 @ 0x4810e0 | (global)
 * CALLEE: FUN_004939f0 @ 0x4939f0 | (global)
 * CALLEE: FUN_0046cf00 @ 0x46cf00 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00590d00 @ 0x590d00 | (global)
 * CALLEE: FUN_00469f00 @ 0x469f00 | (global)
 * CALLEE: FUN_00602050 @ 0x602050 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046a000(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  
  if (DAT_00a43088 != '\x01') {
    _DAT_00a447f4 = 0;
    _DAT_00a447f8 = 0;
    iVar2 = FUN_00821b40();
    FUN_004655e0();
    FUN_00465680();
    thunk_FUN_01569d40();
    thunk_FUN_015647c0();
    FUN_004939f0();
    FUN_0046cf00();
    if (DAT_00a444b0 != '\0') {
      DAT_00a444b0 = DAT_00a444b0 + -1;
    }
    if (DAT_00a44b67 != '\0') {
      puVar6 = (undefined1 *)((int)&DAT_00a913f0 + 2);
      iVar5 = 0x60;
      do {
        *(undefined4 *)(puVar6 + -10) = 0x3ef5c28f;
        *(undefined4 *)(puVar6 + -6) = 0x3f8f5c29;
        puVar3 = (undefined1 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
        puVar6[-2] = *puVar3;
        puVar6[-1] = puVar3[1];
        *puVar6 = puVar3[2];
        puVar6[1] = puVar3[3];
        puVar6[2] = 0;
        puVar6[0x1a] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        *(undefined4 *)(puVar6 + 6) = 0x43360000;
        *(undefined4 *)(puVar6 + 10) = 0x44200000;
        puVar3 = (undefined1 *)FUN_007170c0(0x80,0x80,0x80,0x80);
        puVar6[0xe] = *puVar3;
        puVar6[0xf] = puVar3[1];
        puVar6[0x10] = puVar3[2];
        puVar6[0x11] = puVar3[3];
        puVar6[0x12] = 1;
        puVar3 = (undefined1 *)FUN_007170c0(0,0,0,0xff);
        puVar6[0x13] = *puVar3;
        puVar6[0x14] = puVar3[1];
        puVar6[0x15] = puVar3[2];
        puVar6[0x16] = puVar3[3];
        puVar6[0x17] = 2;
        puVar6[0x18] = 0;
        puVar6[0x19] = 0;
        *(undefined4 *)(puVar6 + 0x1e) = 1;
        *(undefined4 *)(puVar6 + 0x22) = 0;
        *(undefined4 *)(puVar6 + 0x26) = 0;
        *(undefined4 *)(puVar6 + 0x2a) = 0;
        *(undefined4 *)(puVar6 + 0x2e) = 0;
        *(undefined4 *)(puVar6 + 0x32) = 0xffffffff;
        *(undefined4 *)(puVar6 + 0x36) = 0xffffffff;
        puVar6 = puVar6 + 0x44;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      DAT_00a44b68 = 0;
      puVar6 = &DAT_00a92d6c;
      iVar5 = 0x80;
      do {
        *(undefined4 *)(puVar6 + -4) = 0;
        *puVar6 = 0;
        puVar6 = puVar6 + 0x3c;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      DAT_00a44b5c = 0;
      if (DAT_00a44b67 == '\x01') {
        DAT_00a44b67 = '\0';
      }
    }
    piVar7 = DAT_00a8b42c;
    DAT_00a489e0 = DAT_00a489e0 + iVar2;
    DAT_00a489e4 = DAT_00a489e4 + iVar2;
    FUN_00590d00();
    if (piVar7 != (int *)0x0) {
      do {
        _DAT_00a447f8 = _DAT_00a447f8 + 1;
        piVar1 = (int *)*piVar7;
        piVar7[0x30] = piVar7[0x30] + iVar2;
        piVar7[0x2f] = piVar7[0x2f] + iVar2;
        FUN_00469f00();
        if (piVar1 == (int *)0x0) break;
        piVar7 = piVar1;
      } while (*(char *)(piVar1 + 0x31) != '\0');
    }
    FUN_00590d00();
    piVar7 = DAT_00b74490;
    iVar2 = DAT_00b74490[2];
    if (iVar2 != 0) {
      iVar5 = iVar2 * 0x7c4;
      do {
        iVar4 = iVar2 + -1;
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0x7c4;
        if (((-1 < *(char *)(iVar4 + piVar7[1])) && (iVar4 = *piVar7 + iVar5, iVar4 != 0)) &&
           (*(char *)(iVar4 + 0x484) == '\x02')) {
          FUN_00602050(0,0);
        }
      } while (iVar2 != 0);
    }
  }
  return;
}

