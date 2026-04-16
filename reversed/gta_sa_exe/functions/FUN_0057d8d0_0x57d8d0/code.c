/*
 * Decompiled function
 * Entry address: 0x57d8d0
 * Signature: undefined FUN_0057d8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00531e20 @ 0x531e20 | (global)
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0052f560 @ 0x52f560 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_0057d8d0(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  
  cVar1 = *(char *)(in_ECX + 0xb7);
  uVar7 = 0;
  uStack_14 = 0;
  if (cVar1 == '\0') {
    bVar2 = (*(char *)(in_ECX + 0xd0) == '\0') * '\x04' + 0xb;
  }
  else if (cVar1 == '\x01') {
    bVar2 = 0xd;
  }
  else {
    bVar2 = (byte)param_1;
  }
  if (cVar1 == '\0') {
    uStack_14 = (-(uint)(*(char *)(in_ECX + 0xd0) != '\0') & 6) + 0x16;
  }
  else if (cVar1 == '\x01') {
    uStack_14 = 0x19;
  }
  if (uStack_14 != 0) {
    uStack_c = (uint)bVar2;
    do {
      thunk_FUN_005733ea(0x43700000);
      iStack_10 = FUN_00821b40();
      iVar8 = 1;
      iVar6 = 4;
      do {
        iVar3 = FUN_00531e20(uVar7,iVar8);
        if (iVar3 != 0) {
          fVar9 = (float10)FUN_00573410((float)param_1);
          FUN_0071a700((float)iStack_10,(float)fVar9,iVar3);
          thunk_FUN_005733ea(0x42960000);
          iStack_10 = FUN_00821b40();
        }
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if ((uVar7 == *(uint *)(in_ECX + 0x54)) && (*(char *)(in_ECX + 0x1b09) != '\0')) {
        if (0x96 < (uint)(DAT_00b7cb7c - DAT_00ba829c)) {
          DAT_00ba8299 = DAT_00ba8299 == '\0';
          DAT_00ba829c = DAT_00b7cb7c;
        }
        if (DAT_00ba8299 != '\0') {
          puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
          FUN_00719430(*puVar4);
          uVar5 = FUN_006a0050("FEC_QUE");
          FUN_0071a700((float)iStack_10,(float)param_1,uVar5);
          puVar4 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
          FUN_00719430(*puVar4);
        }
      }
      param_1 = param_1 + uStack_c;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uStack_14);
  }
  if ((*(char *)(in_ECX + 0x1ae8) != '\0') &&
     (iVar6 = FUN_0052f560(*(undefined4 *)(in_ECX + 0x54)), iVar6 != 0)) {
    FUN_007170c0(200,0x32,0x32,0xff);
    FUN_00719430(uStack_c);
    fVar9 = (float10)FUN_00573410((float)(param_1 + 10));
    FUN_0071a700((float)iStack_10,(float)fVar9,iVar6);
  }
  return;
}

