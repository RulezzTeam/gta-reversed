# Function: `SCCloudSaveStateUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442058` |
| **Signature** | `void SCCloudSaveStateUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x442058` .. `0x442383` |

## Function Metadata

**Comment:**

CloudSaves.cpp:191
DWARF DIE: 27e3de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x442058
 * Signature: void SCCloudSaveStateUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: IsSCSignedIn @ 0x32daf0 | <EXTERNAL>
 * CALLEE: scmainUpdate @ 0x31e380 | <EXTERNAL>
 * CALLEE: cloudStartDownload @ 0x319180 | <EXTERNAL>
 * CALLEE: cloudIsBusy @ 0x31c550 | <EXTERNAL>
 * CALLEE: cloudGetBufferPtr @ 0x32d1b0 | <EXTERNAL>
 * CALLEE: cloudGetBufferLen @ 0x321890 | <EXTERNAL>
 * CALLEE: GenerateGameFilename @ 0x326e60 | C_PcSave
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: cloudGetFree @ 0x32ae70 | <EXTERNAL>
 * CALLEE: cloudStartCheckMod @ 0x327790 | <EXTERNAL>
 * CALLEE: cloudModFind @ 0x31bf50 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: PopulateSlotInfo @ 0x321bc0 | C_PcSave
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFile[16] | OSFile[16
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:191
   DWARF DIE: 27e3de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SCCloudSaveStateUpdate(void)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  OSFileError OVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  int iVar9;
  OSFile local_c0;
  OSFile local_b8 [16];
  long local_38;
  
                    /* Unresolved local var: uint lastTime@[???]
                       Unresolved local var: int currentSaveCheck@[???] */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline bool IsSCCloudAvailable(void) */
  uVar1 = NextCheckTime + 5000;
  uVar4 = OS_TimeMS();
  if (uVar1 < uVar4) {
    bVar3 = IsSCSignedIn();
    TempSignIn = (bool)(bVar3 & 1);
    NextCheckTime = OS_TimeMS();
  }
  if (TempSignIn == false) goto switchD_004420ec_default;
  scmainUpdate();
  switch(CloudSaveState) {
  case 0:
    CloudSaveState = 1;
    break;
  case 1:
    uVar7 = cloudStartDownload(cloudFilename[0]);
    if ((uVar7 & 1) != 0) {
      CloudSaveState = 2;
    }
    break;
  case 2:
    uVar7 = cloudIsBusy();
    if ((uVar7 & 1) != 0) break;
    lVar6 = cloudGetBufferPtr();
    if (lVar6 == 0) goto LAB_00442354;
                    /* Begin: lexical_block_1
                       Unresolved local var: void * data@[???]
                       Unresolved local var: int length@[???] */
    pvVar8 = (void *)cloudGetBufferPtr();
    uVar7 = cloudGetBufferLen();
                    /* Begin: inline void SaveSCCloudGameToDisk(int SlotNum, void * pSaveData, int
                       nBytes) */
    iVar9 = (int)uVar7;
    if (0 < iVar9) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: char[128] saveFilename@[DW_OP_breg31(sp): +8]
                       Unresolved local var: OSFile saveFile@[???] */
      C_PcSave::GenerateGameFilename(&PcSaveHelper,6,(char *)local_b8);
      OVar5 = OS_FileOpen(OSFDA_User,&local_c0,(char *)local_b8,OSFAT_Write);
      uVar7 = (ulong)OVar5;
      if (OVar5 == OSFE_NoError) {
        OS_FileWrite(local_c0,pvVar8,iVar9);
        OVar5 = OS_FileClose(local_c0);
        uVar7 = (ulong)OVar5;
      }
    }
    cloudGetFree(uVar7);
    goto LAB_00442190;
  case 3:
    uVar7 = cloudIsBusy();
    if ((uVar7 & 1) != 0) break;
LAB_00442190:
    cloudStartCheckMod(cloudFilename[0]);
    CloudSaveState = 4;
    break;
  case 4:
    uVar7 = cloudIsBusy();
    if ((uVar7 & 1) == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: cloudMod * find@[???] */
      pvVar8 = (void *)cloudModFind(cloudFilename[0]);
      if (pvVar8 != (void *)0x0) {
        memcpy(myCloudSaves,pvVar8,0xc1);
                    /* Begin: inline void WriteCloudInfo(void)
                       Unresolved local var: OSFile outFile@[???]
                       Unresolved local var: OSFileError err@[???] */
        OVar5 = OS_FileOpen(OSFDA_User,local_b8,"gtacloudsave.set",OSFAT_Write);
        if (OVar5 == OSFE_NoError) {
          OS_FileWrite(local_b8[0],myCloudSaves,0x182);
          OS_FileClose(local_b8[0]);
        }
        C_PcSave::PopulateSlotInfo(&PcSaveHelper);
      }
      CloudSaveState = 5;
    }
    break;
  case 5:
    uVar7 = cloudStartDownload(cloudFilename[1]);
    if ((uVar7 & 1) != 0) {
      CloudSaveState = 6;
    }
    break;
  case 6:
    uVar7 = cloudIsBusy();
    if ((uVar7 & 1) != 0) break;
    lVar6 = cloudGetBufferPtr();
    if (lVar6 != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: void * data@[???]
                       Unresolved local var: int length@[???] */
      pvVar8 = (void *)cloudGetBufferPtr();
      uVar7 = cloudGetBufferLen();
                    /* Begin: inline void SaveSCCloudGameToDisk(int SlotNum, void * pSaveData, int
                       nBytes) */
      iVar9 = (int)uVar7;
      if (0 < iVar9) {
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: char[128] saveFilename@[DW_OP_breg31(sp): +8]
                       Unresolved local var: OSFile saveFile@[???] */
        C_PcSave::GenerateGameFilename(&PcSaveHelper,7,(char *)local_b8);
        OVar5 = OS_FileOpen(OSFDA_User,&local_c0,(char *)local_b8,OSFAT_Write);
        uVar7 = (ulong)OVar5;
        if (OVar5 == OSFE_NoError) {
          OS_FileWrite(local_c0,pvVar8,iVar9);
          OVar5 = OS_FileClose(local_c0);
          uVar7 = (ulong)OVar5;
        }
      }
      cloudGetFree(uVar7);
      goto LAB_004422c0;
    }
    goto LAB_00442354;
  case 7:
    uVar7 = cloudIsBusy();
    if ((uVar7 & 1) != 0) break;
LAB_004422c0:
    cloudStartCheckMod(cloudFilename[1]);
    CloudSaveState = 8;
    break;
  case 8:
    uVar7 = cloudIsBusy();
    if ((uVar7 & 1) != 0) break;
                    /* Begin: lexical_block_4
                       Unresolved local var: cloudMod * find@[???] */
    pvVar8 = (void *)cloudModFind(cloudFilename[1]);
    if (pvVar8 != (void *)0x0) {
      memcpy(myCloudSaves + 1,pvVar8,0xc1);
                    /* Begin: inline void WriteCloudInfo(void)
                       Unresolved local var: OSFile outFile@[???]
                       Unresolved local var: OSFileError err@[???] */
      OVar5 = OS_FileOpen(OSFDA_User,local_b8,"gtacloudsave.set",OSFAT_Write);
      if (OVar5 == OSFE_NoError) {
        OS_FileWrite(local_b8[0],myCloudSaves,0x182);
        OS_FileClose(local_b8[0]);
      }
      C_PcSave::PopulateSlotInfo(&PcSaveHelper);
    }
LAB_00442354:
    CloudSaveState = 9;
  }
