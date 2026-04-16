/*
 * Decompiled function
 * Entry address: 0x6d16a0
 * Signature: undefined FUN_006d16a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0056eab0 @ 0x56eab0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609710 @ 0x609710 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_0065da70 @ 0x65da70 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int * | int
 */

void FUN_006d16a0(int param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x460);
  if (*(int *)(in_ECX + 0x460) != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = param_1;
  FUN_00571b70(piVar1);
  if (((*(byte *)(in_ECX + 0x428) & 0x80) != 0) &&
     (iVar4 = FUN_0056e210(0xffffffff), param_1 == iVar4)) {
    *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0x7f;
    switch(*(undefined2 *)(in_ECX + 0x22)) {
    case 0x1a0:
      FUN_0056eab0(0x14);
      break;
    case 0x1a4:
    case 0x1b6:
      (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] = (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] + 0xc;
      break;
    case 0x1ab:
      fVar2 = (float)DAT_00b7cee8;
      if (fVar2 <= *(float *)(param_1 + 0x548)) {
        fVar2 = *(float *)(param_1 + 0x548);
      }
      *(float *)(param_1 + 0x548) = fVar2;
      break;
    case 0x1c9:
      cVar3 = FUN_005df8f0();
      if ((cVar3 == '\0') || (cVar3 = FUN_00609710(2,1), cVar3 != '\0')) {
        FUN_004087e0(0x14d,2);
      }
      break;
    case 0x24c:
      FUN_0055c180(0xf5,0x42200000);
      break;
    case 0x254:
    case 0x255:
    case 0x256:
    case 599:
      FUN_004087e0(0x15d,2);
      *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) | 0x80;
    }
  }
  if (*(int *)(in_ECX + 0x590) == 9) {
    iVar4 = *(int *)(in_ECX + 0x14);
    fVar2 = *(float *)(param_1 + 0x8c) * -0.02;
    FUN_005429f0(fVar2 * *(float *)(iVar4 + 0x20),fVar2 * *(float *)(iVar4 + 0x24),
                 fVar2 * *(float *)(iVar4 + 0x28));
    return;
  }
  FUN_0065da70(0,0,*(float *)(param_1 + 0x8c) * -0.02,
               *(float *)(*(int *)(param_1 + 0x14) + 0x30) -
               *(float *)(*(int *)(in_ECX + 0x14) + 0x30),
               *(float *)(*(int *)(param_1 + 0x14) + 0x34) -
               *(float *)(*(int *)(in_ECX + 0x14) + 0x34),0);
  return;
}

