/*
 * Decompiled function
 * Entry address: 0x6d2a80
 * Signature: undefined FUN_006d2a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_004aa730 @ 0x4aa730 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_006d2a80(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  char *pcVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if (*(int *)(in_ECX + 0x594) != 4) {
    if (((650.0 <= *(float *)(in_ECX + 0x4c0)) || (*(float *)(in_ECX + 0x4c0) < 250.0)) ||
       ((*(uint *)(in_ECX + 0x40) & 0x100) != 0)) {
      if (*(int *)(in_ECX + 0x578) != 0) {
        FUN_004aa3f0();
        *(undefined4 *)(in_ECX + 0x578) = 0;
      }
    }
    else {
      if (*(int *)(in_ECX + 0x18) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
      }
      if ((*(int *)(in_ECX + 0x578) == 0) && (iVar2 != 0)) {
        iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
        uStack_18 = *(undefined4 *)(iVar1 + 0x54);
        uStack_14 = *(undefined4 *)(iVar1 + 0x58);
        uStack_10 = *(undefined4 *)(iVar1 + 0x5c);
        if (*(char *)(*(int *)(in_ECX + 900) + 0x75) == 'E') {
          pcVar4 = "overheat_car_electric";
        }
        else {
          pcVar4 = "overheat_car";
        }
        iVar2 = FUN_004a9be0(pcVar4,&uStack_18,iVar2,0);
        *(int *)(in_ECX + 0x578) = iVar2;
        if (iVar2 != 0) {
          FUN_004aa2f0();
        }
      }
      if (*(int *)(in_ECX + 0x578) != 0) {
        FUN_004aa6c0(1,1.0 - (*(float *)(in_ECX + 0x4c0) - 250.0) * 0.0025);
        puVar3 = (undefined4 *)FUN_0040fec0(auStack_c,in_ECX + 0x44,0x42480000);
        uStack_18 = *puVar3;
        uStack_14 = puVar3[1];
        uStack_10 = puVar3[2];
        FUN_004aa730(&uStack_18);
        return;
      }
    }
  }
  return;
}

