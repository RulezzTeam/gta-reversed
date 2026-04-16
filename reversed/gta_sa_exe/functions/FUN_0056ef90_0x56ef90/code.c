/*
 * Decompiled function
 * Entry address: 0x56ef90
 * Signature: undefined FUN_0056ef90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0070d490 @ 0x70d490 | (global)
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

/* WARNING: Removing unreachable block (ram,0x0056f0b8) */

void FUN_0056ef90(uint param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  char *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  int iStack_18;
  int iStack_c;
  int iStack_8;
  
  iVar5 = param_1;
  if (*in_ECX != '\0') {
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,8);
    (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)(&DAT_00c3e000)[DAT_008cdf1c]);
    if (param_1 == 0) {
      uVar7 = 0;
      uVar8 = 0xff;
      param_1 = 0x32;
    }
    else {
      uVar7 = 0x32;
      uVar8 = 0;
      param_1 = 0xff;
    }
    iVar5 = iVar5 * 0x14;
    puVar6 = &DAT_00b9b92c;
    iVar4 = iVar5;
    do {
      *(undefined4 *)(&DAT_00b9b958 + iVar4) = *(undefined4 *)(&DAT_00b9b954 + iVar4);
      *(undefined4 *)(&DAT_00b9b930 + iVar4) = *(undefined4 *)((int)&DAT_00b9b92c + iVar4);
      *(undefined4 *)(&DAT_00b9b908 + iVar4) = *puVar6;
      puVar6 = puVar6 + -1;
      iVar4 = iVar4 + -4;
    } while (0xb9b91f < (int)puVar6);
    *(undefined4 *)(&DAT_00b9b948 + iVar5) = *(undefined4 *)(in_ECX + 4);
    uVar3 = DAT_00b7cb84;
    *(undefined4 *)(&DAT_00b9b920 + iVar5) = *(undefined4 *)(in_ECX + 8);
    *(undefined4 *)(&DAT_00b9b8f8 + iVar5) = uVar3;
    iStack_8 = 5;
    iVar4 = iVar5;
    do {
      iStack_18 = 0;
      fVar9 = (float10)fsin((float10)(*(uint *)(&DAT_00b9b8f8 + iVar5) & 0x3ff) *
                            (float10)0.0061359233);
      fVar1 = (float)(fVar9 * (float10)0.2 + (float10)1.0);
      do {
        iStack_c = 0;
        fVar2 = (float)iStack_18 * 10.0 + 20.0;
        do {
          fVar9 = (float10)iStack_c * (float10)1.5707964 + (float10)0.7853982;
          fVar10 = (float10)fcos(fVar9);
          fVar9 = (float10)fsin(fVar9);
          FUN_0070d490((float)(((float10)*(float *)(&DAT_00b9b948 + iVar4) + (float10)1.0) *
                               (float10)DAT_00c17044 * (float10)0.5 +
                              fVar9 * (float10)fVar2 * (float10)fVar1),
                       (float)(((float10)*(float *)(&DAT_00b9b920 + iVar4) + (float10)1.0) *
                               (float10)DAT_00c17048 * (float10)0.5 +
                              fVar10 * (float10)fVar2 * (float10)fVar1),0x42c80000,0x41700000,
                       0x41700000,uVar7,uVar8,param_1,0xff,0x3c23d70a,0,0xff);
          iStack_c = iStack_c + 1;
        } while (iStack_c < 4);
        iStack_18 = iStack_18 + 1;
      } while (iStack_18 < 3);
      param_1 = param_1 >> 1;
      uVar7 = uVar7 >> 1;
      uVar8 = uVar8 >> 1;
      iVar4 = iVar4 + 4;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  }
  return;
}

