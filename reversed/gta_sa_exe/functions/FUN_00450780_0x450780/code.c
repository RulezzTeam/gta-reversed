/*
 * Decompiled function
 * Entry address: 0x450780
 * Signature: undefined FUN_00450780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

undefined4 *
FUN_00450780(undefined4 *param_1,uint param_2,ushort param_3,float *param_4,undefined1 *param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  int iVar11;
  float10 fVar12;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (((((short)param_2 == -1) || (param_3 == 0xffff)) ||
      (piVar1 = (int *)(in_ECX + 0x804 + (param_2 & 0xffff) * 4), *piVar1 == 0)) ||
     (*(int *)(in_ECX + 0x804 + (uint)param_3 * 4) == 0)) {
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 0;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 1;
  }
  iVar11 = (param_2 >> 0x10) * 0x1c + *piVar1;
  iVar5 = FUN_00420a10(&fStack_24);
  iVar6 = FUN_00420a10(&fStack_30);
  fVar2 = *(float *)(iVar5 + 4);
  fVar3 = *(float *)(iVar6 + 4);
  pfVar7 = (float *)FUN_00420a10(auStack_18);
  fVar4 = *pfVar7;
  pfVar7 = (float *)FUN_00420a10(auStack_c);
  fVar12 = (float10)fpatan(-((float10)fVar4 - (float10)*pfVar7),(float10)(fVar2 - fVar3));
  *param_4 = (float)(fVar12 * (float10)57.295776);
  if (*(char *)(iVar11 + 0x16) == '\0') {
    FUN_00420a10(param_1);
    return param_1;
  }
  pfVar7 = (float *)FUN_00420a10(auStack_c);
  pfVar8 = (float *)FUN_00420a10(auStack_18);
  fStack_30 = *pfVar7 - *pfVar8;
  iVar5 = FUN_00420a10(auStack_c);
  iVar6 = FUN_00420a10(auStack_18);
  fStack_2c = *(float *)(iVar5 + 4) - *(float *)(iVar6 + 4);
  FUN_0059c910();
  fStack_20 = -fStack_30;
  fStack_24 = fStack_2c;
  uStack_1c = 0;
  uVar9 = FUN_0040fec0(auStack_c,&fStack_24,(float)*(byte *)(iVar11 + 0x16) * 0.0625 + 2.7);
  uVar10 = FUN_00420a10(auStack_18);
  FUN_0040fe30(param_1,uVar10,uVar9);
  return param_1;
}

