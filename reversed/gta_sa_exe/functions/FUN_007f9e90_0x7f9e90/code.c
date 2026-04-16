/*
 * Decompiled function
 * Entry address: 0x7f9e90
 * Signature: undefined FUN_007f9e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

bool FUN_007f9e90(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *piStack_4;
  
  piStack_4 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    bVar1 = *(byte *)(*param_2 + DAT_00b4e9e0 + 9);
    piVar2 = *(int **)(*param_2 + DAT_00b4e9e0);
    if ((bVar1 & 0xf) == 0) {
      (**(code **)(*piVar2 + 0x48))(piVar2,0,&piStack_4);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(piVar2,bVar1 >> 4,0,&piStack_4);
    }
  }
  piVar2 = DAT_00c97c28;
  if ((int *)(&DAT_00c98090)[param_1] == piStack_4) {
    bVar4 = true;
  }
  else {
    (&DAT_00c98090)[param_1] = piStack_4;
    iVar3 = (**(code **)(*piVar2 + 0x94))(piVar2,param_1,piStack_4);
    bVar4 = -1 < iVar3;
  }
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 8))(piStack_4);
  }
  return bVar4;
}

