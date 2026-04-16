/*
 * Decompiled function
 * Entry address: 0x760df0
 * Signature: undefined FUN_00760df0(int param_1, int param_2, undefined4 * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007588d0 @ 0x7588d0 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007fc320 @ 0x7fc320 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void __cdecl FUN_00760df0(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  float *pfVar6;
  bool bVar7;
  int local_4;
  
  puVar4 = param_3;
  *param_3 = 0;
  if (param_2 != 1) {
    uVar3 = *(uint *)(*(int *)(DAT_00c97b24 + 4) + 8);
    if ((char)uVar3 < '\0') {
      *(byte *)((int)param_3 + 1) = *(byte *)((int)param_3 + 1) & 0xf | 0x20;
    }
    else if ((uVar3 & 4) != 0) {
      *(byte *)((int)param_3 + 1) = *(byte *)((int)param_3 + 1) & 0xf | 0x10;
    }
    if ((uVar3 & 8) != 0) {
      *(byte *)((int)param_3 + 2) = *(byte *)((int)param_3 + 2) | 0x10;
    }
    if ((uVar3 & 0x10) != 0) {
      *(byte *)((int)param_3 + 2) = *(byte *)((int)param_3 + 2) | 0x20;
    }
    bVar7 = (uVar3 & 0x40) == 0;
    goto LAB_00760f99;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = *(uint *)(iVar2 + 8);
  if (((*(int *)(iVar2 + 0x18) != 1) && (*(short *)(param_1 + 0x50) != *(short *)(param_1 + 0x52)))
     && (*(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x58) != 0.0)) {
    *(byte *)((int)param_3 + 2) = *(byte *)((int)param_3 + 2) | 1;
  }
  *(byte *)((int)param_3 + 1) = *(byte *)((int)param_3 + 1) & 0xf ^ *(char *)(iVar2 + 0x1c) << 4;
  if ((uVar3 & 8) != 0) {
    *(byte *)((int)param_3 + 2) = *(byte *)((int)param_3 + 2) | 0x10;
  }
  if ((uVar3 & 0x10) != 0) {
    uVar5 = FUN_007588d0(iVar2);
    bVar1 = *(byte *)((int)puVar4 + 2);
    *(byte *)((int)puVar4 + 2) = bVar1 | 0x20;
    if ((uVar5 & 0xfff) != 0) {
      bVar7 = (uVar3 & 0x40) == 0;
      *(byte *)((int)puVar4 + 2) = bVar1 | 0x60;
      goto LAB_00760f99;
    }
    pfVar6 = (float *)FUN_007f0990(*(undefined4 *)(param_1 + 4));
    if (((uint)pfVar6[3] & 0x20001) == 0) {
      param_3 = (undefined4 *)(pfVar6[2] * pfVar6[2] + pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6);
      if (((int)param_3 < 0x3f8cccce) && (0x3f666665 < (int)param_3)) {
        param_3 = (undefined4 *)
                  (pfVar6[6] * pfVar6[6] + pfVar6[5] * pfVar6[5] + pfVar6[4] * pfVar6[4]);
        if (((int)param_3 < 0x3f8cccce) && (0x3f666665 < (int)param_3)) {
          param_3 = (undefined4 *)
                    (pfVar6[10] * pfVar6[10] + pfVar6[9] * pfVar6[9] + pfVar6[8] * pfVar6[8]);
          if (((int)param_3 < 0x3f8cccce) && (0x3f666665 < (int)param_3)) goto LAB_00760f52;
        }
      }
      *(byte *)((int)puVar4 + 2) = *(byte *)((int)puVar4 + 2) | 0x40;
    }
  }
LAB_00760f52:
  bVar7 = (uVar3 & 0x40) == 0;
LAB_00760f99:
  if (!bVar7) {
    *(byte *)((int)puVar4 + 2) = *(byte *)((int)puVar4 + 2) | 0x80;
  }
  FUN_007fc320(0x1c,&local_4);
  if (local_4 != 0) {
    (**(code **)(DAT_00c97b24 + 0x24))(0x10,&param_3);
    if (param_3 == (undefined4 *)0x1) {
      *(byte *)((int)puVar4 + 3) = *(byte *)((int)puVar4 + 3) & 0xfd | 1;
    }
    else {
      if (param_3 == (undefined4 *)0x2) {
        *(byte *)((int)puVar4 + 3) = *(byte *)((int)puVar4 + 3) & 0xfe | 2;
        return;
      }
      if (param_3 == (undefined4 *)0x3) {
        *(byte *)((int)puVar4 + 3) = *(byte *)((int)puVar4 + 3) | 3;
        return;
      }
    }
  }
  return;
}

