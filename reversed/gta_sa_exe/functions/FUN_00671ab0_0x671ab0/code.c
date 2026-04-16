/*
 * Decompiled function
 * Entry address: 0x671ab0
 * Signature: undefined FUN_00671ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00669690 @ 0x669690 | (global)
 * CALLEE: FUN_0066edc0 @ 0x66edc0 | (global)
 * CALLEE: FUN_0065ef30 @ 0x65ef30 | (global)
 * CALLEE: FUN_0065f3a0 @ 0x65f3a0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float10 | float10
 */

int FUN_00671ab0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  if (((*(byte *)(in_ECX + 0x13) & 4) != 0) &&
     (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 != 0x2c0)) {
    iVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
    return iVar2;
  }
  if ((char)in_ECX[0x12] != '\0') {
    if (*(char *)((int)in_ECX + 0x49) != '\0') {
      in_ECX[0x10] = DAT_00b7cb84;
      *(undefined1 *)((int)in_ECX + 0x49) = 0;
    }
    if (((uint)(in_ECX[0x11] + in_ECX[0x10]) <= DAT_00b7cb84) &&
       (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 != 0xcb)) {
      cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
      if (cVar1 != '\0') {
        iVar2 = FUN_00669690(0xcb,param_1);
        return iVar2;
      }
      goto LAB_00671ca7;
    }
  }
  if ((in_ECX[0x13] & 8U) == 0) goto LAB_00671ca7;
  if (((in_ECX[0x13] & 0x20U) == 0) ||
     (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 != 0x39e)) {
    if (((*(byte *)(in_ECX + 0x13) & 0x40) != 0) &&
       (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 == 0x39e)) {
      fVar3 = (float10)FUN_0066edc0(param_1,0);
      if (fVar3 < (float10)0.0) {
        in_ECX[0x13] = in_ECX[0x13] & 0xffffffbf;
        fVar3 = (float10)FUN_0065ef30(in_ECX[6]);
        FUN_0065f3a0((float)fVar3);
        iVar2 = FUN_00669690(900,param_1);
        return iVar2;
      }
      goto LAB_00671ba0;
    }
  }
  else {
    fVar3 = (float10)FUN_0066edc0(param_1,1);
    if (fVar3 < (float10)0.0) {
      fVar3 = (float10)FUN_0065ef30(in_ECX[6]);
    }
LAB_00671ba0:
    FUN_0065f3a0((float)fVar3);
  }
  if ((((in_ECX[0x13] & 0x10U) != 0) && ((in_ECX[0x13] & 0x20U) == 0)) &&
     (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 != 0x387)) {
    fVar3 = (float10)FUN_0066edc0(param_1,1);
    if ((float10)0.0 <= fVar3) {
      in_ECX[0x13] = in_ECX[0x13] & 0xffffffafU | 0x20;
      iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if (iVar2 != 0x39e) {
        iVar2 = FUN_00669690(0x39e,param_1);
        FUN_0065f3a0((float)fVar3);
        return iVar2;
      }
      FUN_0065f3a0((float)fVar3);
    }
  }
LAB_00671ca7:
  return in_ECX[2];
}

