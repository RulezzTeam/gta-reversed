/*
 * Decompiled function
 * Entry address: 0x534e90
 * Signature: undefined FUN_00534e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0072c950 @ 0x72c950 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x00534f2f) */
/* WARNING: Removing unreachable block (ram,0x00534f0a) */
/* WARNING: Removing unreachable block (ram,0x00534f6e) */

void FUN_00534e90(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  if ((((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) && (*(int *)(in_ECX + 0x18) != 0)) &&
     (iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + 4), iVar2 != -0x10)) {
    if (0.5 <= DAT_00c812f0) {
      uVar4 = (uint)*(ushort *)(in_ECX + 0x20) + DAT_00b7cb84 * 8;
      fVar6 = (float10)(uVar4 & 0xfff) * (float10)0.00024414063;
      uVar4 = ((uVar4 & 0xffff) >> 0xc) + 1;
      fVar6 = (fVar6 * (float10)*(float *)(&DAT_008ccf30 + (uVar4 & 0xf) * 4) +
               ((float10)1.0 - fVar6) * (float10)*(float *)(&DAT_008ccf2c + uVar4 * 4) +
              (float10)1.0) * (float10)DAT_00c812f0 * (float10)0.015;
    }
    else {
      uVar4 = DAT_00b7cb84 + in_ECX & 0xfff;
      if (0.2 <= DAT_00c812f0) {
        fVar6 = (float10)fsin((float10)uVar4 * (float10)0.0015332032);
        fVar6 = fVar6 * (float10)0.008;
      }
      else {
        fVar6 = (float10)fsin((float10)uVar4 * (float10)0.0015332032);
        fVar6 = fVar6 * (float10)0.005;
      }
    }
    pfVar3 = (float *)(iVar2 + 0x30);
    *pfVar3 = (float)fVar6;
    if ((*(ushort *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x12) & 0x7800) == 0x1000) {
      *pfVar3 = DAT_00c812f0 * 0.03 + *pfVar3;
    }
    pfVar1 = (float *)(iVar2 + 0x34);
    *pfVar1 = *pfVar3;
    *pfVar3 = DAT_00c813e0 * *pfVar3;
    *pfVar1 = DAT_00c813e4 * *pfVar1;
    if (*(int *)(in_ECX + 0x14) == 0) {
      puVar5 = (undefined4 *)(in_ECX + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    FUN_0072c950(*puVar5,puVar5[1],puVar5[2],pfVar3,pfVar1);
    if (*(int *)(in_ECX + 0x18) != 0) {
      FUN_007f0910(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
    }
  }
  return;
}

