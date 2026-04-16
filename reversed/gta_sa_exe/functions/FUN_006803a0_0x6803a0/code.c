/*
 * Decompiled function
 * Entry address: 0x6803a0
 * Signature: undefined FUN_006803a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040103c @ 0x67fd30 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006803a0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,
                undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 uStack_29;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar2 = thunk_FUN_0040103c(param_1,param_2,param_3,param_4,param_5,0,0,0);
  if (iVar2 != 0) {
    fStack_20 = param_2[1];
    fStack_28 = *param_3;
    fVar5 = (float10)fStack_28;
    fStack_24 = *param_2;
    fStack_1c = param_2[2];
    bVar1 = *(byte *)(iVar2 + 0x36) & 7;
    if ((1 < bVar1) && (bVar1 < 5)) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
      }
      pfVar3 = (float *)FUN_0059c890(auStack_18,*(undefined4 *)(iVar2 + 0x14),&fStack_24);
      fStack_24 = *pfVar3;
      fStack_20 = pfVar3[1];
      fStack_1c = pfVar3[2];
      iVar4 = *(int *)(iVar2 + 0x14);
      if (iVar4 == 0) {
        fVar5 = (float10)*(float *)(iVar2 + 0x10);
      }
      else {
        fVar5 = (float10)fpatan(-(float10)*(float *)(iVar4 + 0x10),(float10)*(float *)(iVar4 + 0x14)
                               );
      }
      fVar5 = fVar5 + (float10)fStack_28;
    }
    fVar6 = (float10)fsin(fVar5);
    fStack_24 = (float)((float10)fStack_24 - fVar6 * (float10)DAT_008d2f24);
    fVar5 = (float10)fcos(fVar5);
    fStack_20 = (float)(fVar5 * (float10)DAT_008d2f24 + (float10)fStack_20);
    fStack_1c = _DAT_00c18f78 + fStack_1c;
    iVar4 = thunk_FUN_0040103c(param_1,auStack_c,&fStack_28,&uStack_29,0,1,0,&fStack_24);
    if (iVar4 == 0) {
      return iVar2;
    }
    *param_3 = -9999.9;
  }
  return 0;
}

