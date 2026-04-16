/*
 * Decompiled function
 * Entry address: 0x452820
 * Signature: undefined FUN_00452820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: thunk_FUN_01561710 @ 0x44d3e0 | (global)
 * CALLEE: thunk_FUN_015646a0 @ 0x452160 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_00452820(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7,int param_8,int param_9,undefined4 param_10)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_20;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar2 = param_7;
  if (*(int *)(in_ECX + 0x804 + param_9 * 4) != 0) {
    if ((char)param_8 == '\0') {
      iVar5 = *(int *)(in_ECX + 0x10c4 + param_9 * 4);
      iStack_20 = *(int *)(in_ECX + 0xfa4 + param_9 * 4);
    }
    else {
      iStack_20 = *(int *)(in_ECX + 0x10c4 + param_9 * 4);
      iVar5 = 0;
    }
    if (iVar5 < iStack_20) {
      iVar6 = iVar5 * 0x1c;
      iStack_20 = iStack_20 - iVar5;
      iVar5 = param_9;
      do {
        iVar4 = *(int *)(in_ECX + 0x804 + iVar5 * 4);
        iVar7 = iVar4 + iVar6;
        fVar1 = (float)(int)*(short *)(iVar4 + 8 + iVar6) * 0.125;
        if ((((param_1 <= fVar1) && (fVar1 < param_2 != (fVar1 == param_2))) &&
            (fVar1 = (float)(int)*(short *)(iVar7 + 10) * 0.125, param_3 <= fVar1)) &&
           (((fVar1 < param_4 != (fVar1 == param_4) &&
             (iVar4 = FUN_00420a10(auStack_18), iVar5 = param_9, param_5 <= *(float *)(iVar4 + 8)))
            && ((iVar4 = FUN_00420a10(auStack_c), iVar5 = param_9,
                *(float *)(iVar4 + 8) < param_6 != (*(float *)(iVar4 + 8) == param_6) &&
                (cVar3 = thunk_FUN_01561710(iVar7), iVar5 = param_9, cVar3 != '\0')))))) {
          if ((char)param_10 == '\0') {
            bVar8 = (*(byte *)(iVar7 + 0x18) >> 5 & 1) == (byte)iVar2;
          }
          else {
            bVar8 = ((*(byte *)(iVar7 + 0x18) >> 5 ^ *(byte *)(iVar7 + 0x19)) & 1) == 0;
          }
          if (!bVar8) {
            thunk_FUN_015646a0(iVar7,&param_8,&param_7,iVar2,param_10);
            while (iVar5 = param_9, param_8 != 0) {
              thunk_FUN_015646a0(param_8,&param_8,0,iVar2,param_10);
            }
            while (param_9 = iVar5, param_7 != 0) {
              thunk_FUN_015646a0(param_7,&param_7,0,iVar2,param_10);
              iVar5 = param_9;
            }
          }
        }
        iVar6 = iVar6 + 0x1c;
        iStack_20 = iStack_20 + -1;
      } while (iStack_20 != 0);
    }
  }
  return;
}

