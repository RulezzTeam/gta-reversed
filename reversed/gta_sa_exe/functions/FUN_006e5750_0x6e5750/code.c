/*
 * Decompiled function
 * Entry address: 0x6e5750
 * Signature: undefined FUN_006e5750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_006e5750(int param_1,int param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  
  param_2 = param_2 + param_1 * 0xc;
  uVar1 = *(ushort *)((int)&DAT_00c21b70 + param_2 * 2);
  if (uVar1 >> 0xe == 0) {
    *(ushort *)((int)&DAT_00c21b70 + param_2 * 2) = (ushort)(param_4 << 0xe) | param_3;
    return;
  }
  if ((uVar1 >> 0xe != 2) && (uVar1 >> 0xe != 1)) {
    *(ushort *)(&DAT_00c215f6 + DAT_00c215f0 * 2) = (ushort)(param_4 << 0xe) | param_3;
    *(undefined2 *)(&DAT_00c215f8 + DAT_00c215f0 * 2) = 0;
    DAT_00c215f0 = DAT_00c215f0 + 1;
    return;
  }
  *(ushort *)(&DAT_00c215f8 + DAT_00c215f0 * 2) = uVar1;
  *(ushort *)(&DAT_00c215fa + DAT_00c215f0 * 2) = (ushort)(param_4 << 0xe) | param_3;
  *(undefined2 *)(&DAT_00c215fc + DAT_00c215f0 * 2) = 0;
  uVar1 = (ushort)DAT_00c215f0;
  DAT_00c215f0 = DAT_00c215f0 + 3;
  *(ushort *)((int)&DAT_00c21b70 + param_2 * 2) = uVar1 | 0xc000;
  return;
}

