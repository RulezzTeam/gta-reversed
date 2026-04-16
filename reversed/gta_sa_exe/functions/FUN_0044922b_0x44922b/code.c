/*
 * Decompiled function
 * Entry address: 0x44922b
 * Signature: undefined FUN_0044922b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448ee0 @ 0x448ee0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: short * | short
 */

void FUN_0044922b(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short *psVar7;
  char cVar8;
  undefined4 *puVar9;
  int in_ECX;
  float *pfVar10;
  int *unaff_EBP;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack0000000c;
  int iStack00000010;
  int in_stack_00000054;
  
  iVar11 = unaff_EBP[2];
  if (iVar11 != 0) {
    iStack00000010 = iVar11 * 0xa18;
    do {
      iVar13 = iVar11 + -1;
      iVar11 = iVar11 + -1;
      iStack00000010 = iStack00000010 + -0xa18;
      if ((((-1 < *(char *)(iVar13 + unaff_EBP[1])) &&
           (iVar13 = *unaff_EBP + iStack00000010, iVar13 != 0)) && (iVar13 != in_stack_00000054)) &&
         (iStack0000000c = iVar11, cVar8 = FUN_00448ee0(iVar13), cVar8 != '\0')) {
        iVar11 = FUN_00535300();
        psVar7 = *(short **)(iVar11 + 0x2c);
        iVar12 = 0;
        iVar11 = iStack0000000c;
        if (0 < *psVar7) {
          do {
            puVar9 = (undefined4 *)
                     FUN_0059c890(&stack0x00000044,*(undefined4 *)(iVar13 + 0x14),
                                  *(int *)(psVar7 + 4) + iVar12 * 0x14);
            cVar8 = FUN_004487d0(*puVar9,puVar9[1],puVar9[2],0);
            if (cVar8 == '\0') {
              iVar11 = *(int *)(iVar13 + 0x14);
              pfVar10 = (float *)(iVar11 + 0x30);
              if (iVar11 == 0) {
                pfVar10 = (float *)(iVar13 + 4);
              }
              fVar1 = *(float *)(in_ECX + 0x2c);
              fVar2 = *(float *)(in_ECX + 0x28);
              fVar3 = *pfVar10;
              if (iVar11 == 0) {
                iVar11 = iVar13 + 4;
              }
              else {
                iVar11 = iVar11 + 0x30;
              }
              fVar4 = *(float *)(in_ECX + 0x34);
              fVar5 = *(float *)(in_ECX + 0x30);
              fVar6 = *(float *)(iVar11 + 4);
              FUN_0059c910();
              fVar4 = DAT_00b7cb5c * (fVar6 - (fVar4 + fVar5) * 0.5) * 0.02;
              fVar5 = DAT_00b7cb5c * 0.0;
              *(float *)(iVar13 + 0x44) =
                   (fVar3 - (fVar1 + fVar2) * 0.5) * 0.02 * DAT_00b7cb5c + *(float *)(iVar13 + 0x44)
              ;
              *(float *)(iVar13 + 0x48) = fVar4 + *(float *)(iVar13 + 0x48);
              *(float *)(iVar13 + 0x4c) = fVar5 + *(float *)(iVar13 + 0x4c);
              iVar12 = (int)*psVar7;
            }
            iVar12 = iVar12 + 1;
            iVar11 = iStack0000000c;
          } while (iVar12 < *psVar7);
        }
      }
    } while (iVar11 != 0);
  }
  return;
}