switchD_004420ec_default:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x442058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x442058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x44206c` | **CALLOTHER** | `(unique, 0x10000183, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x442070` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000183, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x442070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x442070` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 6 | `0x442088` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9be554, 4), (const, 0x1388, 4)` | Integer addition |
| 7 | `0x44208c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 8 | `0x44208c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x44208c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x44208c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x44208c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x44208c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x44208c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x44208c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x44208c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x442090` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 17 | `0x442094` | **CBRANCH** | `` | `(ram, 0x4420b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x442098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32daf0, 8)` | Direct function call |
| 19 | `0x442098` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x442098` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x442098` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x442098` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x442098` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x442098` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x442098` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x442098` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4420a4` | **INT_AND** | `(unique, 0x100002a0, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x4420a4` | **CAST** | `(unique, 0x74700, 1)` | `(unique, 0x100002a0, 1)` | Type cast without changing bit representation |
| 29 | `0x4420ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 30 | `0x4420ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4420ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4420ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4420ac` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4420ac` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4420ac` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(unique, 0x74700, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4420ac` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4420ac` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4420b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4420b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4420b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4420b4` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4420b4` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4420b4` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4420b4` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4420b4` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4420c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be550, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x4420c0` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4420c4` | **CALL** | `` | `(ram, 0x31e380, 8)` | Direct function call |
| 49 | `0x4420c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4420c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4420c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4420c4` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4420c4` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4420c4` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4420c4` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4420c4` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4420ec` | **BRANCHIND** | `` | `(ram, 0x9be558, 4)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x4420f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 59 | `0x4420f4` | **BRANCH** | `` | `(ram, 0x442358, 1)` | Unconditional jump to target address |
| 60 | `0x442104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319180, 8), (ram, 0x95ddd0, 8)` | Direct function call |
| 61 | `0x442104` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x442104` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x442104` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x442104` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x442104` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x442104` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x442108` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x442108` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x442108` | **INT_AND** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 70 | `0x44210c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 71 | `0x442110` | **BRANCH** | `` | `(ram, 0x442358, 1)` | Unconditional jump to target address |
| 72 | `0x442114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c550, 8)` | Direct function call |
| 73 | `0x442114` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x442114` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x442114` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x442114` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x442114` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x442114` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x442114` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x442118` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x442118` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x442118` | **INT_AND** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 83 | `0x44211c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d1b0, 8)` | Direct function call |
| 84 | `0x44211c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x44211c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x44211c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x44211c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x44211c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x44211c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x44211c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x442120` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x442120` | **CBRANCH** | `` | `(ram, 0x442354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x442124` | **CALL** | `(unique, 0x100002c9, 8)` | `(ram, 0x32d1b0, 8)` | Direct function call |
| 94 | `0x442124` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x442124` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x442124` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x442124` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x442124` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x442124` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x442124` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x442124` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 102 | `0x44212c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321890, 8)` | Direct function call |
| 103 | `0x44212c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x44212c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x44212c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x44212c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x44212c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x44212c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x44212c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x442134` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x442138` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 112 | `0x442138` | **CBRANCH** | `` | `(ram, 0x442180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x442148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x44214c` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x1000022c, 8), (const, 0x6, 4), (unique...` | Direct function call |
| 115 | `0x44214c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x44214c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x44214c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x44214c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x44214c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x44214c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x44214c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x44214c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x44214c` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x442158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x442160` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (unique, 0x1...` | Direct function call |
| 126 | `0x442160` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x442160` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x442160` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x442160` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x442160` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x442160` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x442160` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x442160` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x442160` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x442164` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x442164` | **CBRANCH** | `` | `(ram, 0x442180, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x442174` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x4000...` | Direct function call |
| 138 | `0x442174` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x442174` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x442174` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x442174` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x442174` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x442174` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x442174` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x44217c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8)` | Direct function call |
| 146 | `0x44217c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x44217c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x44217c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x44217c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x44217c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x44217c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x44217c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x442180` | **CALL** | `` | `(ram, 0x32ae70, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x442180` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x442180` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x442180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x442180` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x442180` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x442180` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x442180` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x442180` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x442180` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x442180` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x442180` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x442180` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x442180` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x442184` | **BRANCH** | `` | `(ram, 0x442190, 1)` | Unconditional jump to target address |
| 168 | `0x442188` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c550, 8)` | Direct function call |
| 169 | `0x442188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x442188` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x442188` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x442188` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x442188` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x442188` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x44218c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x44218c` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x44218c` | **INT_AND** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 178 | `0x442190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x442190` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x442190` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x442190` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x442190` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x442190` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x44219c` | **CALL** | `` | `(ram, 0x327790, 8), (ram, 0x95ddd0, 8)` | Direct function call |
| 185 | `0x44219c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x44219c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x44219c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x44219c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x44219c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x44219c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4421a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 192 | `0x4421a4` | **BRANCH** | `` | `(ram, 0x442358, 1)` | Unconditional jump to target address |
| 193 | `0x4421a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c550, 8)` | Direct function call |
| 194 | `0x4421a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4421a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4421a8` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4421a8` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4421a8` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4421a8` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4421a8` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4421ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x4421ac` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4421ac` | **INT_AND** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 204 | `0x4421bc` | **CALL** | `(unique, 0x100002c1, 8)` | `(ram, 0x31bf50, 8), (ram, 0x95ddd0, 8)` | Direct function call |
| 205 | `0x4421bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4421bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4421bc` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4421bc` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4421bc` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4421bc` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4421bc` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4421bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 213 | `0x4421c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x4421c4` | **CBRANCH** | `` | `(ram, 0x442220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4421d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000204, 8), (register, 0x4000, 8), (...` | Direct function call |
| 216 | `0x4421d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4421d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4421d8` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4421d8` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4421d8` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4421d8` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4421d8` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4421d8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4421e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4421f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 226 | `0x4421f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4421f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4421f0` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4421f0` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4421f0` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4421f0` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4421f0` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4421f0` | **COPY** | `(unique, 0x100001f4, 8)` | `(const, 0x8393c6, 8)` | Direct copy/assignment of a value |
| 234 | `0x4421f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x4421f4` | **CBRANCH** | `` | `(ram, 0x442214, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x442208` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffff48, 8), (unique, 0x100002...` | Direct function call |
| 237 | `0x442208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x442208` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x442208` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x442208` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x442208` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x442208` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x442208` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x442208` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x442210` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff48, 8)` | Direct function call |
| 246 | `0x442210` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x442210` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x442210` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x442210` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x442210` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x442210` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x442214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x442214` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x442214` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x442214` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x442214` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x442214` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x44221c` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10000234, 8)` | Direct function call |
| 259 | `0x44221c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x44221c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x44221c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x44221c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x44221c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x44221c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x44221c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x442220` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 267 | `0x442220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x442220` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x442220` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x442220` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x442220` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x442224` | **BRANCH** | `` | `(ram, 0x442358, 1)` | Unconditional jump to target address |
| 273 | `0x442234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319180, 8), (ram, 0x95ddd8, 8)` | Direct function call |
| 274 | `0x442234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x442234` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x442234` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x442234` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x442234` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x442234` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x442238` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 281 | `0x442238` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x442238` | **INT_AND** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 283 | `0x44223c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 284 | `0x442240` | **BRANCH** | `` | `(ram, 0x442358, 1)` | Unconditional jump to target address |
| 285 | `0x442244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c550, 8)` | Direct function call |
| 286 | `0x442244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x442244` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x442244` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x442244` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x442244` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x442244` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x442244` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x442248` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x442248` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x442248` | **INT_AND** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 296 | `0x44224c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d1b0, 8)` | Direct function call |
| 297 | `0x44224c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x44224c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x44224c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x44224c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x44224c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x44224c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x44224c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x442250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x442250` | **CBRANCH** | `` | `(ram, 0x442354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 306 | `0x442254` | **CALL** | `(unique, 0x100002a9, 8)` | `(ram, 0x32d1b0, 8)` | Direct function call |
| 307 | `0x442254` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x442254` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x442254` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x442254` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x442254` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x442254` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x442254` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x442254` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 315 | `0x44225c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321890, 8)` | Direct function call |
| 316 | `0x44225c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x44225c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x44225c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x44225c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x44225c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x44225c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x44225c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x442264` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x442268` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 325 | `0x442268` | **CBRANCH** | `` | `(ram, 0x4422b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x442278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x44227c` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x1000023c, 8), (const, 0x7, 4), (unique...` | Direct function call |
| 328 | `0x44227c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x44227c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x44227c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x44227c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x44227c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x44227c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x44227c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x44227c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x44227c` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 337 | `0x442288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x442290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (unique, 0x1...` | Direct function call |
| 339 | `0x442290` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x442290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x442290` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x442290` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x442290` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x442290` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x442290` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x442290` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x442290` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 348 | `0x442294` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 349 | `0x442294` | **CBRANCH** | `` | `(ram, 0x4422b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x4422a4` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x4000...` | Direct function call |
| 351 | `0x4422a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4422a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4422a4` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4422a4` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4422a4` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4422a4` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4422a4` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4422ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8)` | Direct function call |
| 359 | `0x4422ac` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x4422ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4422ac` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4422ac` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4422ac` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4422ac` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4422ac` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4422b0` | **CALL** | `` | `(ram, 0x32ae70, 8), (register, 0x4000, 8)` | Direct function call |
| 367 | `0x4422b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4422b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4422b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4422b0` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4422b0` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4422b0` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4422b0` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4422b0` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4422b0` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4422b0` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4422b0` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4422b0` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4422b0` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4422b4` | **BRANCH** | `` | `(ram, 0x4422c0, 1)` | Unconditional jump to target address |
| 381 | `0x4422b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c550, 8)` | Direct function call |
| 382 | `0x4422b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4422b8` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4422b8` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4422b8` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4422b8` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4422b8` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4422bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 389 | `0x4422bc` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x4422bc` | **INT_AND** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 391 | `0x4422c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4422c0` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4422c0` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4422c0` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4422c0` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4422c0` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4422cc` | **CALL** | `` | `(ram, 0x327790, 8), (ram, 0x95ddd8, 8)` | Direct function call |
| 398 | `0x4422cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4422cc` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4422cc` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4422cc` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4422cc` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4422cc` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4422d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 405 | `0x4422d4` | **BRANCH** | `` | `(ram, 0x442358, 1)` | Unconditional jump to target address |
| 406 | `0x4422d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c550, 8)` | Direct function call |
| 407 | `0x4422d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4422d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4422d8` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4422d8` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4422d8` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4422d8` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4422d8` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4422dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 415 | `0x4422dc` | **CBRANCH** | `` | `(ram, 0x44235c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4422dc` | **INT_AND** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 417 | `0x4422ec` | **CALL** | `(unique, 0x100002a1, 8)` | `(ram, 0x31bf50, 8), (ram, 0x95ddd8, 8)` | Direct function call |
| 418 | `0x4422ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4422ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4422ec` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4422ec` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4422ec` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4422ec` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4422ec` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4422ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 426 | `0x4422f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 427 | `0x4422f4` | **CBRANCH** | `` | `(ram, 0x442354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x44230c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000224, 8), (register, 0x4000, 8), (...` | Direct function call |
| 429 | `0x44230c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x44230c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x44230c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x44230c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x44230c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x44230c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x44230c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x44230c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x44230c` | **PTRADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x1, 8), (const, 0xc1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x44231c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x442324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 440 | `0x442324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x442324` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x442324` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x442324` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x442324` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x442324` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x442324` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x442324` | **COPY** | `(unique, 0x100001fc, 8)` | `(const, 0x8393c6, 8)` | Direct copy/assignment of a value |
| 448 | `0x442328` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 449 | `0x442328` | **CBRANCH** | `` | `(ram, 0x442348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 450 | `0x44233c` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffff48, 8), (unique, 0x100002...` | Direct function call |
| 451 | `0x44233c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x44233c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x44233c` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x44233c` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x44233c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x44233c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x44233c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x44233c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x442344` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff48, 8)` | Direct function call |
| 460 | `0x442344` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x442344` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x442344` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x442344` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x442344` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x442344` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x442348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x442348` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x442348` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x442348` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x442348` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x442348` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x442350` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10000244, 8)` | Direct function call |
| 473 | `0x442350` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x442350` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x442350` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x442350` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x442350` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x442350` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x442350` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x442354` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 481 | `0x442354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x442354` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x442354` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x442354` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x442354` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x44235c` | **INT_ADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000183, 8), (const, 0x28, 8)` | Integer addition |
| 487 | `0x44235c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x44235c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x44235c` | **MULTIEQUAL** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x44235c` | **MULTIEQUAL** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x44235c` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x44235c` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x44235c` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x44235c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 495 | `0x442364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 496 | `0x442368` | **CBRANCH** | `` | `(ram, 0x442380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x44237c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 498 | `0x44237c` | **COPY** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8)` | Direct copy/assignment of a value |
| 499 | `0x44237c` | **COPY** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8)` | Direct copy/assignment of a value |
| 500 | `0x44237c` | **COPY** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1)` | Direct copy/assignment of a value |
| 501 | `0x44237c` | **COPY** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4)` | Direct copy/assignment of a value |
| 502 | `0x44237c` | **COPY** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4)` | Direct copy/assignment of a value |
| 503 | `0x442380` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 504 | `0x442380` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 505 | `0x442380` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x442380` | **INDIRECT** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x442380` | **COPY** | `(ram, 0x95ddd0, 8)` | `(ram, 0x95ddd0, 8)` | Direct copy/assignment of a value |
| 508 | `0x442380` | **INDIRECT** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x442380` | **COPY** | `(ram, 0x95ddd8, 8)` | `(ram, 0x95ddd8, 8)` | Direct copy/assignment of a value |
| 510 | `0x442380` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x442380` | **COPY** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1)` | Direct copy/assignment of a value |
| 512 | `0x442380` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x442380` | **COPY** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4)` | Direct copy/assignment of a value |
| 514 | `0x442380` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x442380` | **COPY** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 59 | 63 | 4 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 1784 | 1756 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1784 | 1837 | 53 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1785 | 1786 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1786 | 1837 | 51 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1787 | 1837 | 50 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1787 | 1836 | 49 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1825 | 1836 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1815 | 1836 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1816 | 1833 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1817 | 1818 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1818 | 1827 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1819 | 1820 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1820 | 1827 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1821 | 1822 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1822 | 1827 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1823 | 1829 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1823 | 1827 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1814 | 1836 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1824 | 1829 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1824 | 1836 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1807 | 1836 | 29 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1808 | 1830 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1809 | 1810 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1810 | 1831 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1811 | 1812 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1812 | 1831 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1813 | 1831 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1813 | 1830 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1830 | 1836 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1806 | 1836 | 30 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1796 | 1836 | 40 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1797 | 1833 | 36 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1798 | 1799 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1799 | 1828 | 29 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1800 | 1801 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1801 | 1828 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1802 | 1803 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1803 | 1828 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1804 | 1832 | 28 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1804 | 1828 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1795 | 1836 | 41 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1805 | 1832 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1805 | 1836 | 31 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1788 | 1836 | 48 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1789 | 1833 | 44 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1790 | 1791 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1791 | 1834 | 43 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1792 | 1793 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1793 | 1834 | 41 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1794 | 1834 | 40 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1794 | 1833 | 39 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1833 | 1836 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 132 | 1836 | 1704 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1826 | 1826 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| OVar5 | (register, 0x4000, 4) | ? | — | 219 | 220 | 1 |
| OVar5 | (register, 0x4000, 4) | ? | — | 313 | 1258 | 945 |
| OVar5 | (register, 0x4000, 4) | ? | — | 325 | 1262 | 937 |
| OVar5 | (register, 0x4000, 4) | ? | — | 387 | 388 | 1 |
| OVar5 | (register, 0x4000, 4) | ? | — | 480 | 1246 | 766 |
| OVar5 | (register, 0x4000, 4) | ? | — | 492 | 1250 | 758 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1676 | 1676 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1676 | 1729 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1677 | 1678 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1678 | 1729 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1679 | 1729 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1679 | 1707 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1707 | 1708 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1708 | 1709 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1709 | 1710 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1710 | 1711 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1711 | 1712 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 488 | 1713 | 1225 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 492 | 1713 | 1221 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1688 | 1689 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1689 | 1690 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1690 | 1691 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1691 | 1692 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1692 | 1693 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 321 | 1694 | 1373 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 325 | 1694 | 1369 |
| lVar6 | (register, 0x4000, 8) | ? | — | 266 | 267 | 1 |
| lVar6 | (register, 0x4000, 8) | ? | — | 433 | 434 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1730 | 1730 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1730 | 1783 | 53 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1731 | 1732 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1732 | 1783 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1733 | 1783 | 50 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1733 | 1753 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1753 | 1754 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1754 | 1755 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1755 | 1756 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 397 | 1757 | 1360 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 401 | 1757 | 1356 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1734 | 1735 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1735 | 1736 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1736 | 1737 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 229 | 1738 | 1509 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 233 | 1738 | 1505 |
| uVar7 | (register, 0x4000, 8) | ? | — | 171 | 1669 | 1498 |
| uVar7 | (register, 0x4000, 8) | ? | — | 243 | 1668 | 1425 |
| uVar7 | (register, 0x4000, 8) | ? | — | 259 | 1665 | 1406 |
| uVar7 | (register, 0x4000, 8) | ? | — | 327 | 1310 | 983 |
| uVar7 | (register, 0x4000, 8) | ? | — | 273 | 1619 | 1346 |
| uVar7 | (register, 0x4000, 8) | ? | — | 1258 | 1310 | 52 |
| uVar7 | (register, 0x4000, 8) | ? | — | 1262 | 1310 | 48 |
| uVar7 | (register, 0x4000, 8) | ? | — | 335 | 1656 | 1321 |
| uVar7 | (register, 0x4000, 8) | ? | — | 346 | 1653 | 1307 |
| uVar7 | (register, 0x4000, 8) | ? | — | 410 | 1652 | 1242 |
| uVar7 | (register, 0x4000, 8) | ? | — | 426 | 1649 | 1223 |
| uVar7 | (register, 0x4000, 8) | ? | — | 494 | 1311 | 817 |
| uVar7 | (register, 0x4000, 8) | ? | — | 440 | 1623 | 1183 |
| uVar7 | (register, 0x4000, 8) | ? | — | 1246 | 1311 | 65 |
| uVar7 | (register, 0x4000, 8) | ? | — | 1250 | 1311 | 61 |
| uVar7 | (register, 0x4000, 8) | ? | — | 502 | 1648 | 1146 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 185 | 2482 | 2297 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 321 | 2483 | 2162 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 360 | 2486 | 2126 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 488 | 2487 | 1999 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 285 | 1619 | 1334 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 452 | 1623 | 1171 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 42 | 48 | 6 |
| lVar2 | (unique, 0x10000183, 8) | ? | — | 27 | 612 | 585 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x4420b4 | INDIRECT@0x4420c4, MULTIEQUAL@0x44235c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x442180 | INDIRECT@0x442180 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x442190 | INDIRECT@0x44219c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x442214 | INDIRECT@0x44221c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x442220 | MULTIEQUAL@0x44235c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x4422b0 | INDIRECT@0x4422b0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x4422c0 | INDIRECT@0x4422cc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x442348 | INDIRECT@0x442350 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x442354 | MULTIEQUAL@0x44235c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x44235c | INT_NOTEQUAL@0x442364, INDIRECT@0x442380 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4420b4 | INDIRECT@0x4420c4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4420b4 | INDIRECT@0x4420c4 |
| uVar7 | (register, 0x4000, 8) | 0x4422b0 | CALL@0x4422b0 |
| uVar7 | (register, 0x4000, 8) | 0x442180 | CALL@0x442180 |

