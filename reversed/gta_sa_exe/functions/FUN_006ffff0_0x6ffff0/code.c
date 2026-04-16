/*
 * Decompiled function
 * Entry address: 0x6ffff0
 * Signature: undefined FUN_006ffff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_006ffff0(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  iVar4 = 0;
  pfVar3 = (float *)&DAT_00c3f6e8;
  while (((pfVar3[-2] != param_1 || (pfVar3[-1] != param_2)) || (*pfVar3 != param_3))) {
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + 1;
    if (0xc3f867 < (int)pfVar3) {
      cVar1 = FUN_005674e0(&param_1,param_3 - 20.0,auStack_2c,auStack_30,1,0,0,0,1,0,0);
      if (cVar1 != '\0') {
        (&DAT_00c3f050)[DAT_00c3f0d4] = uStack_24;
        (&DAT_00c3f6e0)[DAT_00c3f0d4 * 3] = param_1;
        (&DAT_00c3f6e4)[DAT_00c3f0d4 * 3] = param_2;
        uVar2 = DAT_00c3f0d4 + 1 & 0x8000001f;
        (&DAT_00c3f6e8)[DAT_00c3f0d4 * 3] = param_3;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
        }
        DAT_00c3f0d4 = uVar2;
        *param_4 = uStack_24;
        return 1;
      }
      return 0;
    }
  }
  *param_4 = (&DAT_00c3f050)[iVar4];
  return 1;
}

