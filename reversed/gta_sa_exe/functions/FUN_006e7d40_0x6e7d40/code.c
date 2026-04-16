/*
 * Decompiled function
 * Entry address: 0x6e7d40
 * Signature: undefined FUN_006e7d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e5a40 @ 0x6e5a40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 */

void FUN_006e7d40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,int param_13,int param_14,
                 undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                 byte param_19)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1 == param_7) && (param_1 == param_13)) {
    return;
  }
  if ((param_2 == param_8) && (param_2 == param_14)) {
    return;
  }
  iVar2 = FUN_006e5a40(param_1,param_2,param_3,param_4,param_5,param_6);
  iVar3 = FUN_006e5a40(param_7,param_8,param_9,param_10,param_11,param_12);
  iVar4 = FUN_006e5a40(param_13,param_14,param_15,param_16,param_17,param_18);
  iVar6 = iVar3;
  if ((&DAT_00c22912)[iVar2 * 10] == (&DAT_00c22912)[iVar3 * 10]) {
    iVar5 = iVar4;
    if ((short)(&DAT_00c22910)[iVar3 * 10] <= (short)(&DAT_00c22910)[iVar2 * 10]) goto LAB_006e7e75;
  }
  else {
    if ((&DAT_00c22912)[iVar2 * 10] == (&DAT_00c22912)[iVar4 * 10]) {
      iVar5 = iVar3;
      iVar6 = iVar4;
      if ((short)(&DAT_00c22910)[iVar2 * 10] < (short)(&DAT_00c22910)[iVar4 * 10]) {
        iVar6 = iVar2;
        iVar2 = iVar4;
      }
      goto LAB_006e7e75;
    }
    iVar5 = iVar2;
    iVar2 = iVar4;
    if ((short)(&DAT_00c22910)[iVar3 * 10] < (short)(&DAT_00c22910)[iVar4 * 10]) goto LAB_006e7e75;
  }
  iVar6 = iVar2;
  iVar2 = iVar3;
LAB_006e7e75:
  (&DAT_00c22854)[DAT_00c22884 * 4] = (short)iVar6;
  (&DAT_00c22856)[DAT_00c22884 * 4] = (short)iVar2;
  (&DAT_00c22858)[DAT_00c22884 * 4] = (short)iVar5;
  (&DAT_00c2285a)[DAT_00c22884 * 8] = (&DAT_00c2285a)[DAT_00c22884 * 8] & 0xfe;
  if ((param_19 & 1) == 0) {
    uVar1 = *(ushort *)(&DAT_00c2285a + DAT_00c22884 * 8) | 2;
  }
  else {
    uVar1 = *(ushort *)(&DAT_00c2285a + DAT_00c22884 * 8) & 0xfffd;
  }
  *(ushort *)(&DAT_00c2285a + DAT_00c22884 * 8) = uVar1;
  if ((param_19 & 2) == 0) {
    (&DAT_00c2285a)[DAT_00c22884 * 8] = (&DAT_00c2285a)[DAT_00c22884 * 8] & 0xfb;
    DAT_00c22884 = DAT_00c22884 + 1;
    return;
  }
  (&DAT_00c2285a)[DAT_00c22884 * 8] = (&DAT_00c2285a)[DAT_00c22884 * 8] | 4;
  DAT_00c22884 = DAT_00c22884 + 1;
  return;
}

