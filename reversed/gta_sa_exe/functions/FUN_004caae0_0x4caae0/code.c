/*
 * Decompiled function
 * Entry address: 0x4caae0
 * Signature: undefined FUN_004caae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb4e9e4 | DAT_00b4e9e4 | read | type:— | value:../../data/globals/DAT_00b4e9e4/code.c | xrefs:../../data/globals/DAT_00b4e9e4/references.md
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

bool FUN_004caae0(int *param_1,int param_2)

{
  byte bVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int *piVar4;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)*in_EAX;
  piStack_2c = in_EAX;
  if ((int *)*in_EAX != in_EAX) {
    do {
      piStack_2c = piVar3;
      piVar3 = (int *)*piStack_2c;
    } while ((int *)*piStack_2c != piStack_2c);
  }
  if ((char)piStack_2c[8] == '\x02') {
    if (*(int *)(DAT_00b4e9e0 + 0x1c + (int)piStack_2c) == 0) {
      piStack_30 = DAT_00c97c30;
    }
    else {
      piStack_30 = *(int **)(DAT_00b4e9e0 + (int)piStack_2c);
    }
  }
  else {
    bVar1 = *(byte *)(DAT_00b4e9e0 + 9 + (int)piStack_2c);
    piVar3 = *(int **)(DAT_00b4e9e0 + (int)piStack_2c);
    if ((bVar1 & 0xf) == 0) {
      (**(code **)(*piVar3 + 0x48))(piVar3,0,&piStack_30);
    }
    else {
      (**(code **)(*piVar3 + 0x48))(piVar3,bVar1 >> 4,0,&piStack_30);
    }
  }
  piVar3 = (int *)*DAT_00b4e9e4;
  piVar4 = DAT_00b4e9e4;
  if ((int *)*DAT_00b4e9e4 != DAT_00b4e9e4) {
    do {
      piVar4 = piVar3;
      piVar3 = (int *)*piVar4;
    } while ((int *)*piVar4 != piVar4);
  }
  if ((char)piVar4[8] == '\x02') {
    if (*(int *)(DAT_00b4e9e0 + 0x1c + (int)piVar4) == 0) {
      piStack_34 = DAT_00c97c30;
    }
    else {
      piStack_34 = *(int **)(DAT_00b4e9e0 + (int)piVar4);
    }
  }
  else {
    bVar1 = *(byte *)(DAT_00b4e9e0 + 9 + (int)piVar4);
    piVar3 = *(int **)(DAT_00b4e9e0 + (int)piVar4);
    if ((bVar1 & 0xf) == 0) {
      (**(code **)(*piVar3 + 0x48))(piVar3,0,&piStack_34);
    }
    else {
      (**(code **)(*piVar3 + 0x48))(piVar3,bVar1 >> 4,0,&piStack_34);
    }
  }
  iStack_10 = (int)(short)in_EAX[7];
  iStack_28 = (int)*(short *)((int)in_EAX + 0x1e);
  iStack_8 = iStack_10 + in_EAX[3];
  iStack_4 = in_EAX[4] + iStack_28;
  if (param_2 == 0) {
    iStack_20 = (int)(short)DAT_00b4e9e4[7] + *param_1;
    iStack_1c = (int)*(short *)((int)DAT_00b4e9e4 + 0x1e) + param_1[1];
    iStack_18 = in_EAX[3] + iStack_20;
    iStack_14 = in_EAX[4] + iStack_1c;
  }
  else {
    iStack_20 = (int)(short)DAT_00b4e9e4[7] + *param_1;
    iStack_1c = (int)*(short *)((int)DAT_00b4e9e4 + 0x1e) + param_1[1];
    iStack_18 = param_1[2] + iStack_20;
    iStack_14 = param_1[3] + iStack_1c;
  }
  iStack_c = iStack_28;
  if (((char)piVar4[8] == '\x02') || ((char)piVar4[8] == '\x05')) {
    if (((char)piStack_2c[8] == '\x02') || ((char)piStack_2c[8] == '\x05')) {
      piVar3 = (int *)0x0;
      if (param_2 == 0) {
        if ((DAT_00c9bff4 & 0x1000100) != 0) {
          piVar3 = (int *)0x1;
        }
      }
      else if ((DAT_00c9bff4 & 0x2000200) != 0) {
        piVar3 = (int *)0x2;
      }
      iVar2 = (**(code **)(*DAT_00c97c28 + 0x88))
                        (DAT_00c97c28,piStack_30,&iStack_10,piStack_34,&iStack_20);
    }
    else {
      piVar3 = &iStack_28;
      iStack_24 = iStack_28;
      iStack_28 = iStack_10;
      iStack_c = iStack_24;
      iVar2 = (**(code **)(*DAT_00c97c28 + 0x78))(DAT_00c97c28,piStack_30,&iStack_10,piStack_34);
    }
  }
  else if (((char)piStack_2c[8] == '\x02') || ((char)piStack_2c[8] == '\x05')) {
    piVar3 = piStack_34;
    iVar2 = (**(code **)(*DAT_00c97c28 + 0x80))(DAT_00c97c28,piStack_30);
  }
  else {
    piVar3 = &iStack_28;
    iStack_24 = iStack_28;
    iStack_28 = iStack_10;
    iStack_c = iStack_24;
    iVar2 = (**(code **)(*DAT_00c97c28 + 0x78))(DAT_00c97c28,piStack_30,&iStack_10,piStack_34);
  }
  if ((char)piVar4[8] != '\x02') {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (*(char *)(unaff_EBX + 0x20) != '\x02') {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return -1 < iVar2;
}