### SSA Def-Use Graph

Nodes: 124 | Edges: 292

## Decompiler AST

Nodes: 1073 | Edges: 1072

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x442058 | — |
| block_1 | BlockNode | B1 | 0x442098 | — |
| block_2 | BlockNode | B2 | 0x4420b4 | — |
| block_3 | BlockNode | B3 | 0x4420c4 | — |
| block_4 | BlockNode | B4 | 0x4422d8 | — |
| block_5 | BlockNode | B5 | 0x4422e0 | — |
| block_6 | BlockNode | B6 | 0x4422f8 | — |
| block_7 | BlockNode | B7 | 0x44232c | — |
| block_8 | BlockNode | B8 | 0x442348 | — |
| block_9 | BlockNode | B9 | 0x4422b8 | — |
| block_10 | BlockNode | B10 | 0x442244 | — |
| block_11 | BlockNode | B11 | 0x44224c | — |
| block_12 | BlockNode | B12 | 0x442254 | — |
| block_13 | BlockNode | B13 | 0x44226c | — |
| block_14 | BlockNode | B14 | 0x442298 | — |
| block_15 | BlockNode | B15 | 0x4422b0 | — |
| block_16 | BlockNode | B16 | 0x4422c0 | — |
| block_17 | BlockNode | B17 | 0x442228 | — |
| block_18 | BlockNode | B18 | 0x44223c | — |
| block_19 | BlockNode | B19 | 0x4421a8 | — |
| block_20 | BlockNode | B20 | 0x4421b0 | — |
| block_21 | BlockNode | B21 | 0x4421c8 | — |
| block_22 | BlockNode | B22 | 0x4421f8 | — |
| block_23 | BlockNode | B23 | 0x442214 | — |
| block_24 | BlockNode | B24 | 0x442220 | — |
| block_25 | BlockNode | B25 | 0x442188 | — |
| block_26 | BlockNode | B26 | 0x442114 | — |
| block_27 | BlockNode | B27 | 0x44211c | — |
| block_28 | BlockNode | B28 | 0x442354 | — |
| block_29 | BlockNode | B29 | 0x442124 | — |
| block_30 | BlockNode | B30 | 0x44213c | — |
| block_31 | BlockNode | B31 | 0x442168 | — |
| block_32 | BlockNode | B32 | 0x442180 | — |
| block_33 | BlockNode | B33 | 0x442190 | — |
| block_34 | BlockNode | B34 | 0x4420f8 | — |
| block_35 | BlockNode | B35 | 0x44210c | — |
| block_36 | BlockNode | B36 | 0x4420f0 | — |
| block_37 | BlockNode | B37 | 0x44235c | — |
| block_38 | BlockNode | B38 | 0x44236c | — |
| block_39 | BlockNode | B39 | 0x442380 | — |
| stmt_0 | StmtNode | assignment | 0x442058 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x442058 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x44206c | 2 |
| expr_5 | ExprNode | (unique, 0x10000183, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x442070 | 3 |
| expr_7 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000183, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x442070 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x442070 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x442088 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9be554, 4), (const, 0x1388, 4) | — | — |
| stmt_14 | StmtNode | call | 0x44208c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x44208c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x44208c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x44208c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x44208c | 11 |
| expr_23 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x44208c | 12 |
| expr_25 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44208c | 13 |
| expr_27 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x44208c | 14 |
| expr_29 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x44208c | 15 |
| expr_31 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x442090 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x442094 | 17 |
| expr_35 | ExprNode | None (ram, 0x4420b4, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | call | 0x442098 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x32daf0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x442098 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x442098 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x442098 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x442098 | 22 |
| expr_45 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x442098 | 23 |
| expr_47 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x442098 | 24 |
| expr_49 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x442098 | 25 |
| expr_51 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x442098 | 26 |
| expr_53 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4420a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a0, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4420a4 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (unique, 0x100002a0, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4420ac | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4420ac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4420ac | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4420ac | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4420ac | 33 |
| expr_67 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4420ac | 34 |
| expr_69 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4420ac | 35 |
| expr_71 | ExprNode | (ram, 0x9be550, 1) (unique, 0x74700, 1), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4420ac | 36 |
| expr_73 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4420ac | 37 |
| expr_75 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4420b4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x4420b4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4420b4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x4420b4 | 41 |
| expr_83 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4420b4 | 42 |
| expr_85 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4420b4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (ram, 0x9be550, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4420b4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4420b4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4420c0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be550, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4420c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x44235c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4420c4 | 48 |
| expr_97 | ExprNode | None (ram, 0x31e380, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4420c4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x51, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4420c4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x51, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4420c4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4420c4 | 52 |
| expr_105 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4420c4 | 53 |
| expr_107 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4420c4 | 54 |
| expr_109 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4420c4 | 55 |
| expr_111 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x51, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4420c4 | 56 |
| expr_113 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x51, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4420ec | 57 |
| expr_115 | ExprNode | None (ram, 0x9be558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4420f0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4420f4 | 59 |
| expr_119 | ExprNode | None (ram, 0x442358, 1) | — | — |
| stmt_120 | StmtNode | call | 0x442104 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x319180, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x442104 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x442104 | 62 |
| expr_125 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1f6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x442104 | 63 |
| expr_127 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1f6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x442104 | 64 |
| expr_129 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1f6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x442104 | 65 |
| expr_131 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1f6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x442104 | 66 |
| expr_133 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1f6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x442108 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x442108 | 68 |
| expr_137 | ExprNode | None (ram, 0x44235c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x442108 | 69 |
| expr_139 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x44210c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x442110 | 71 |
| expr_143 | ExprNode | None (ram, 0x442358, 1) | — | — |
| stmt_144 | StmtNode | call | 0x442114 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31c550, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x442114 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x442114 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1aa, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x442114 | 75 |
| expr_151 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1aa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x442114 | 76 |
| expr_153 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1aa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x442114 | 77 |
| expr_155 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1aa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x442114 | 78 |
| expr_157 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1aa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x442114 | 79 |
| expr_159 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1aa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x442118 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x442118 | 81 |
| expr_163 | ExprNode | None (ram, 0x44235c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x442118 | 82 |
| expr_165 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | call | 0x44211c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32d1b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x44211c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1b1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x44211c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x44211c | 86 |
| expr_173 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1b1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x44211c | 87 |
| expr_175 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1b1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x44211c | 88 |
| expr_177 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1b1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x44211c | 89 |
| expr_179 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1b1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x44211c | 90 |
| expr_181 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1b1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x442120 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x442120 | 92 |
| expr_185 | ExprNode | None (ram, 0x442354, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x442124 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c9, 8) (ram, 0x32d1b0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x442124 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x442124 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1b5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x442124 | 96 |
| expr_193 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1b5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x442124 | 97 |
| expr_195 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1b5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x442124 | 98 |
| expr_197 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1b5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x442124 | 99 |
| expr_199 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1b5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x442124 | 100 |
| expr_201 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1b5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x442124 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_204 | StmtNode | call | 0x44212c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x321890, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x44212c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x44212c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1b8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x44212c | 105 |
| expr_211 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1b8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x44212c | 106 |
| expr_213 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1b8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x44212c | 107 |
| expr_215 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1b8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x44212c | 108 |
| expr_217 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1b8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x44212c | 109 |
| expr_219 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1b8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x442134 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x442138 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x442138 | 112 |
| expr_225 | ExprNode | None (ram, 0x442180, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x442148 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_228 | StmtNode | call | 0x44214c | 114 |
| expr_229 | ExprNode | None (ram, 0x326e60, 8), (unique, 0x1000022c, 8), (const, 0x6, 4), (unique, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x44214c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1d4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x44214c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1d4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x44214c | 117 |
| expr_235 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1d4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x44214c | 118 |
| expr_237 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1d4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x44214c | 119 |
| expr_239 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1d4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x44214c | 120 |
| expr_241 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1d4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x44214c | 121 |
| expr_243 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1d4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x44214c | 122 |
| expr_245 | ExprNode | (unique, 0x1000022c, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x44214c | 123 |
| expr_247 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x442158 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_250 | StmtNode | call | 0x442160 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x442160 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x442160 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1e0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x442160 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x442160 | 129 |
| expr_259 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1e0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x442160 | 130 |
| expr_261 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1e0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x442160 | 131 |
| expr_263 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1e0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x442160 | 132 |
| expr_265 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1e0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x442160 | 133 |
| expr_267 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1e0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x442160 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x442164 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x442164 | 136 |
| expr_273 | ExprNode | None (ram, 0x442180, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | call | 0x442174 | 137 |
| expr_275 | ExprNode | None (ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x4000, 8... | — | — |
| stmt_276 | StmtNode | assignment | 0x442174 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x442174 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1e8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x442174 | 140 |
| expr_281 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1e8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x442174 | 141 |
| expr_283 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1e8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x442174 | 142 |
| expr_285 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1e8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x442174 | 143 |
| expr_287 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1e8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x442174 | 144 |
| expr_289 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1e8, 4) | — | — |
| stmt_290 | StmtNode | call | 0x44217c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x44217c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x44217c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1ec, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x44217c | 148 |
| expr_297 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1ec, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x44217c | 149 |
| expr_299 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1ec, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x44217c | 150 |
| expr_301 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1ec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x44217c | 151 |
| expr_303 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1ec, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x44217c | 152 |
| expr_305 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1ec, 4) | — | — |
| stmt_306 | StmtNode | call | 0x442180 | 153 |
| expr_307 | ExprNode | None (ram, 0x32ae70, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x442180 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_310 | StmtNode | assignment | 0x442180 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1ee, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x442180 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x442180 | 157 |
| expr_315 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1ee, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x442180 | 158 |
| expr_317 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x442180 | 159 |
| expr_319 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1ee, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x442180 | 160 |
| expr_321 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x442180 | 161 |
| expr_323 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1ee, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x442180 | 162 |
| expr_325 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x442180 | 163 |
| expr_327 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1ee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x442180 | 164 |
| expr_329 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x442180 | 165 |
| expr_331 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1ee, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x442180 | 166 |
| expr_333 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x442184 | 167 |
| expr_335 | ExprNode | None (ram, 0x442190, 1) | — | — |
| stmt_336 | StmtNode | call | 0x442188 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x31c550, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x442188 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x442188 | 170 |
| expr_341 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x19a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x442188 | 171 |
| expr_343 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x19a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x442188 | 172 |
| expr_345 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x19a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x442188 | 173 |
| expr_347 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x19a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x442188 | 174 |
| expr_349 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x19a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x44218c | 175 |
| expr_351 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x44218c | 176 |
| expr_353 | ExprNode | None (ram, 0x44235c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x44218c | 177 |
| expr_355 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x442190 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x442190 | 179 |
| expr_359 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x442190 | 180 |
| expr_361 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x442190 | 181 |
| expr_363 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (ram, 0x9be550, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x442190 | 182 |
| expr_365 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (ram, 0x9be554, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x442190 | 183 |
| expr_367 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4) | — | — |
| stmt_368 | StmtNode | call | 0x44219c | 184 |
| expr_369 | ExprNode | None (ram, 0x327790, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x44219c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1a6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x44219c | 186 |
| expr_373 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x1a6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x44219c | 187 |
| expr_375 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x1a6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x44219c | 188 |
| expr_377 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x1a6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x44219c | 189 |
| expr_379 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x1a6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x44219c | 190 |
| expr_381 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x1a6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4421a0 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x4421a4 | 192 |
| expr_385 | ExprNode | None (ram, 0x442358, 1) | — | — |
| stmt_386 | StmtNode | call | 0x4421a8 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x31c550, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4421a8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x15a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4421a8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x15a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4421a8 | 196 |
| expr_393 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x15a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4421a8 | 197 |
| expr_395 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x15a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4421a8 | 198 |
| expr_397 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x15a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4421a8 | 199 |
| expr_399 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x15a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4421a8 | 200 |
| expr_401 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x15a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4421ac | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x4421ac | 202 |
| expr_405 | ExprNode | None (ram, 0x44235c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4421ac | 203 |
| expr_407 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | call | 0x4421bc | 204 |
| expr_409 | ExprNode | (unique, 0x100002c1, 8) (ram, 0x31bf50, 8), (ram, 0x95ddd0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4421bc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x166, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4421bc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x166, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4421bc | 207 |
| expr_415 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x166, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4421bc | 208 |
| expr_417 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x166, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4421bc | 209 |
| expr_419 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x166, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4421bc | 210 |
| expr_421 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x166, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4421bc | 211 |
| expr_423 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x166, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4421bc | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4421c4 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x4421c4 | 214 |
| expr_429 | ExprNode | None (ram, 0x442220, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | call | 0x4421d8 | 215 |
| expr_431 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000204, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_432 | StmtNode | assignment | 0x4421d8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x170, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4421d8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x170, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4421d8 | 218 |
| expr_437 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x170, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4421d8 | 219 |
| expr_439 | ExprNode | (ram, 0x95ddd8, 8) (ram, 0x95ddd8, 8), (const, 0x170, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4421d8 | 220 |
| expr_441 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x170, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4421d8 | 221 |
| expr_443 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x170, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4421d8 | 222 |
| expr_445 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x170, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4421d8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000204, 8) (const, 0x0, 8), (const, 0x9be568, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4421e8 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_450 | StmtNode | call | 0x4421f0 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, ... | — | — |
| stmt_452 | StmtNode | assignment | 0x4421f0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x183, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4421f0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x183, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4421f0 | 228 |
| expr_457 | ExprNode | (ram, 0x95ddd0, 8) (ram, 0x95ddd0, 8), (const, 0x183, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4421f0 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x442058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x442058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x44206c | (unique, 0x10000183, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000183, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x442070 | (unique, 0x10000298, 8) = (unique, 0x10000183, 8) + (const, 0x28, 8) | (unique, 0x10000298, 8) | (unique, 0x10000183, 8), (const, 0x28, 8) | exact |
| 4 | 0x442070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x442070 | (unique, 0xc200, 8) = cast((unique, 0x10000298, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8) | inferred |
| 6 | 0x442088 | (unique, 0x23d00, 4) = (ram, 0x9be554, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0x9be554, 4), (const, 0x1388, 4) | exact |
| 7 | 0x44208c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 8 | 0x44208c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x44208c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x44208c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x44208c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x2f, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x44208c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x2f, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x44208c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x2f, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x2f, 4) | inferred |
| 14 | 0x44208c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x2f, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x44208c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x2f, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x442090 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x442094 | if ((register, 0x105, 1)) goto (ram, 0x4420b4, 1) |  | (ram, 0x4420b4, 1), (register, 0x105, 1) | inferred |
| 18 | 0x442098 | (register, 0x4000, 1) = (ram, 0x32daf0, 8)() | (register, 0x4000, 1) | (ram, 0x32daf0, 8) | inferred |
| 19 | 0x442098 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x442098 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x442098 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x442098 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x3b, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x442098 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x3b, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x442098 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x3b, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x3b, 4) | inferred |
| 25 | 0x442098 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x3b, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x442098 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x3b, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x3b, 4) | inferred |
| 27 | 0x4420a4 | (unique, 0x100002a0, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100002a0, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 28 | 0x4420a4 | (unique, 0x74700, 1) = cast((unique, 0x100002a0, 1)) | (unique, 0x74700, 1) | (unique, 0x100002a0, 1) | inferred |
| 29 | 0x4420ac | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 30 | 0x4420ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x45, 4) | inferred |
| 31 | 0x4420ac | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x45, 4) | inferred |
| 32 | 0x4420ac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | inferred |
| 33 | 0x4420ac | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x45, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x45, 4) | inferred |
| 34 | 0x4420ac | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x45, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x45, 4) | inferred |
| 35 | 0x4420ac | (ram, 0x9be550, 1) = indirect((unique, 0x74700, 1), (const, 0x45, 4)) | (ram, 0x9be550, 1) | (unique, 0x74700, 1), (const, 0x45, 4) | inferred |
| 36 | 0x4420ac | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x45, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x45, 4) | inferred |
| 37 | 0x4420ac | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x45, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x45, 4) | inferred |
| 38 | 0x4420b4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 39 | 0x4420b4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 40 | 0x4420b4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x4420b4 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 42 | 0x4420b4 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 43 | 0x4420b4 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 44 | 0x4420b4 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (register, 0x4000, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (register, 0x4000, 4) | inferred |
| 45 | 0x4420b4 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 46 | 0x4420c0 | (unique, 0x31500, 1) = int_equal((ram, 0x9be550, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be550, 1), (const, 0x0, 1) | inferred |
| 47 | 0x4420c0 | if ((unique, 0x31500, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x4420c4 | (ram, 0x31e380, 8)() |  | (ram, 0x31e380, 8) | inferred |
| 49 | 0x4420c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x51, 4) | inferred |
| 50 | 0x4420c4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x51, 4) | inferred |
| 51 | 0x4420c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |
| 52 | 0x4420c4 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x51, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x51, 4) | inferred |
| 53 | 0x4420c4 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x51, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x51, 4) | inferred |
| 54 | 0x4420c4 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x51, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x51, 4) | inferred |
| 55 | 0x4420c4 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x51, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x51, 4) | inferred |
| 56 | 0x4420c4 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x51, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x51, 4) | inferred |
| 57 | 0x4420ec | goto *((ram, 0x9be558, 4)) |  | (ram, 0x9be558, 4) | inferred |
| 58 | 0x4420f0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 59 | 0x4420f4 | branch((ram, 0x442358, 1)) |  | (ram, 0x442358, 1) | inferred |
| 60 | 0x442104 | (register, 0x4000, 8) = (ram, 0x319180, 8)((ram, 0x95ddd0, 8)) | (register, 0x4000, 8) | (ram, 0x319180, 8), (ram, 0x95ddd0, 8) | inferred |
| 61 | 0x442104 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4) | inferred |
| 62 | 0x442104 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1f6, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1f6, 4) | inferred |
| 63 | 0x442104 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1f6, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1f6, 4) | inferred |
| 64 | 0x442104 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1f6, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1f6, 4) | inferred |
| 65 | 0x442104 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1f6, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1f6, 4) | inferred |
| 66 | 0x442104 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1f6, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1f6, 4) | inferred |
| 67 | 0x442108 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 68 | 0x442108 | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x442108 | (unique, 0x10000197, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 70 | 0x44210c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 71 | 0x442110 | branch((ram, 0x442358, 1)) |  | (ram, 0x442358, 1) | inferred |
| 72 | 0x442114 | (register, 0x4000, 8) = (ram, 0x31c550, 8)() | (register, 0x4000, 8) | (ram, 0x31c550, 8) | inferred |
| 73 | 0x442114 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4) | inferred |
| 74 | 0x442114 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1aa, 4) | inferred |
| 75 | 0x442114 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1aa, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1aa, 4) | inferred |
| 76 | 0x442114 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1aa, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1aa, 4) | inferred |
| 77 | 0x442114 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1aa, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1aa, 4) | inferred |
| 78 | 0x442114 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1aa, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1aa, 4) | inferred |
| 79 | 0x442114 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1aa, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1aa, 4) | inferred |
| 80 | 0x442118 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x442118 | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x442118 | (unique, 0x1000019f, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 83 | 0x44211c | (register, 0x4000, 8) = (ram, 0x32d1b0, 8)() | (register, 0x4000, 8) | (ram, 0x32d1b0, 8) | inferred |
| 84 | 0x44211c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b1, 4) | inferred |
| 85 | 0x44211c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4) | inferred |
| 86 | 0x44211c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1b1, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1b1, 4) | inferred |
| 87 | 0x44211c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1b1, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1b1, 4) | inferred |
| 88 | 0x44211c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1b1, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1b1, 4) | inferred |
| 89 | 0x44211c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1b1, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1b1, 4) | inferred |
| 90 | 0x44211c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1b1, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1b1, 4) | inferred |
| 91 | 0x442120 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x442120 | if ((unique, 0x31600, 1)) goto (ram, 0x442354, 1) |  | (ram, 0x442354, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x442124 | (unique, 0x100002c9, 8) = (ram, 0x32d1b0, 8)() | (unique, 0x100002c9, 8) | (ram, 0x32d1b0, 8) | inferred |
| 94 | 0x442124 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b5, 4) | inferred |
| 95 | 0x442124 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b5, 4) | inferred |
| 96 | 0x442124 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1b5, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1b5, 4) | inferred |
| 97 | 0x442124 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1b5, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1b5, 4) | inferred |
| 98 | 0x442124 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1b5, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1b5, 4) | inferred |
| 99 | 0x442124 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1b5, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1b5, 4) | inferred |
| 100 | 0x442124 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1b5, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1b5, 4) | inferred |
| 101 | 0x442124 | (register, 0x4000, 8) = cast((unique, 0x100002c9, 8)) | (register, 0x4000, 8) | (unique, 0x100002c9, 8) | inferred |
| 102 | 0x44212c | (register, 0x4000, 8) = (ram, 0x321890, 8)() | (register, 0x4000, 8) | (ram, 0x321890, 8) | inferred |
| 103 | 0x44212c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4) | inferred |
| 104 | 0x44212c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b8, 4) | inferred |
| 105 | 0x44212c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1b8, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1b8, 4) | inferred |
| 106 | 0x44212c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1b8, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1b8, 4) | inferred |
| 107 | 0x44212c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1b8, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1b8, 4) | inferred |
| 108 | 0x44212c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1b8, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1b8, 4) | inferred |
| 109 | 0x44212c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1b8, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1b8, 4) | inferred |
| 110 | 0x442134 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 111 | 0x442138 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 112 | 0x442138 | if ((unique, 0x2400, 1)) goto (ram, 0x442180, 1) |  | (ram, 0x442180, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x442148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 114 | 0x44214c | (ram, 0x326e60, 8)((unique, 0x1000022c, 8), (const, 0x6, 4), (unique, 0x100002d1, 8)) |  | (ram, 0x326e60, 8), (unique, 0x1000022c, 8), (const, 0x6, 4), (uniq... | inferred |
| 115 | 0x44214c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1d4, 4) | inferred |
| 116 | 0x44214c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1d4, 4) | inferred |
| 117 | 0x44214c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1d4, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1d4, 4) | inferred |
| 118 | 0x44214c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1d4, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1d4, 4) | inferred |
| 119 | 0x44214c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1d4, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1d4, 4) | inferred |
| 120 | 0x44214c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1d4, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1d4, 4) | inferred |
| 121 | 0x44214c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1d4, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1d4, 4) | inferred |
| 122 | 0x44214c | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 123 | 0x44214c | (unique, 0x100002d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d1, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x442158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 125 | 0x442160 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (register, 0x8, 8), (unique, 0x100002d9, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (unique, 0... | inferred |
| 126 | 0x442160 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 127 | 0x442160 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e0, 4) | inferred |
| 128 | 0x442160 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4) | inferred |
| 129 | 0x442160 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1e0, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1e0, 4) | inferred |
| 130 | 0x442160 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1e0, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1e0, 4) | inferred |
| 131 | 0x442160 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1e0, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1e0, 4) | inferred |
| 132 | 0x442160 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1e0, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1e0, 4) | inferred |
| 133 | 0x442160 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1e0, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1e0, 4) | inferred |
| 134 | 0x442160 | (unique, 0x100002d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x442164 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x442164 | if ((unique, 0x31300, 1)) goto (ram, 0x442180, 1) |  | (ram, 0x442180, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x442174 | (ram, 0x328ce0, 8)((stack, 0xffffffffffffff40, 8), (register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x40... | inferred |
| 138 | 0x442174 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4) | inferred |
| 139 | 0x442174 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e8, 4) | inferred |
| 140 | 0x442174 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1e8, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1e8, 4) | inferred |
| 141 | 0x442174 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1e8, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1e8, 4) | inferred |
| 142 | 0x442174 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1e8, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1e8, 4) | inferred |
| 143 | 0x442174 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1e8, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1e8, 4) | inferred |
| 144 | 0x442174 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1e8, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1e8, 4) | inferred |
| 145 | 0x44217c | (register, 0x4000, 4) = (ram, 0x329050, 8)((stack, 0xffffffffffffff40, 8)) | (register, 0x4000, 4) | (ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 146 | 0x44217c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 147 | 0x44217c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1ec, 4) | inferred |
| 148 | 0x44217c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1ec, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1ec, 4) | inferred |
| 149 | 0x44217c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1ec, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1ec, 4) | inferred |
| 150 | 0x44217c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1ec, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1ec, 4) | inferred |
| 151 | 0x44217c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1ec, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1ec, 4) | inferred |
| 152 | 0x44217c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1ec, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1ec, 4) | inferred |
| 153 | 0x442180 | (ram, 0x32ae70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ae70, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x442180 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x442180 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1ee, 4) | inferred |
| 156 | 0x442180 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 157 | 0x442180 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1ee, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1ee, 4) | inferred |
| 158 | 0x442180 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 159 | 0x442180 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1ee, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1ee, 4) | inferred |
| 160 | 0x442180 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 161 | 0x442180 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1ee, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1ee, 4) | inferred |
| 162 | 0x442180 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 163 | 0x442180 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1ee, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1ee, 4) | inferred |
| 164 | 0x442180 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 165 | 0x442180 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1ee, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1ee, 4) | inferred |
| 166 | 0x442180 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 167 | 0x442184 | branch((ram, 0x442190, 1)) |  | (ram, 0x442190, 1) | inferred |
| 168 | 0x442188 | (register, 0x4000, 8) = (ram, 0x31c550, 8)() | (register, 0x4000, 8) | (ram, 0x31c550, 8) | inferred |
| 169 | 0x442188 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4) | inferred |
| 170 | 0x442188 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x19a, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x19a, 4) | inferred |
| 171 | 0x442188 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x19a, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x19a, 4) | inferred |
| 172 | 0x442188 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x19a, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x19a, 4) | inferred |
| 173 | 0x442188 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x19a, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x19a, 4) | inferred |
| 174 | 0x442188 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x19a, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x19a, 4) | inferred |
| 175 | 0x44218c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 176 | 0x44218c | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 177 | 0x44218c | (unique, 0x100001ab, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 178 | 0x442190 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 179 | 0x442190 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 180 | 0x442190 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 181 | 0x442190 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 182 | 0x442190 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 183 | 0x442190 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 184 | 0x44219c | (ram, 0x327790, 8)((ram, 0x95ddd0, 8)) |  | (ram, 0x327790, 8), (ram, 0x95ddd0, 8) | inferred |
| 185 | 0x44219c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1a6, 4) | inferred |
| 186 | 0x44219c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x1a6, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x1a6, 4) | inferred |
| 187 | 0x44219c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x1a6, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x1a6, 4) | inferred |
| 188 | 0x44219c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x1a6, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x1a6, 4) | inferred |
| 189 | 0x44219c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x1a6, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x1a6, 4) | inferred |
| 190 | 0x44219c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x1a6, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x1a6, 4) | inferred |
| 191 | 0x4421a0 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 192 | 0x4421a4 | branch((ram, 0x442358, 1)) |  | (ram, 0x442358, 1) | inferred |
| 193 | 0x4421a8 | (register, 0x4000, 8) = (ram, 0x31c550, 8)() | (register, 0x4000, 8) | (ram, 0x31c550, 8) | inferred |
| 194 | 0x4421a8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x15a, 4) | inferred |
| 195 | 0x4421a8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x15a, 4) | inferred |
| 196 | 0x4421a8 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x15a, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x15a, 4) | inferred |
| 197 | 0x4421a8 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x15a, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x15a, 4) | inferred |
| 198 | 0x4421a8 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x15a, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x15a, 4) | inferred |
| 199 | 0x4421a8 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x15a, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x15a, 4) | inferred |
| 200 | 0x4421a8 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x15a, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x15a, 4) | inferred |
| 201 | 0x4421ac | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4421ac | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x4421ac | (unique, 0x100001b3, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 204 | 0x4421bc | (unique, 0x100002c1, 8) = (ram, 0x31bf50, 8)((ram, 0x95ddd0, 8)) | (unique, 0x100002c1, 8) | (ram, 0x31bf50, 8), (ram, 0x95ddd0, 8) | inferred |
| 205 | 0x4421bc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x166, 4) | inferred |
| 206 | 0x4421bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x166, 4) | inferred |
| 207 | 0x4421bc | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x166, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x166, 4) | inferred |
| 208 | 0x4421bc | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x166, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x166, 4) | inferred |
| 209 | 0x4421bc | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x166, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x166, 4) | inferred |
| 210 | 0x4421bc | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x166, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x166, 4) | inferred |
| 211 | 0x4421bc | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x166, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x166, 4) | inferred |
| 212 | 0x4421bc | (register, 0x4000, 8) = cast((unique, 0x100002c1, 8)) | (register, 0x4000, 8) | (unique, 0x100002c1, 8) | inferred |
| 213 | 0x4421c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4421c4 | if ((unique, 0x31600, 1)) goto (ram, 0x442220, 1) |  | (ram, 0x442220, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x4421d8 | (ram, 0x31bd80, 8)((unique, 0x10000204, 8), (register, 0x4000, 8), (const, 0xc1, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000204, 8), (register, 0x4000, 8),... | inferred |
| 216 | 0x4421d8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x170, 4) | inferred |
| 217 | 0x4421d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x170, 4) | inferred |
| 218 | 0x4421d8 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x170, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x170, 4) | inferred |
| 219 | 0x4421d8 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x170, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x170, 4) | inferred |
| 220 | 0x4421d8 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x170, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x170, 4) | inferred |
| 221 | 0x4421d8 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x170, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x170, 4) | inferred |
| 222 | 0x4421d8 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x170, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x170, 4) | inferred |
| 223 | 0x4421d8 | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 224 | 0x4421e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 225 | 0x4421f0 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x100001f4, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 226 | 0x4421f0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x183, 4) | inferred |
| 227 | 0x4421f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x183, 4) | inferred |
| 228 | 0x4421f0 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x183, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x183, 4) | inferred |
| 229 | 0x4421f0 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x183, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x183, 4) | inferred |
| 230 | 0x4421f0 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x183, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x183, 4) | inferred |
| 231 | 0x4421f0 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x183, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x183, 4) | inferred |
| 232 | 0x4421f0 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x183, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x183, 4) | inferred |
| 233 | 0x4421f0 | (unique, 0x100001f4, 8) = copy((const, 0x8393c6, 8)) | (unique, 0x100001f4, 8) | (const, 0x8393c6, 8) | inferred |
| 234 | 0x4421f4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 235 | 0x4421f4 | if ((unique, 0x31300, 1)) goto (ram, 0x442214, 1) |  | (ram, 0x442214, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x442208 | (ram, 0x328ce0, 8)((stack, 0xffffffffffffff48, 8), (unique, 0x1000020c, 8), (const, 0x182, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffff48, 8), (unique, 0x1000... | inferred |
| 237 | 0x442208 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x18d, 4) | inferred |
| 238 | 0x442208 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x18d, 4) | inferred |
| 239 | 0x442208 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x18d, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x18d, 4) | inferred |
| 240 | 0x442208 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x18d, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x18d, 4) | inferred |
| 241 | 0x442208 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x18d, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x18d, 4) | inferred |
| 242 | 0x442208 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x18d, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x18d, 4) | inferred |
| 243 | 0x442208 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x18d, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x18d, 4) | inferred |
| 244 | 0x442208 | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 245 | 0x442210 | (ram, 0x329050, 8)((stack, 0xffffffffffffff48, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 246 | 0x442210 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x191, 4) | inferred |
| 247 | 0x442210 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x191, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x191, 4) | inferred |
| 248 | 0x442210 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x191, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x191, 4) | inferred |
| 249 | 0x442210 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x191, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x191, 4) | inferred |
| 250 | 0x442210 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x191, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x191, 4) | inferred |
| 251 | 0x442210 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x191, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x191, 4) | inferred |
| 252 | 0x442214 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 253 | 0x442214 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 254 | 0x442214 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 255 | 0x442214 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 256 | 0x442214 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 257 | 0x442214 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 258 | 0x44221c | (ram, 0x321bc0, 8)((unique, 0x10000234, 8)) |  | (ram, 0x321bc0, 8), (unique, 0x10000234, 8) | inferred |
| 259 | 0x44221c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x196, 4) | inferred |
| 260 | 0x44221c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x196, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x196, 4) | inferred |
| 261 | 0x44221c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x196, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x196, 4) | inferred |
| 262 | 0x44221c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x196, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x196, 4) | inferred |
| 263 | 0x44221c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x196, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x196, 4) | inferred |
| 264 | 0x44221c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x196, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x196, 4) | inferred |
| 265 | 0x44221c | (unique, 0x10000234, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000234, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 266 | 0x442220 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 267 | 0x442220 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 268 | 0x442220 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 269 | 0x442220 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 270 | 0x442220 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 271 | 0x442220 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 272 | 0x442224 | branch((ram, 0x442358, 1)) |  | (ram, 0x442358, 1) | inferred |
| 273 | 0x442234 | (register, 0x4000, 8) = (ram, 0x319180, 8)((ram, 0x95ddd8, 8)) | (register, 0x4000, 8) | (ram, 0x319180, 8), (ram, 0x95ddd8, 8) | inferred |
| 274 | 0x442234 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x14f, 4) | inferred |
| 275 | 0x442234 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x14f, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x14f, 4) | inferred |
| 276 | 0x442234 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x14f, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x14f, 4) | inferred |
| 277 | 0x442234 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x14f, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x14f, 4) | inferred |
| 278 | 0x442234 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x14f, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x14f, 4) | inferred |
| 279 | 0x442234 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x14f, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x14f, 4) | inferred |
| 280 | 0x442238 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 281 | 0x442238 | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 282 | 0x442238 | (unique, 0x100001bb, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 283 | 0x44223c | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 284 | 0x442240 | branch((ram, 0x442358, 1)) |  | (ram, 0x442358, 1) | inferred |
| 285 | 0x442244 | (register, 0x4000, 8) = (ram, 0x31c550, 8)() | (register, 0x4000, 8) | (ram, 0x31c550, 8) | inferred |
| 286 | 0x442244 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x103, 4) | inferred |
| 287 | 0x442244 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x103, 4) | inferred |
| 288 | 0x442244 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x103, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x103, 4) | inferred |
| 289 | 0x442244 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x103, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x103, 4) | inferred |
| 290 | 0x442244 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x103, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x103, 4) | inferred |
| 291 | 0x442244 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x103, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x103, 4) | inferred |
| 292 | 0x442244 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x103, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x103, 4) | inferred |
| 293 | 0x442248 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 294 | 0x442248 | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 295 | 0x442248 | (unique, 0x100001c3, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 296 | 0x44224c | (register, 0x4000, 8) = (ram, 0x32d1b0, 8)() | (register, 0x4000, 8) | (ram, 0x32d1b0, 8) | inferred |
| 297 | 0x44224c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x10a, 4) | inferred |
| 298 | 0x44224c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4) | inferred |
| 299 | 0x44224c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x10a, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x10a, 4) | inferred |
| 300 | 0x44224c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x10a, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x10a, 4) | inferred |
| 301 | 0x44224c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x10a, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x10a, 4) | inferred |
| 302 | 0x44224c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x10a, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x10a, 4) | inferred |
| 303 | 0x44224c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x10a, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x10a, 4) | inferred |
| 304 | 0x442250 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x442250 | if ((unique, 0x31600, 1)) goto (ram, 0x442354, 1) |  | (ram, 0x442354, 1), (unique, 0x31600, 1) | inferred |
| 306 | 0x442254 | (unique, 0x100002a9, 8) = (ram, 0x32d1b0, 8)() | (unique, 0x100002a9, 8) | (ram, 0x32d1b0, 8) | inferred |
| 307 | 0x442254 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x10e, 4) | inferred |
| 308 | 0x442254 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4) | inferred |
| 309 | 0x442254 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x10e, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x10e, 4) | inferred |
| 310 | 0x442254 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x10e, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x10e, 4) | inferred |
| 311 | 0x442254 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x10e, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x10e, 4) | inferred |
| 312 | 0x442254 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x10e, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x10e, 4) | inferred |
| 313 | 0x442254 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x10e, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x10e, 4) | inferred |
| 314 | 0x442254 | (register, 0x4000, 8) = cast((unique, 0x100002a9, 8)) | (register, 0x4000, 8) | (unique, 0x100002a9, 8) | inferred |
| 315 | 0x44225c | (register, 0x4000, 8) = (ram, 0x321890, 8)() | (register, 0x4000, 8) | (ram, 0x321890, 8) | inferred |
| 316 | 0x44225c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x111, 4) | inferred |
| 317 | 0x44225c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x111, 4) | inferred |
| 318 | 0x44225c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x111, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x111, 4) | inferred |
| 319 | 0x44225c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x111, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x111, 4) | inferred |
| 320 | 0x44225c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x111, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x111, 4) | inferred |
| 321 | 0x44225c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x111, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x111, 4) | inferred |
| 322 | 0x44225c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x111, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x111, 4) | inferred |
| 323 | 0x442264 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 324 | 0x442268 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 325 | 0x442268 | if ((unique, 0x2400, 1)) goto (ram, 0x4422b0, 1) |  | (ram, 0x4422b0, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x442278 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 327 | 0x44227c | (ram, 0x326e60, 8)((unique, 0x1000023c, 8), (const, 0x7, 4), (unique, 0x100002b1, 8)) |  | (ram, 0x326e60, 8), (unique, 0x1000023c, 8), (const, 0x7, 4), (uniq... | inferred |
| 328 | 0x44227c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x12d, 4) | inferred |
| 329 | 0x44227c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4) | inferred |
| 330 | 0x44227c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x12d, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x12d, 4) | inferred |
| 331 | 0x44227c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x12d, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x12d, 4) | inferred |
| 332 | 0x44227c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x12d, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x12d, 4) | inferred |
| 333 | 0x44227c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x12d, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x12d, 4) | inferred |
| 334 | 0x44227c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x12d, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x12d, 4) | inferred |
| 335 | 0x44227c | (unique, 0x1000023c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x1000023c, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 336 | 0x44227c | (unique, 0x100002b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b1, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x442288 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 338 | 0x442290 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (register, 0x8, 8), (unique, 0x100002b9, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (unique, 0... | inferred |
| 339 | 0x442290 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 340 | 0x442290 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x139, 4) | inferred |
| 341 | 0x442290 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x139, 4) | inferred |
| 342 | 0x442290 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x139, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x139, 4) | inferred |
| 343 | 0x442290 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x139, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x139, 4) | inferred |
| 344 | 0x442290 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x139, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x139, 4) | inferred |
| 345 | 0x442290 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x139, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x139, 4) | inferred |
| 346 | 0x442290 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x139, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x139, 4) | inferred |
| 347 | 0x442290 | (unique, 0x100002b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b9, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x442294 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 349 | 0x442294 | if ((unique, 0x31300, 1)) goto (ram, 0x4422b0, 1) |  | (ram, 0x4422b0, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x4422a4 | (ram, 0x328ce0, 8)((stack, 0xffffffffffffff40, 8), (register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x40... | inferred |
| 351 | 0x4422a4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x141, 4) | inferred |
| 352 | 0x4422a4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x141, 4) | inferred |
| 353 | 0x4422a4 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x141, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x141, 4) | inferred |
| 354 | 0x4422a4 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x141, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x141, 4) | inferred |
| 355 | 0x4422a4 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x141, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x141, 4) | inferred |
| 356 | 0x4422a4 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x141, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x141, 4) | inferred |
| 357 | 0x4422a4 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x141, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x141, 4) | inferred |
| 358 | 0x4422ac | (register, 0x4000, 4) = (ram, 0x329050, 8)((stack, 0xffffffffffffff40, 8)) | (register, 0x4000, 4) | (ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 359 | 0x4422ac | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 360 | 0x4422ac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x145, 4) | inferred |
| 361 | 0x4422ac | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x145, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x145, 4) | inferred |
| 362 | 0x4422ac | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x145, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x145, 4) | inferred |
| 363 | 0x4422ac | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x145, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x145, 4) | inferred |
| 364 | 0x4422ac | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x145, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x145, 4) | inferred |
| 365 | 0x4422ac | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x145, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x145, 4) | inferred |
| 366 | 0x4422b0 | (ram, 0x32ae70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ae70, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x4422b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 368 | 0x4422b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x147, 4) | inferred |
| 369 | 0x4422b0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 370 | 0x4422b0 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0x147, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0x147, 4) | inferred |
| 371 | 0x4422b0 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 372 | 0x4422b0 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0x147, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0x147, 4) | inferred |
| 373 | 0x4422b0 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 374 | 0x4422b0 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x147, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x147, 4) | inferred |
| 375 | 0x4422b0 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 376 | 0x4422b0 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x147, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x147, 4) | inferred |
| 377 | 0x4422b0 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 378 | 0x4422b0 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x147, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x147, 4) | inferred |
| 379 | 0x4422b0 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 380 | 0x4422b4 | branch((ram, 0x4422c0, 1)) |  | (ram, 0x4422c0, 1) | inferred |
| 381 | 0x4422b8 | (register, 0x4000, 8) = (ram, 0x31c550, 8)() | (register, 0x4000, 8) | (ram, 0x31c550, 8) | inferred |
| 382 | 0x4422b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | inferred |
| 383 | 0x4422b8 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xf3, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xf3, 4) | inferred |
| 384 | 0x4422b8 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xf3, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xf3, 4) | inferred |
| 385 | 0x4422b8 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xf3, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xf3, 4) | inferred |
| 386 | 0x4422b8 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xf3, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xf3, 4) | inferred |
| 387 | 0x4422b8 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xf3, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xf3, 4) | inferred |
| 388 | 0x4422bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4422bc | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 390 | 0x4422bc | (unique, 0x100001cf, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 391 | 0x4422c0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 392 | 0x4422c0 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 393 | 0x4422c0 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 394 | 0x4422c0 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 395 | 0x4422c0 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 396 | 0x4422c0 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 397 | 0x4422cc | (ram, 0x327790, 8)((ram, 0x95ddd8, 8)) |  | (ram, 0x327790, 8), (ram, 0x95ddd8, 8) | inferred |
| 398 | 0x4422cc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xff, 4) | inferred |
| 399 | 0x4422cc | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xff, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xff, 4) | inferred |
| 400 | 0x4422cc | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xff, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xff, 4) | inferred |
| 401 | 0x4422cc | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xff, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xff, 4) | inferred |
| 402 | 0x4422cc | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xff, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xff, 4) | inferred |
| 403 | 0x4422cc | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xff, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xff, 4) | inferred |
| 404 | 0x4422d0 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 405 | 0x4422d4 | branch((ram, 0x442358, 1)) |  | (ram, 0x442358, 1) | inferred |
| 406 | 0x4422d8 | (register, 0x4000, 8) = (ram, 0x31c550, 8)() | (register, 0x4000, 8) | (ram, 0x31c550, 8) | inferred |
| 407 | 0x4422d8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xab, 4) | inferred |
| 408 | 0x4422d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | inferred |
| 409 | 0x4422d8 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xab, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xab, 4) | inferred |
| 410 | 0x4422d8 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xab, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xab, 4) | inferred |
| 411 | 0x4422d8 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xab, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xab, 4) | inferred |
| 412 | 0x4422d8 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xab, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xab, 4) | inferred |
| 413 | 0x4422d8 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xab, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xab, 4) | inferred |
| 414 | 0x4422dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4422dc | if ((unique, 0x30c00, 1)) goto (ram, 0x44235c, 1) |  | (ram, 0x44235c, 1), (unique, 0x30c00, 1) | inferred |
| 416 | 0x4422dc | (unique, 0x100001d7, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 417 | 0x4422ec | (unique, 0x100002a1, 8) = (ram, 0x31bf50, 8)((ram, 0x95ddd8, 8)) | (unique, 0x100002a1, 8) | (ram, 0x31bf50, 8), (ram, 0x95ddd8, 8) | inferred |
| 418 | 0x4422ec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb7, 4) | inferred |
| 419 | 0x4422ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4) | inferred |
| 420 | 0x4422ec | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xb7, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xb7, 4) | inferred |
| 421 | 0x4422ec | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xb7, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xb7, 4) | inferred |
| 422 | 0x4422ec | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xb7, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xb7, 4) | inferred |
| 423 | 0x4422ec | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xb7, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xb7, 4) | inferred |
| 424 | 0x4422ec | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xb7, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xb7, 4) | inferred |
| 425 | 0x4422ec | (register, 0x4000, 8) = cast((unique, 0x100002a1, 8)) | (register, 0x4000, 8) | (unique, 0x100002a1, 8) | inferred |
| 426 | 0x4422f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4422f4 | if ((unique, 0x31600, 1)) goto (ram, 0x442354, 1) |  | (ram, 0x442354, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x44230c | (ram, 0x31bd80, 8)((unique, 0x10000224, 8), (register, 0x4000, 8), (const, 0xc1, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000224, 8), (register, 0x4000, 8),... | inferred |
| 429 | 0x44230c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc8, 4) | inferred |
| 430 | 0x44230c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4) | inferred |
| 431 | 0x44230c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xc8, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xc8, 4) | inferred |
| 432 | 0x44230c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xc8, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xc8, 4) | inferred |
| 433 | 0x44230c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xc8, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xc8, 4) | inferred |
| 434 | 0x44230c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xc8, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xc8, 4) | inferred |
| 435 | 0x44230c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xc8, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xc8, 4) | inferred |
| 436 | 0x44230c | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 437 | 0x44230c | (unique, 0x10000224, 8) = ptradd((unique, 0x1000021c, 8), (const, 0x1, 8), (const, 0xc1, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x1, 8), (const, 0xc1, 8) | inferred |
| 438 | 0x44231c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 439 | 0x442324 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x100001fc, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 440 | 0x442324 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xdb, 4) | inferred |
| 441 | 0x442324 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | inferred |
| 442 | 0x442324 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xdb, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xdb, 4) | inferred |
| 443 | 0x442324 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xdb, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xdb, 4) | inferred |
| 444 | 0x442324 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xdb, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xdb, 4) | inferred |
| 445 | 0x442324 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xdb, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xdb, 4) | inferred |
| 446 | 0x442324 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xdb, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xdb, 4) | inferred |
| 447 | 0x442324 | (unique, 0x100001fc, 8) = copy((const, 0x8393c6, 8)) | (unique, 0x100001fc, 8) | (const, 0x8393c6, 8) | inferred |
| 448 | 0x442328 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 449 | 0x442328 | if ((unique, 0x31300, 1)) goto (ram, 0x442348, 1) |  | (ram, 0x442348, 1), (unique, 0x31300, 1) | inferred |
| 450 | 0x44233c | (ram, 0x328ce0, 8)((stack, 0xffffffffffffff48, 8), (unique, 0x10000214, 8), (const, 0x182, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffff48, 8), (unique, 0x1000... | inferred |
| 451 | 0x44233c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xe5, 4) | inferred |
| 452 | 0x44233c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | inferred |
| 453 | 0x44233c | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xe5, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xe5, 4) | inferred |
| 454 | 0x44233c | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xe5, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xe5, 4) | inferred |
| 455 | 0x44233c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xe5, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xe5, 4) | inferred |
| 456 | 0x44233c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xe5, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xe5, 4) | inferred |
| 457 | 0x44233c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xe5, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xe5, 4) | inferred |
| 458 | 0x44233c | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 459 | 0x442344 | (ram, 0x329050, 8)((stack, 0xffffffffffffff48, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 460 | 0x442344 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4) | inferred |
| 461 | 0x442344 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xe9, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xe9, 4) | inferred |
| 462 | 0x442344 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xe9, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xe9, 4) | inferred |
| 463 | 0x442344 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xe9, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xe9, 4) | inferred |
| 464 | 0x442344 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xe9, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xe9, 4) | inferred |
| 465 | 0x442344 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xe9, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xe9, 4) | inferred |
| 466 | 0x442348 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 467 | 0x442348 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8) | inferred |
| 468 | 0x442348 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8) | inferred |
| 469 | 0x442348 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 470 | 0x442348 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4) | inferred |
| 471 | 0x442348 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 472 | 0x442350 | (ram, 0x321bc0, 8)((unique, 0x10000244, 8)) |  | (ram, 0x321bc0, 8), (unique, 0x10000244, 8) | inferred |
| 473 | 0x442350 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xee, 4) | inferred |
| 474 | 0x442350 | (ram, 0x95ddd0, 8) = indirect((ram, 0x95ddd0, 8), (const, 0xee, 4)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (const, 0xee, 4) | inferred |
| 475 | 0x442350 | (ram, 0x95ddd8, 8) = indirect((ram, 0x95ddd8, 8), (const, 0xee, 4)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (const, 0xee, 4) | inferred |
| 476 | 0x442350 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0xee, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0xee, 4) | inferred |
| 477 | 0x442350 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0xee, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0xee, 4) | inferred |
| 478 | 0x442350 | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0xee, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0xee, 4) | inferred |
| 479 | 0x442350 | (unique, 0x10000244, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000244, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 480 | 0x442354 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 481 | 0x442354 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 482 | 0x442354 | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0... | inferred |
| 483 | 0x442354 | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0... | inferred |
| 484 | 0x442354 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0... | inferred |
| 485 | 0x442354 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0... | inferred |
| 486 | 0x44235c | (unique, 0x100002e1, 8) = (unique, 0x10000183, 8) + (const, 0x28, 8) | (unique, 0x100002e1, 8) | (unique, 0x10000183, 8), (const, 0x28, 8) | exact |
| 487 | 0x44235c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x44235c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 489 | 0x44235c | (ram, 0x95ddd0, 8) = phi((ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0x95ddd0, 8), (ram, 0... | inferred |
| 490 | 0x44235c | (ram, 0x95ddd8, 8) = phi((ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0x95ddd8, 8), (ram, 0... | inferred |
| 491 | 0x44235c | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0x9be550, 1), (ram, 0... | inferred |
| 492 | 0x44235c | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0x9be554, 4), (ram, 0... | inferred |
| 493 | 0x44235c | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0... | inferred |
| 494 | 0x44235c | (unique, 0xc200, 8) = cast((unique, 0x100002e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8) | inferred |
| 495 | 0x442364 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 496 | 0x442368 | if ((register, 0x108, 1)) goto (ram, 0x442380, 1) |  | (ram, 0x442380, 1), (register, 0x108, 1) | inferred |
| 497 | 0x44237c | return  |  | (const, 0x0, 8) | inferred |
| 498 | 0x44237c | (ram, 0x95ddd0, 8) = copy((ram, 0x95ddd0, 8)) | (ram, 0x95ddd0, 8) | (ram, 0x95ddd0, 8) | inferred |
| 499 | 0x44237c | (ram, 0x95ddd8, 8) = copy((ram, 0x95ddd8, 8)) | (ram, 0x95ddd8, 8) | (ram, 0x95ddd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x442058\n0x442094"]
    BB1["Block 1\n0x442098\n0x4420b0"]
    BB2["Block 2\n0x4420b4\n0x4420c0"]
    BB3["Block 3\n0x4420c4\n0x4420ec"]
    BB4["Block 4\n0x4422d8\n0x4422dc"]
    BB5["Block 5\n0x4422e0\n0x4422f4"]
    BB6["Block 6\n0x4422f8\n0x442328"]
    BB7["Block 7\n0x44232c\n0x442344"]
    BB8["Block 8\n0x442348\n0x442350"]
    BB9["Block 9\n0x4422b8\n0x4422bc"]
    BB10["Block 10\n0x442244\n0x442248"]
    BB11["Block 11\n0x44224c\n0x442250"]
    BB12["Block 12\n0x442254\n0x442268"]
    BB13["Block 13\n0x44226c\n0x442294"]
    BB14["Block 14\n0x442298\n0x4422ac"]
    BB15["Block 15\n0x4422b0\n0x4422b4"]
    BB16["Block 16\n0x4422c0\n0x4422d4"]
    BB17["Block 17\n0x442228\n0x442238"]
    BB18["Block 18\n0x44223c\n0x442240"]
    BB19["Block 19\n0x4421a8\n0x4421ac"]
    BB20["Block 20\n0x4421b0\n0x4421c4"]
    BB21["Block 21\n0x4421c8\n0x4421f4"]
    BB22["Block 22\n0x4421f8\n0x442210"]
    BB23["Block 23\n0x442214\n0x44221c"]
    BB24["Block 24\n0x442220\n0x442224"]
    BB25["Block 25\n0x442188\n0x44218c"]
    BB26["Block 26\n0x442114\n0x442118"]
    BB27["Block 27\n0x44211c\n0x442120"]
    BB28["Block 28\n0x442354\n0x442354"]
    BB29["Block 29\n0x442124\n0x442138"]
    BB30["Block 30\n0x44213c\n0x442164"]
    BB31["Block 31\n0x442168\n0x44217c"]
    BB32["Block 32\n0x442180\n0x442184"]
    BB33["Block 33\n0x442190\n0x4421a4"]
    BB34["Block 34\n0x4420f8\n0x442108"]
    BB35["Block 35\n0x44210c\n0x442110"]
    BB36["Block 36\n0x4420f0\n0x4420f4"]
    BB37["Block 37\n0x44235c\n0x442368"]
    BB38["Block 38\n0x44236c\n0x44237c"]
    BB39["Block 39\n0x442380\n0x442380"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB37
    BB3 -->|"switch case"| BB36
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB26
    BB3 -->|"switch case"| BB25
    BB3 -->|"switch case"| BB19
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB37
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB37
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB28
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB37
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB37
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB37
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB37
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x442058 | 0x442094 | 0 | 2 |
| 1 | 0x442098 | 0x4420b0 | 1 | 1 |
| 2 | 0x4420b4 | 0x4420c0 | 2 | 2 |
| 3 | 0x4420c4 | 0x4420ec | 1 | 10 |
| 4 | 0x4422d8 | 0x4422dc | 1 | 2 |
| 5 | 0x4422e0 | 0x4422f4 | 1 | 2 |
| 6 | 0x4422f8 | 0x442328 | 1 | 2 |
| 7 | 0x44232c | 0x442344 | 1 | 1 |
| 8 | 0x442348 | 0x442350 | 2 | 1 |
| 9 | 0x4422b8 | 0x4422bc | 1 | 2 |
| 10 | 0x442244 | 0x442248 | 1 | 2 |
| 11 | 0x44224c | 0x442250 | 1 | 2 |
| 12 | 0x442254 | 0x442268 | 1 | 2 |
| 13 | 0x44226c | 0x442294 | 1 | 2 |
| 14 | 0x442298 | 0x4422ac | 1 | 1 |
| 15 | 0x4422b0 | 0x4422b4 | 3 | 1 |
| 16 | 0x4422c0 | 0x4422d4 | 2 | 1 |
| 17 | 0x442228 | 0x442238 | 1 | 2 |
| 18 | 0x44223c | 0x442240 | 1 | 1 |
| 19 | 0x4421a8 | 0x4421ac | 1 | 2 |
| 20 | 0x4421b0 | 0x4421c4 | 1 | 2 |
| 21 | 0x4421c8 | 0x4421f4 | 1 | 2 |
| 22 | 0x4421f8 | 0x442210 | 1 | 1 |
| 23 | 0x442214 | 0x44221c | 2 | 1 |
| 24 | 0x442220 | 0x442224 | 2 | 1 |
| 25 | 0x442188 | 0x44218c | 1 | 2 |
| 26 | 0x442114 | 0x442118 | 1 | 2 |
| 27 | 0x44211c | 0x442120 | 1 | 2 |
| 28 | 0x442354 | 0x442354 | 4 | 1 |
| 29 | 0x442124 | 0x442138 | 1 | 2 |
| 30 | 0x44213c | 0x442164 | 1 | 2 |
| 31 | 0x442168 | 0x44217c | 1 | 1 |
| 32 | 0x442180 | 0x442184 | 3 | 1 |
| 33 | 0x442190 | 0x4421a4 | 2 | 1 |
| 34 | 0x4420f8 | 0x442108 | 1 | 2 |
| 35 | 0x44210c | 0x442110 | 1 | 1 |
| 36 | 0x4420f0 | 0x4420f4 | 1 | 1 |
| 37 | 0x44235c | 0x442368 | 17 | 2 |
| 38 | 0x44236c | 0x44237c | 1 | 0 |
| 39 | 0x442380 | 0x442380 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x442058\n0x442097"]
    BB1["Block 1\n0x442098\n0x4420b3"]
    BB2["Block 2\n0x4420b4\n0x4420c3"]
    BB3["Block 3\n0x4420c4\n0x4420db"]
    BB4["Block 4\n0x4420dc\n0x4420eb"]
    BB5["Block 5\n0x4420ec\n0x4420ef"]
    BB6["Block 6\n0x4420f0\n0x4420f7"]
    BB7["Block 7\n0x4420f8\n0x44210b"]
    BB8["Block 8\n0x44210c\n0x442113"]
    BB9["Block 9\n0x442114\n0x44211b"]
    BB10["Block 10\n0x44211c\n0x442123"]
    BB11["Block 11\n0x442124\n0x44213b"]
    BB12["Block 12\n0x44213c\n0x442167"]
    BB13["Block 13\n0x442168\n0x44217f"]
    BB14["Block 14\n0x442180\n0x442187"]
    BB15["Block 15\n0x442188\n0x44218f"]
    BB16["Block 16\n0x442190\n0x4421a7"]
    BB17["Block 17\n0x4421a8\n0x4421af"]
    BB18["Block 18\n0x4421b0\n0x4421c7"]
    BB19["Block 19\n0x4421c8\n0x4421f7"]
    BB20["Block 20\n0x4421f8\n0x442213"]
    BB21["Block 21\n0x442214\n0x44221f"]
    BB22["Block 22\n0x442220\n0x442227"]
    BB23["Block 23\n0x442228\n0x44223b"]
    BB24["Block 24\n0x44223c\n0x442243"]
    BB25["Block 25\n0x442244\n0x44224b"]
    BB26["Block 26\n0x44224c\n0x442253"]
    BB27["Block 27\n0x442254\n0x44226b"]
    BB28["Block 28\n0x44226c\n0x442297"]
    BB29["Block 29\n0x442298\n0x4422af"]
    BB30["Block 30\n0x4422b0\n0x4422b7"]
    BB31["Block 31\n0x4422b8\n0x4422bf"]
    BB32["Block 32\n0x4422c0\n0x4422d7"]
    BB33["Block 33\n0x4422d8\n0x4422df"]
    BB34["Block 34\n0x4422e0\n0x4422f7"]
    BB35["Block 35\n0x4422f8\n0x44232b"]
    BB36["Block 36\n0x44232c\n0x442347"]
    BB37["Block 37\n0x442348\n0x442353"]
    BB38["Block 38\n0x442354\n0x442357"]
    BB39["Block 39\n0x442358\n0x44235b"]
    BB40["Block 40\n0x44235c\n0x44236b"]
    BB41["Block 41\n0x44236c\n0x44237f"]
    BB42["Block 42\n0x442380\n0x442383"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"COMPUTED JUMP"| BB23
    BB5 -->|"COMPUTED JUMP"| BB25
    BB5 -->|"COMPUTED JUMP"| BB31
    BB5 -->|"COMPUTED JUMP"| BB33
    BB6 -->|"UNCONDITIONAL JUMP"| BB39
    BB7 -->|"CONDITIONAL JUMP"| BB40
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB39
    BB9 -->|"CONDITIONAL JUMP"| BB40
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB38
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB39
    BB17 -->|"CONDITIONAL JUMP"| BB40
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB39
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB39
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x442058 | 0x442097 | 16 |
| 1 | 0x442098 | 0x4420b3 | 7 |
| 2 | 0x4420b4 | 0x4420c3 | 4 |
| 3 | 0x4420c4 | 0x4420db | 6 |
| 4 | 0x4420dc | 0x4420eb | 4 |
| 5 | 0x4420ec | 0x4420ef | 1 |
| 6 | 0x4420f0 | 0x4420f7 | 2 |
| 7 | 0x4420f8 | 0x44210b | 5 |
| 8 | 0x44210c | 0x442113 | 2 |
| 9 | 0x442114 | 0x44211b | 2 |
| 10 | 0x44211c | 0x442123 | 2 |
| 11 | 0x442124 | 0x44213b | 6 |
| 12 | 0x44213c | 0x442167 | 11 |
| 13 | 0x442168 | 0x44217f | 6 |
| 14 | 0x442180 | 0x442187 | 2 |
| 15 | 0x442188 | 0x44218f | 2 |
| 16 | 0x442190 | 0x4421a7 | 6 |
| 17 | 0x4421a8 | 0x4421af | 2 |
| 18 | 0x4421b0 | 0x4421c7 | 6 |
| 19 | 0x4421c8 | 0x4421f7 | 12 |
| 20 | 0x4421f8 | 0x442213 | 7 |
| 21 | 0x442214 | 0x44221f | 3 |
| 22 | 0x442220 | 0x442227 | 2 |
| 23 | 0x442228 | 0x44223b | 5 |
| 24 | 0x44223c | 0x442243 | 2 |
| 25 | 0x442244 | 0x44224b | 2 |
| 26 | 0x44224c | 0x442253 | 2 |
| 27 | 0x442254 | 0x44226b | 6 |
| 28 | 0x44226c | 0x442297 | 11 |
| 29 | 0x442298 | 0x4422af | 6 |
| 30 | 0x4422b0 | 0x4422b7 | 2 |
| 31 | 0x4422b8 | 0x4422bf | 2 |
| 32 | 0x4422c0 | 0x4422d7 | 6 |
| 33 | 0x4422d8 | 0x4422df | 2 |
| 34 | 0x4422e0 | 0x4422f7 | 6 |
| 35 | 0x4422f8 | 0x44232b | 13 |
| 36 | 0x44232c | 0x442347 | 7 |
| 37 | 0x442348 | 0x442353 | 3 |
| 38 | 0x442354 | 0x442357 | 1 |
| 39 | 0x442358 | 0x44235b | 1 |
| 40 | 0x44235c | 0x44236b | 4 |
| 41 | 0x44236c | 0x44237f | 5 |
| 42 | 0x442380 | 0x442383 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 3 | 16 |
| 3 | 17 |
| 17 | 18 |
| 3 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 3 | 25 |
| 3 | 26 |
| 26 | 27 |
| 3 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 3 | 33 |
| 3 | 34 |
| 34 | 35 |
| 3 | 36 |
| 2 | 37 |
| 37 | 38 |
| 37 | 39 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 10 | 0..9 | 36, 34, 26, 25, 19, 17, 10, 9, 4, 37 | out_edges=10 |
| indirect_branch | 3 | 0x4420ec | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x32daf0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x31e380, 8) |
| call_arg | callee: (ram, 0x319180, 8) |
| call_arg | callee: (ram, 0x31c550, 8) |
| call_arg | callee: (ram, 0x32d1b0, 8) |
| call_arg | callee: (ram, 0x32d1b0, 8) |
| call_arg | callee: (ram, 0x321890, 8) |
| call_arg | callee: (ram, 0x326e60, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x32ae70, 8) |
| call_arg | callee: (ram, 0x31c550, 8) |
| call_arg | callee: (ram, 0x327790, 8) |
| call_arg | callee: (ram, 0x31c550, 8) |
| call_arg | callee: (ram, 0x31bf50, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x321bc0, 8) |
| call_arg | callee: (ram, 0x319180, 8) |
| call_arg | callee: (ram, 0x31c550, 8) |
| call_arg | callee: (ram, 0x32d1b0, 8) |
| call_arg | callee: (ram, 0x32d1b0, 8) |
| call_arg | callee: (ram, 0x321890, 8) |
| call_arg | callee: (ram, 0x326e60, 8) |

## Call Graph

```mermaid
flowchart LR
    SCCloudSaveStateUpdate["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> SCCloudSaveStateUpdate
    None_callee[""]
    SCCloudSaveStateUpdate -->|"call"| None_callee
    OS_TimeMS_callee["OS_TimeMS"]
    SCCloudSaveStateUpdate -->|"call"| OS_TimeMS_callee
    IsSCSignedIn_callee["IsSCSignedIn"]
    SCCloudSaveStateUpdate -->|"call"| IsSCSignedIn_callee
    OS_TimeMS_callee["OS_TimeMS"]
    SCCloudSaveStateUpdate -->|"call"| OS_TimeMS_callee
    scmainUpdate_callee["scmainUpdate"]
    SCCloudSaveStateUpdate -->|"call"| scmainUpdate_callee
    cloudStartDownload_callee["cloudStartDownload"]
    SCCloudSaveStateUpdate -->|"call"| cloudStartDownload_callee
    cloudIsBusy_callee["cloudIsBusy"]
    SCCloudSaveStateUpdate -->|"call"| cloudIsBusy_callee
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetBufferPtr_callee
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetBufferPtr_callee
    cloudGetBufferLen_callee["cloudGetBufferLen"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetBufferLen_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    SCCloudSaveStateUpdate -->|"call"| GenerateGameFilename_callee
    OS_FileOpen_callee["OS_FileOpen"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileClose_callee
    cloudGetFree_callee["cloudGetFree"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetFree_callee
    cloudIsBusy_callee["cloudIsBusy"]
    SCCloudSaveStateUpdate -->|"call"| cloudIsBusy_callee
    cloudStartCheckMod_callee["cloudStartCheckMod"]
    SCCloudSaveStateUpdate -->|"call"| cloudStartCheckMod_callee
    cloudIsBusy_callee["cloudIsBusy"]
    SCCloudSaveStateUpdate -->|"call"| cloudIsBusy_callee
    cloudModFind_callee["cloudModFind"]
    SCCloudSaveStateUpdate -->|"call"| cloudModFind_callee
    memcpy_callee["memcpy"]
    SCCloudSaveStateUpdate -->|"call"| memcpy_callee
    OS_FileOpen_callee["OS_FileOpen"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileClose_callee
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    SCCloudSaveStateUpdate -->|"call"| PopulateSlotInfo_callee
    cloudStartDownload_callee["cloudStartDownload"]
    SCCloudSaveStateUpdate -->|"call"| cloudStartDownload_callee
    cloudIsBusy_callee["cloudIsBusy"]
    SCCloudSaveStateUpdate -->|"call"| cloudIsBusy_callee
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetBufferPtr_callee
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetBufferPtr_callee
    cloudGetBufferLen_callee["cloudGetBufferLen"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetBufferLen_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    SCCloudSaveStateUpdate -->|"call"| GenerateGameFilename_callee
    OS_FileOpen_callee["OS_FileOpen"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileClose_callee
    cloudGetFree_callee["cloudGetFree"]
    SCCloudSaveStateUpdate -->|"call"| cloudGetFree_callee
    cloudIsBusy_callee["cloudIsBusy"]
    SCCloudSaveStateUpdate -->|"call"| cloudIsBusy_callee
    cloudStartCheckMod_callee["cloudStartCheckMod"]
    SCCloudSaveStateUpdate -->|"call"| cloudStartCheckMod_callee
    cloudIsBusy_callee["cloudIsBusy"]
    SCCloudSaveStateUpdate -->|"call"| cloudIsBusy_callee
    cloudModFind_callee["cloudModFind"]
    SCCloudSaveStateUpdate -->|"call"| cloudModFind_callee
    memcpy_callee["memcpy"]
    SCCloudSaveStateUpdate -->|"call"| memcpy_callee
    OS_FileOpen_callee["OS_FileOpen"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    SCCloudSaveStateUpdate -->|"call"| OS_FileClose_callee
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    SCCloudSaveStateUpdate -->|"call"| PopulateSlotInfo_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SCCloudSaveStateUpdate -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x32d670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x44206c` | No | No |  |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x44208c` | No | Yes | OS_TimeMS |
| `IsSCSignedIn` | `<EXTERNAL>` | `0x32daf0` | `0x442098` | No | Yes | IsSCSignedIn |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x4420ac` | No | Yes | OS_TimeMS |
| `scmainUpdate` | `<EXTERNAL>` | `0x31e380` | `0x4420c4` | No | Yes | scmainUpdate |
| `cloudStartDownload` | `<EXTERNAL>` | `0x319180` | `0x442104` | No | Yes | cloudStartDownload |
| `cloudIsBusy` | `<EXTERNAL>` | `0x31c550` | `0x442114` | No | Yes | cloudIsBusy |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0x32d1b0` | `0x44211c` | No | Yes | cloudGetBufferPtr |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0x32d1b0` | `0x442124` | No | Yes | cloudGetBufferPtr |
| `cloudGetBufferLen` | `<EXTERNAL>` | `0x321890` | `0x44212c` | No | Yes | cloudGetBufferLen |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x44214c` | No | Yes | GenerateGameFilename |
| `OS_FileOpen` | `—` | `0x32f620` | `0x442160` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x442174` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x44217c` | No | Yes | OS_FileClose |
| `cloudGetFree` | `<EXTERNAL>` | `0x32ae70` | `0x442180` | No | Yes | cloudGetFree |
| `cloudIsBusy` | `<EXTERNAL>` | `0x31c550` | `0x442188` | No | Yes | cloudIsBusy |
| `cloudStartCheckMod` | `<EXTERNAL>` | `0x327790` | `0x44219c` | No | Yes | cloudStartCheckMod |
| `cloudIsBusy` | `<EXTERNAL>` | `0x31c550` | `0x4421a8` | No | Yes | cloudIsBusy |
| `cloudModFind` | `<EXTERNAL>` | `0x31bf50` | `0x4421bc` | No | Yes | cloudModFind |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4421d8` | No | Yes | memcpy |
| `OS_FileOpen` | `—` | `0x32f620` | `0x4421f0` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x442208` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x442210` | No | Yes | OS_FileClose |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` | `0x44221c` | No | Yes | PopulateSlotInfo |
| `cloudStartDownload` | `<EXTERNAL>` | `0x319180` | `0x442234` | No | Yes | cloudStartDownload |
| `cloudIsBusy` | `<EXTERNAL>` | `0x31c550` | `0x442244` | No | Yes | cloudIsBusy |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0x32d1b0` | `0x44224c` | No | Yes | cloudGetBufferPtr |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0x32d1b0` | `0x442254` | No | Yes | cloudGetBufferPtr |
| `cloudGetBufferLen` | `<EXTERNAL>` | `0x321890` | `0x44225c` | No | Yes | cloudGetBufferLen |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x44227c` | No | Yes | GenerateGameFilename |
| `OS_FileOpen` | `—` | `0x32f620` | `0x442290` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x4422a4` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x4422ac` | No | Yes | OS_FileClose |
| `cloudGetFree` | `<EXTERNAL>` | `0x32ae70` | `0x4422b0` | No | Yes | cloudGetFree |
| `cloudIsBusy` | `<EXTERNAL>` | `0x31c550` | `0x4422b8` | No | Yes | cloudIsBusy |
| `cloudStartCheckMod` | `<EXTERNAL>` | `0x327790` | `0x4422cc` | No | Yes | cloudStartCheckMod |
| `cloudIsBusy` | `<EXTERNAL>` | `0x31c550` | `0x4422d8` | No | Yes | cloudIsBusy |
| `cloudModFind` | `<EXTERNAL>` | `0x31bf50` | `0x4422ec` | No | Yes | cloudModFind |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x44230c` | No | Yes | memcpy |
| `OS_FileOpen` | `—` | `0x32f620` | `0x442324` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x44233c` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x442344` | No | Yes | OS_FileClose |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` | `0x442350` | No | Yes | PopulateSlotInfo |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x442380` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947be8` | — | — | DATA | No | Yes |
| `0x32d67c` | SCCloudSaveStateUpdate | — | COMPUTED_CALL | Yes | Yes |
| `0x86e2d0` | — | — | INDIRECTION | No | Yes |
| `0x8a5de0` | — | — | DATA | No | Yes |
