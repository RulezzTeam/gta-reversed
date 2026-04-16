/*
 * Decompiled function
 * Entry address: 0x6a38a0
 * Signature: undefined FUN_006a38a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float | float
 */

void FUN_006a38a0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float fVar4;
  
  uVar1 = in_ECX[0x21c];
  if (DAT_00b7cb84 < uVar1) {
    if ((uVar1 != 0) && (uVar1 - 500 < DAT_00b7cb84)) {
      cVar2 = (**(code **)(*in_ECX + 0x98))(2);
      if ((cVar2 == '\0') && ((*(byte *)((int)in_ECX + 0x486) & 1) == 0)) {
        cVar2 = (**(code **)(*in_ECX + 0x90))(2);
        if (cVar2 == '\0') {
          iVar3 = (DAT_00b7cb84 - in_ECX[0x21c]) + 500;
          fVar4 = (float)iVar3;
          if (iVar3 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar4 = 1.0 - fVar4 * 0.002;
        }
        else {
          in_ECX[0x21c] = DAT_00b7cb84;
          fVar4 = 0.0;
        }
        (**(code **)(*in_ECX + 0x6c))(0,10,2,fVar4,1);
      }
      cVar2 = (**(code **)(*in_ECX + 0x98))(3);
      if ((cVar2 == '\0') && ((*(byte *)((int)in_ECX + 0x486) & 4) == 0)) {
        cVar2 = (**(code **)(*in_ECX + 0x90))(3);
        if (cVar2 == '\0') {
          iVar3 = (DAT_00b7cb84 - in_ECX[0x21c]) + 500;
          fVar4 = (float)iVar3;
          if (iVar3 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar4 = 1.0 - fVar4 * 0.002;
        }
        else {
          in_ECX[0x21c] = DAT_00b7cb84;
          fVar4 = 0.0;
        }
        (**(code **)(*in_ECX + 0x6c))(0,8,3,fVar4,1);
        return;
      }
    }
  }
  else if (in_ECX[0x21d] != 0) {
    cVar2 = (**(code **)(*in_ECX + 0x98))(2);
    if ((cVar2 == '\0') && ((*(byte *)((int)in_ECX + 0x486) & 1) == 0)) {
      (**(code **)(*in_ECX + 0x6c))(0,10,2,0,1);
    }
    cVar2 = (**(code **)(*in_ECX + 0x98))(3);
    if ((cVar2 == '\0') && ((*(byte *)((int)in_ECX + 0x486) & 4) == 0)) {
      (**(code **)(*in_ECX + 0x6c))(0,8,3,0,1);
    }
    in_ECX[0x21d] = 0;
    in_ECX[0x21c] = 0;
  }
  return;
}

