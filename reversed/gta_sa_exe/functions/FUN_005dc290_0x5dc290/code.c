/*
 * Decompiled function
 * Entry address: 0x5dc290
 * Signature: undefined FUN_005dc290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401a13 @ 0x6f9de0 | (global)
 * CALLEE: FUN_005dc210 @ 0x5dc210 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005db590 @ 0x5db590 | (global)
 * TYPE: float * | float
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

float * FUN_005dc290(float *param_1,float *param_2,float *param_3,byte param_4,undefined1 param_5,
                    byte param_6,byte param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort *puVar11;
  int iVar12;
  float *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = fVar2;
  in_ECX[5] = fVar3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  in_ECX[6] = *param_3;
  in_ECX[7] = fVar2;
  in_ECX[8] = fVar3;
  *(undefined1 *)((int)in_ECX + 0x47) = param_5;
  *(byte *)((int)in_ECX + 0x46) = param_4;
  *(byte *)(in_ECX + 0x12) = (param_7 & 1) << 1 | *(byte *)(in_ECX + 0x12) & 0xf8 | param_6 & 1;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  pfVar1 = in_ECX + 9;
  *pfVar1 = *param_2 + *param_1 + *param_3;
  in_ECX[10] = fVar2 + fVar4 + fVar6;
  in_ECX[0xb] = fVar3 + fVar5 + fVar7;
  *pfVar1 = *pfVar1 * 0.33333334;
  in_ECX[10] = in_ECX[10] * 0.33333334;
  in_ECX[0xb] = in_ECX[0xb] * 0.33333334;
  in_ECX[0xc] = SQRT((*pfVar1 - *in_ECX) * (*pfVar1 - *in_ECX) +
                     (in_ECX[10] - in_ECX[1]) * (in_ECX[10] - in_ECX[1]) +
                     (in_ECX[0xb] - in_ECX[2]) * (in_ECX[0xb] - in_ECX[2])) * 1.75;
  if ((((uint)in_ECX[0x12] & 2) == 0) || (((uint)in_ECX[0x12] & 1) != 0)) {
    puVar11 = (ushort *)thunk_FUN_00401a13(CONCAT22((short)((uint)pfVar1 >> 0x10),(ushort)param_4));
    FUN_005dc210();
    uVar8 = FUN_00821b40();
    uVar9 = FUN_00821b40();
    uVar10 = FUN_00821b40();
    if ((uint)uVar10 + (uint)uVar9 + (uint)uVar8 != 0) {
      iVar12 = _rand();
      in_ECX[0xd] = (float)iVar12 * 3.051851e-05;
      iVar12 = _rand();
      in_ECX[0xe] = (float)iVar12 * 3.051851e-05;
      iVar12 = _rand();
      *(ushort *)(in_ECX + 0x10) = uVar8;
      *(ushort *)((int)in_ECX + 0x42) = uVar9;
      *(ushort *)(in_ECX + 0x11) = uVar10;
      in_ECX[0xf] = (float)iVar12 * 3.051851e-05;
      FUN_005db590(&DAT_00c03984,&DAT_00c03988 + *puVar11);
      return in_ECX;
    }
    if ((*(byte *)(in_ECX + 0x12) & 2) == 0) {
      return (float *)0x0;
    }
    *(byte *)(in_ECX + 0x12) = *(byte *)(in_ECX + 0x12) & 0xfe;
  }
  FUN_005db590(&DAT_00c03984,&DAT_00c03994);
  return in_ECX;
}

