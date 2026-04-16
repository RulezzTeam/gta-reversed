/*
 * Decompiled function
 * Entry address: 0x441770
 * Signature: undefined FUN_00441770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_004416e0 @ 0x4416e0 | (global)
 * CALLEE: FUN_00609f10 @ 0x609f10 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00441770(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 auStack_c [12];
  
  if ((param_1 != '\0') || (((byte)DAT_00b7cb4c & 0x1f) == 0x12)) {
    iVar2 = FUN_0056e010(auStack_c,0xffffffff);
    if (*(float *)(iVar2 + 8) <= 950.0) {
      FUN_0056e210(0xffffffff);
      iVar2 = FUN_00601070();
      if (iVar2 == 0) {
        iVar2 = FUN_0056e210(0xffffffff);
        if (*(int **)(iVar2 + 0x480) == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)(iVar2 + 0x480);
        }
        if (*(int *)(iVar2 + 0x2c) < 4) {
          fVar4 = (float10)FUN_00558e40(0xb5);
          if (fVar4 < (float10)1.0 != (fVar4 == (float10)1.0)) {
            puVar3 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
            cVar1 = FUN_004416e0(&DAT_008a5ec8,10,*puVar3,puVar3[1],puVar3[2]);
            if (cVar1 != '\0') {
              uVar5 = 4;
              FUN_0056e210(0xffffffff,4);
              FUN_00609f10(uVar5);
              if (param_1 != '\0') {
                iVar2 = FUN_0056e230(0xffffffff);
                *(undefined4 *)(iVar2 + 0xc) = 0;
              }
            }
          }
          fVar4 = (float10)FUN_00558e40(0xb5);
          if (fVar4 < (float10)0.0 != (fVar4 == (float10)0.0)) {
            puVar3 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
            cVar1 = FUN_004416e0(&DAT_008a5e58,9,*puVar3,puVar3[1],puVar3[2]);
            if (cVar1 != '\0') {
              uVar5 = 4;
              FUN_0056e210(0xffffffff,4);
              FUN_00609f10(uVar5);
              if (param_1 != '\0') {
                iVar2 = FUN_0056e230(0xffffffff);
                *(undefined4 *)(iVar2 + 0xc) = 0;
              }
            }
          }
        }
      }
    }
  }
  return;
}

