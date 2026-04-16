# Function: `LoadVehicleUpgrades`

> **Qualified Name:** `CVehicleModelInfo::LoadVehicleUpgrades`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6582f8` |
| **Signature** | `void LoadVehicleUpgrades(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x6582f8` .. `0x6585fb` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:5219
DWARF DIE: bfb90c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6582f8
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void LoadVehicleUpgrades(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: SetupVehicleUpgradeFlags @ 0x329a40 | CAtomicModelInfo
 * CALLEE: AddUpgradeLink @ 0x32cf40 | CVehicleModelInfo::CLinkedUpgradeList
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddWheelUpgrade @ 0x322420 | CVehicleModelInfo
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 */

/* FileLoader_overlay.cpp:5219
   DWARF DIE: bfb90c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::LoadVehicleUpgrades(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  u_native fid;
  char *pcVar4;
  CBaseModelInfo *pCVar5;
  CBaseModelInfo *pCVar6;
  long lVar7;
  long lVar8;
  int32 local_68;
  int32 local_64;
  
                    /* Unresolved local var: ModLoadingState loadingState@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pToken@[???] */
  fid = CFileMgr::OpenFile("DATA\\CARMODS.DAT","r");
  ms_numWheelUpgrades[0] = 0;
  ms_numWheelUpgrades[1] = 0;
  ms_numWheelUpgrades[2] = 0;
  ms_numWheelUpgrades[3] = 0;
  pcVar4 = CFileLoader::LoadLine(fid);
  if (pcVar4 != (char *)0x0) {
    iVar2 = 0;
    do {
      if ((*pcVar4 != '\0') && (*pcVar4 != '#')) {
        if (iVar2 == 0) {
          iVar2 = strncmp("link",pcVar4,4);
          if (iVar2 == 0) goto LAB_006584fc;
          iVar2 = strncmp("mods",pcVar4,4);
          if (iVar2 == 0) {
LAB_00658564:
            iVar2 = 2;
          }
          else {
            iVar3 = strncmp("wheel",pcVar4,5);
            iVar2 = 3;
            if (iVar3 != 0) {
              iVar2 = 0;
            }
          }
        }
        else {
          iVar1 = strncmp("end",pcVar4,3);
          iVar3 = 0;
          if (iVar1 != 0) {
            iVar3 = iVar2;
          }
          if (iVar3 == 1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 id1@[???]
                       Unresolved local var: int32 id2@[???] */
            local_68 = -1;
            local_64 = -1;
            pcVar4 = strtok(pcVar4," \t,");
            if (pcVar4 != (char *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???] */
              pCVar5 = CModelInfo::GetModelInfo(pcVar4,&local_64);
              CAtomicModelInfo::SetupVehicleUpgradeFlags((CAtomicModelInfo *)pCVar5,pcVar4);
              pcVar4 = strtok((char *)0x0," \t,");
              pCVar5 = CModelInfo::GetModelInfo(pcVar4,&local_68);
              CAtomicModelInfo::SetupVehicleUpgradeFlags((CAtomicModelInfo *)pCVar5,pcVar4);
              CLinkedUpgradeList::AddUpgradeLink(&ms_linkedUpgrades,(int16)local_64,(int16)local_68)
              ;
            }
LAB_006584fc:
            iVar2 = 1;
          }
          else if (iVar3 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 wheelClass@[???] */
            local_68 = -1;
            sscanf(pcVar4,"%d",&local_64);
            strtok(pcVar4," \t,");
            while (pcVar4 = strtok((char *)0x0," \t,"), pcVar4 != (char *)0x0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CAtomicModelInfo * pWheelInfo@[???] */
              pCVar5 = CModelInfo::GetModelInfo(pcVar4,&local_68);
              CAtomicModelInfo::SetupVehicleUpgradeFlags((CAtomicModelInfo *)pCVar5,pcVar4);
              AddWheelUpgrade(local_64,local_68);
            }
            iVar2 = 3;
          }
          else {
            iVar2 = iVar3;
            if (iVar3 == 2) {
              pcVar4 = strtok(pcVar4," \t,");
              if (pcVar4 == (char *)0x0) goto LAB_00658564;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???] */
              local_64 = -1;
              pCVar5 = CModelInfo::GetModelInfo(pcVar4,&local_64);
              pcVar4 = strtok((char *)0x0," \t,");
              if (pcVar4 == (char *)0x0) {
                lVar8 = 0;
              }
              else {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???] */
                lVar7 = 0;
                do {
                  pCVar6 = CModelInfo::GetModelInfo(pcVar4,&local_64);
                  CAtomicModelInfo::SetupVehicleUpgradeFlags((CAtomicModelInfo *)pCVar6,pcVar4);
                  lVar8 = lVar7 + 1;
                  *(short *)(pCVar5[0x16].m_modelName + lVar7 * 2 + 0x22) = (short)local_64;
                  pcVar4 = strtok((char *)0x0," \t,");
                  lVar7 = lVar8;
                } while (pcVar4 != (char *)0x0);
              }
              pCVar6 = CModelInfo::GetModelInfo("hydralics",&local_64);
              CAtomicModelInfo::SetupVehicleUpgradeFlags((CAtomicModelInfo *)pCVar6,"hydralics");
                    /* Begin: inline void SetVehicleUpgrade(CVehicleModelInfo * this, int32 index,
                       int32 modelId) */
              *(short *)(pCVar5[0x16].m_modelName + (long)(int)lVar8 * 2 + 0x22) = (short)local_64;
              pCVar6 = CModelInfo::GetModelInfo("stereo",&local_64);
              CAtomicModelInfo::SetupVehicleUpgradeFlags((CAtomicModelInfo *)pCVar6,"stereo");
                    /* Begin: inline void SetVehicleUpgrade(CVehicleModelInfo * this, int32 index,
                       int32 modelId) */
              *(short *)(pCVar5[0x16].m_modelName + (long)(int)lVar8 * 2 + 0x24) = (short)local_64;
              iVar2 = 2;
            }
          }
        }
      }
      pcVar4 = CFileLoader::LoadLine(fid);
    } while (pcVar4 != (char *)0x0);
  }
  CFileMgr::CloseFile(fid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000019e, 8), (unique, 0x1000015e, 8)` | Direct function call |
| 1 | `0x658328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x658328` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x658328` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x658328` | **COPY** | `(unique, 0x1000015e, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 5 | `0x658328` | **COPY** | `(unique, 0x1000019e, 8)` | `(const, 0x858a4a, 8)` | Direct copy/assignment of a value |
| 6 | `0x658338` | **PIECE** | `(ram, 0xc8da2c, 4)` | `(ram, 0xc8da2e, 2), (ram, 0xc8da2c, 2)` | Concatenate two values into a larger one |
| 7 | `0x658338` | **PIECE** | `(ram, 0xc8da2a, 6)` | `(ram, 0xc8da2c, 4), (ram, 0xc8da2a, 2)` | Concatenate two values into a larger one |
| 8 | `0x658338` | **PIECE** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da2a, 6), (ram, 0xc8da28, 2)` | Concatenate two values into a larger one |
| 9 | `0x658338` | **COPY** | `(ram, 0xc8da28, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x658338` | **COPY** | `(ram, 0xc8da2a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x658338` | **COPY** | `(ram, 0xc8da2c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x658338` | **COPY** | `(ram, 0xc8da2e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x65833c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x65833c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65833c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65833c` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x658344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x658344` | **CBRANCH** | `` | `(ram, 0x6585d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x65835c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x65837c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 21 | `0x65837c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x65837c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x65837c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 24 | `0x65837c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x65837c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x65837c` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x658380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x658380` | **CBRANCH** | `` | `(ram, 0x6585c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x658380` | **COPY** | `(unique, 0x100002d6, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 30 | `0x658384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 31 | `0x658388` | **CBRANCH** | `` | `(ram, 0x6585c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x658388` | **COPY** | `(unique, 0x100002da, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 33 | `0x65838c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x65838c` | **CBRANCH** | `` | `(ram, 0x65845c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x65839c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001c6, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 36 | `0x65839c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65839c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65839c` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65839c` | **COPY** | `(unique, 0x100001c6, 8)` | `(const, 0x859af4, 8)` | Direct copy/assignment of a value |
| 40 | `0x6583a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x6583a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x6583a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6583a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6583a4` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 45 | `0x6583a4` | **COPY** | `(unique, 0x100002c2, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 46 | `0x6583a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 47 | `0x6583ac` | **CBRANCH** | `` | `(ram, 0x6584a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6583b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 49 | `0x6583b4` | **CBRANCH** | `` | `(ram, 0x658504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6583b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 51 | `0x6583bc` | **CBRANCH** | `` | `(ram, 0x6585c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6583bc` | **COPY** | `(unique, 0x100002de, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x6583c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x10000166, 8)` | Direct function call |
| 54 | `0x6583c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6583c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6583c8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6583c8` | **COPY** | `(unique, 0x10000166, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 58 | `0x6583cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x6583cc` | **CBRANCH** | `` | `(ram, 0x658564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6583d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6583d4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 62 | `0x6583d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x6583d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6583d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6583d8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6583e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000016e, 8)` | Direct function call |
| 67 | `0x6583e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6583e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6583e8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6583e8` | **COPY** | `(unique, 0x1000016e, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 71 | `0x6583f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x6583f0` | **CBRANCH** | `` | `(ram, 0x65856c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x658400` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x658404` | **COPY** | `(unique, 0x100002c6, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 75 | `0x658408` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100002c6, 8), (unique, 0x100002ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x658408` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x658408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x658408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x658408` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x658408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x658414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x658414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x658414` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x658414` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65841c` | **CALL** | `` | `(ram, 0x329a40, 8), (unique, 0x1000030e, 8), (register, 0x40b0, 8)` | Direct function call |
| 86 | `0x65841c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65841c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65841c` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65841c` | **CAST** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x65842c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x658430` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer multiplication |
| 92 | `0x658430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 93 | `0x658430` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x658430` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x658430` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(unique, 0xda00, 8), (const, 0x22, 8)` | Integer addition |
| 96 | `0x658430` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x658430` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x658430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020e, 8), (unique, 0x100001fe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x658430` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 100 | `0x658434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000176, 8)` | Direct function call |
| 101 | `0x658434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x658434` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x658434` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x658434` | **COPY** | `(unique, 0x10000176, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 105 | `0x65843c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x65843c` | **CBRANCH** | `` | `(ram, 0x658408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x65843c` | **COPY** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 108 | `0x658468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001a6, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 109 | `0x658468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x658468` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x658468` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x658468` | **COPY** | `(unique, 0x100001a6, 8)` | `(const, 0x858a5b, 8)` | Direct copy/assignment of a value |
| 113 | `0x65846c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x65846c` | **CBRANCH** | `` | `(ram, 0x6584fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x65847c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001ae, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 116 | `0x65847c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65847c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65847c` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65847c` | **COPY** | `(unique, 0x100001ae, 8)` | `(const, 0x858a60, 8)` | Direct copy/assignment of a value |
| 120 | `0x658480` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x658480` | **CBRANCH** | `` | `(ram, 0x658564, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x658490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001b6, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 123 | `0x658490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x658490` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x658490` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x658490` | **COPY** | `(unique, 0x100001b6, 8)` | `(const, 0x858a65, 8)` | Direct copy/assignment of a value |
| 127 | `0x658494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x658498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x658498` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x658498` | **COPY** | `(unique, 0x100002f2, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 131 | `0x6584a8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 132 | `0x6584a8` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 133 | `0x6584ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1000017e, 8)` | Direct function call |
| 134 | `0x6584ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6584ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6584ac` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6584ac` | **COPY** | `(unique, 0x1000017e, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 138 | `0x6584b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x6584b4` | **CBRANCH** | `` | `(ram, 0x6584fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6584b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6584c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 142 | `0x6584c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6584c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6584c0` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6584c8` | **CALL** | `` | `(ram, 0x329a40, 8), (unique, 0x100002f6, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x6584c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6584c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6584c8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6584c8` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x6584d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000186, 8)` | Direct function call |
| 151 | `0x6584d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6584d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6584d4` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6584d4` | **COPY** | `(unique, 0x10000186, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 155 | `0x6584d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6584e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 157 | `0x6584e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6584e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6584e0` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6584e8` | **CALL** | `` | `(ram, 0x329a40, 8), (unique, 0x100002fe, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x6584e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6584e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6584e8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6584e8` | **CAST** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x6584f8` | **CALL** | `` | `(ram, 0x32cf40, 8), (unique, 0x100001de, 8), (register, 0x4008, 2), (...` | Direct function call |
| 166 | `0x6584f8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x6584f8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x6584f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6584f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6584f8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6584f8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xc8dab8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6584fc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x6584fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6584fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6584fc` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x658500` | **BRANCH** | `` | `(ram, 0x6585c4, 1)` | Unconditional jump to target address |
| 177 | `0x658500` | **COPY** | `(unique, 0x100002ee, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 178 | `0x658508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x658514` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 180 | `0x658518` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x100001d6, 8), (...` | Direct function call |
| 181 | `0x658518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x658518` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x658518` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x658518` | **COPY** | `(unique, 0x100001d6, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 185 | `0x658524` | **CALL** | `` | `(ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1000018e, 8)` | Direct function call |
| 186 | `0x658524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x658524` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x658524` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x658524` | **COPY** | `(unique, 0x1000018e, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 190 | `0x658528` | **BRANCH** | `` | `(ram, 0x658548, 1)` | Unconditional jump to target address |
| 191 | `0x65852c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x658534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 193 | `0x658534` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x658534` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x658534` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65853c` | **CALL** | `` | `(ram, 0x329a40, 8), (unique, 0x10000306, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x65853c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65853c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65853c` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65853c` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 201 | `0x658544` | **CALL** | `` | `(ram, 0x322420, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffff...` | Direct function call |
| 202 | `0x658544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x658544` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x658544` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x658548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x658548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x658548` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x658550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000196, 8)` | Direct function call |
| 209 | `0x658550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x658550` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x658550` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x658550` | **COPY** | `(unique, 0x10000196, 8)` | `(const, 0x857908, 8)` | Direct copy/assignment of a value |
| 213 | `0x658558` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x658558` | **CBRANCH** | `` | `(ram, 0x65852c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x65855c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 216 | `0x658560` | **BRANCH** | `` | `(ram, 0x6585c4, 1)` | Unconditional jump to target address |
| 217 | `0x658560` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 218 | `0x658564` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 219 | `0x658564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x658564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x658564` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x658568` | **BRANCH** | `` | `(ram, 0x6585c4, 1)` | Unconditional jump to target address |
| 223 | `0x658568` | **COPY** | `(unique, 0x100002e6, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 224 | `0x65856c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x658570` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x658570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x658570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x658570` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x658578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x658580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x1000014e, 8), (unique, 0x23700, 8)` | Direct function call |
| 231 | `0x658580` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x658580` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x658580` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x658580` | **COPY** | `(unique, 0x1000014e, 8)` | `(const, 0x845822, 8)` | Direct copy/assignment of a value |
| 235 | `0x658588` | **CALL** | `` | `(ram, 0x329a40, 8), (unique, 0x1000031e, 8), (unique, 0x10000156, 8)` | Direct function call |
| 236 | `0x658588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x658588` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x658588` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x658588` | **COPY** | `(unique, 0x10000156, 8)` | `(const, 0x845822, 8)` | Direct copy/assignment of a value |
| 240 | `0x658588` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 241 | `0x658598` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x658598` | **INT_MULT** | `(unique, 0x10000256, 8)` | `(unique, 0x10000266, 8), (const, 0x2, 8)` | Integer multiplication |
| 243 | `0x658598` | **INT_MULT** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000026e, 8), (const, 0x2, 8)` | Integer multiplication |
| 244 | `0x658598` | **INT_SEXT** | `(unique, 0x10000266, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 245 | `0x658598` | **INT_SEXT** | `(unique, 0x1000026e, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x65859c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6585a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 248 | `0x6585a4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x6585a4` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6585a4` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000256, 8), (const, 0x22, 8)` | Integer addition |
| 251 | `0x6585a4` | **PTRADD** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6585a4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6585a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028e, 8), (unique, 0x1000027e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x6585a4` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 255 | `0x6585a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x1000013e, 8), (unique, 0x23700, 8)` | Direct function call |
| 256 | `0x6585a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6585a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6585a8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6585a8` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x8342bd, 8)` | Direct copy/assignment of a value |
| 260 | `0x6585b0` | **CALL** | `` | `(ram, 0x329a40, 8), (unique, 0x1000032e, 8), (unique, 0x10000146, 8)` | Direct function call |
| 261 | `0x6585b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6585b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6585b0` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6585b0` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x8342bd, 8)` | Direct copy/assignment of a value |
| 265 | `0x6585b0` | **CAST** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 266 | `0x6585b8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 267 | `0x6585bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 268 | `0x6585bc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x6585bc` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6585bc` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000025e, 8), (const, 0x24, 8)` | Integer addition |
| 271 | `0x6585bc` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6585bc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6585bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ae, 8), (unique, 0x1000029e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x6585bc` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 275 | `0x6585c0` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 276 | `0x6585c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002da, 4), (unique, 0x100002de...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6585c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6585c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6585c4` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6585c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 281 | `0x6585c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6585c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6585c8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6585d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x6585d0` | **CBRANCH** | `` | `(ram, 0x65837c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6585d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6585d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6585d4` | **MULTIEQUAL** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (ram, 0xc8da28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6585d8` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x6585d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6585d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6585d8` | **INDIRECT** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6585f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 294 | `0x6585f8` | **COPY** | `(ram, 0xc8da28, 8)` | `(ram, 0xc8da28, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (unique, 0x23700, 8) | ? | — | 252 | 2081 | 1829 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 1326 | 1331 | 5 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 403 | 1331 | 928 |
| lVar7 | (unique, 0x100002c6, 8) | ? | — | 1330 | 2080 | 750 |
| lVar7 | (unique, 0x100002ce, 8) | ? | — | 1330 | 2081 | 751 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 252 | 1330 | 1078 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 240 | 2093 | 1853 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 299 | 2095 | 1796 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 336 | 2097 | 1761 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 487 | 2090 | 1603 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 504 | 2091 | 1587 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 451 | 2092 | 1641 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 210 | 2068 | 1858 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1465 | 1465 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1465 | 1466 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1466 | 1503 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1467 | 1503 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1470 | 1498 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1484 | 1500 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 208 | 1485 | 1277 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1485 | 1486 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1486 | 1497 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1487 | 1496 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1487 | 1488 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 788 | 1489 | 701 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1489 | 1497 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1467 | 1501 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1468 | 1500 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1469 | 1498 | 29 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 472 | 1471 | 999 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1471 | 1501 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1472 | 1473 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1473 | 1474 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1474 | 1475 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1475 | 1476 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1194 | 1477 | 283 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1477 | 1501 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1498 | 1501 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1478 | 1479 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1479 | 1499 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1481 | 1482 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 464 | 1483 | 1019 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1483 | 1499 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1480 | 1499 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1480 | 1498 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1498 | 1500 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1490 | 1497 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1490 | 1491 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 783 | 1492 | 709 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1492 | 1493 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 784 | 1498 | 714 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1494 | 1498 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1494 | 1503 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1495 | 1502 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1495 | 1495 | 0 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 70 | 1362 | 1292 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 350 | 1362 | 1012 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 474 | 490 | 16 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 494 | 507 | 13 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 434 | 454 | 20 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 197 | 210 | 13 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 215 | 1346 | 1131 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 263 | 1346 | 1083 |
| pcVar4 | (register, 0x40b0, 8) | ? | — | 240 | 1346 | 1106 |
| pcVar4 | (register, 0x40c8, 8) | ? | — | 121 | 1362 | 1241 |
| fid | (register, 0x4000, 8) | ? | — | 61 | 356 | 295 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 165 | 2084 | 1919 |
| iVar3 | (unique, 0x100002be, 4) | ? | — | 728 | 2078 | 1350 |
| iVar3 | (unique, 0x100002c2, 4) | ? | — | 728 | 2079 | 1351 |
| iVar3 | (register, 0x4000, 4) | ? | — | 541 | 547 | 6 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 555 | 1387 | 832 |
| iVar2 | (unique, 0x100002d6, 4) | ? | — | 1387 | 2082 | 695 |
| iVar2 | (unique, 0x100002da, 4) | ? | — | 1387 | 2083 | 696 |
| iVar2 | (unique, 0x100002de, 4) | ? | — | 1387 | 2084 | 697 |
| iVar2 | (unique, 0x100002e2, 4) | ? | — | 1387 | 2085 | 698 |
| iVar2 | (unique, 0x100002e6, 4) | ? | — | 1387 | 2086 | 699 |
| iVar2 | (unique, 0x100002ea, 4) | ? | — | 1387 | 2087 | 700 |
| iVar2 | (unique, 0x100002ee, 4) | ? | — | 1387 | 2088 | 701 |
| iVar2 | (unique, 0x100002f2, 4) | ? | — | 1387 | 2089 | 702 |
| iVar2 | (register, 0x4000, 4) | ? | — | 527 | 528 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 534 | 535 | 1 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 136 | 2083 | 1947 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 1385 | 1386 | 1 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 1386 | 1387 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1426 | 1426 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1426 | 1427 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1427 | 1464 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1428 | 1464 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1431 | 1459 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1445 | 1461 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1446 | 1447 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1447 | 1458 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1448 | 1457 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1448 | 1449 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1449 | 1450 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1450 | 1458 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1428 | 1462 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1429 | 1461 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1430 | 1459 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 470 | 1432 | 962 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1432 | 1462 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1433 | 1434 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1434 | 1435 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1435 | 1436 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1436 | 1437 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1235 | 1438 | 203 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1438 | 1462 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1459 | 1462 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 423 | 1439 | 1016 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1439 | 1440 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1440 | 1460 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1442 | 1443 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 464 | 1444 | 980 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1444 | 1460 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1441 | 1460 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1441 | 1459 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1459 | 1461 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1451 | 1458 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1451 | 1452 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1452 | 1453 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1453 | 1454 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1454 | 1459 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1455 | 1459 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1455 | 1464 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1456 | 1463 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1456 | 1456 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 144 | 150 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40a8, 8) | 0x658570 | SUBPIECE@0x658598 |
| lVar7 | (register, 0x40a8, 8) | 0x658408 | INT_ADD@0x65842c, INT_MULT@0x658430 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x65837c | INDIRECT@0x658468, INDIRECT@0x65839c, MULTIEQUAL@0x6585c4, MULTIEQUAL@0x6585c4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x658408 | INDIRECT@0x658414 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6584fc | MULTIEQUAL@0x6585c4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x658548 | INDIRECT@0x658550 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x658564 | MULTIEQUAL@0x6585c4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x658570 | INDIRECT@0x658580 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6585c4 | INDIRECT@0x6585c8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6585d4 | INDIRECT@0x6585d8 |
| pcVar4 | (register, 0x40b0, 8) | 0x658408 | CALL@0x658414, CALL@0x65841c |
| pcVar4 | (register, 0x40c8, 8) | 0x65837c | LOAD@0x65837c, CALL@0x658468, CALL@0x65847c, CALL@0x658490, CALL@0x65839c, CALL@0x6584a... |
| iVar3 | (unique, 0x3b200, 4) | 0x6583a4 | INT_EQUAL@0x6583a8, INT_EQUAL@0x6583b0, INT_EQUAL@0x6583b8, COPY@0x6583bc |
| iVar2 | (register, 0x40b0, 4) | 0x65837c | COPY@0x658380, COPY@0x658388, INT_EQUAL@0x65838c, COPY@0x6583a4 |
| iVar2 | (register, 0x40b0, 4) | 0x6585c4 | MULTIEQUAL@0x65837c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x65837c | INDIRECT@0x658468, INDIRECT@0x65839c, MULTIEQUAL@0x6585c4, MULTIEQUAL@0x6585c4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x658408 | INDIRECT@0x658414 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6584fc | MULTIEQUAL@0x6585c4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x658548 | INDIRECT@0x658550 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x658564 | MULTIEQUAL@0x6585c4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x658570 | INDIRECT@0x658580 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6585c4 | INDIRECT@0x6585c8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6585d4 | INDIRECT@0x6585d8 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 316

## Decompiler AST

Nodes: 621 | Edges: 620

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6582f8 | — |
| block_1 | BlockNode | B1 | 0x658348 | — |
| block_2 | BlockNode | B2 | 0x65837c | — |
| block_3 | BlockNode | B3 | 0x658384 | — |
| block_4 | BlockNode | B4 | 0x65838c | — |
| block_5 | BlockNode | B5 | 0x65845c | — |
| block_6 | BlockNode | B6 | 0x658470 | — |
| block_7 | BlockNode | B7 | 0x658484 | — |
| block_8 | BlockNode | B8 | 0x658498 | — |
| block_9 | BlockNode | B9 | 0x658390 | — |
| block_10 | BlockNode | B10 | 0x6583a4 | — |
| block_11 | BlockNode | B11 | 0x6583a4 | — |
| block_12 | BlockNode | B12 | 0x6584a0 | — |
| block_13 | BlockNode | B13 | 0x6584b8 | — |
| block_14 | BlockNode | B14 | 0x6584fc | — |
| block_15 | BlockNode | B15 | 0x6583b0 | — |
| block_16 | BlockNode | B16 | 0x658504 | — |
| block_17 | BlockNode | B17 | 0x658548 | — |
| block_18 | BlockNode | B18 | 0x65852c | — |
| block_19 | BlockNode | B19 | 0x65855c | — |
| block_20 | BlockNode | B20 | 0x6583b8 | — |
| block_21 | BlockNode | B21 | 0x6583c0 | — |
| block_22 | BlockNode | B22 | 0x658564 | — |
| block_23 | BlockNode | B23 | 0x6583d0 | — |
| block_24 | BlockNode | B24 | 0x65856c | — |
| block_25 | BlockNode | B25 | 0x6583f4 | — |
| block_26 | BlockNode | B26 | 0x658408 | — |
| block_27 | BlockNode | B27 | 0x658570 | — |
| block_28 | BlockNode | B28 | 0x6585c4 | — |
| block_29 | BlockNode | B29 | 0x6585d4 | — |
| stmt_0 | StmtNode | call | 0x658328 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x1000019e, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x658328 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x658328 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x658328 | 3 |
| expr_7 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x658328 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015e, 8) (const, 0x845fd1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x658328 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019e, 8) (const, 0x858a4a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x658338 | 6 |
| expr_13 | ExprNode | (ram, 0xc8da2c, 4) (ram, 0xc8da2e, 2), (ram, 0xc8da2c, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x658338 | 7 |
| expr_15 | ExprNode | (ram, 0xc8da2a, 6) (ram, 0xc8da2c, 4), (ram, 0xc8da2a, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x658338 | 8 |
| expr_17 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da2a, 6), (ram, 0xc8da28, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x658338 | 9 |
| expr_19 | ExprNode | (ram, 0xc8da28, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x658338 | 10 |
| expr_21 | ExprNode | (ram, 0xc8da2a, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x658338 | 11 |
| expr_23 | ExprNode | (ram, 0xc8da2c, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x658338 | 12 |
| expr_25 | ExprNode | (ram, 0xc8da2e, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | call | 0x65833c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65833c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65833c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65833c | 16 |
| expr_33 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x658344 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x658344 | 18 |
| expr_37 | ExprNode | None (ram, 0x6585d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x65835c | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x65837c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65837c | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65837c | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65837c | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 4) (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65837c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x65837c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x65837c | 26 |
| expr_53 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x658380 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x658380 | 28 |
| expr_57 | ExprNode | None (ram, 0x6585c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x658380 | 29 |
| expr_59 | ExprNode | (unique, 0x100002d6, 4) (register, 0x40b0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x658384 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x658388 | 31 |
| expr_63 | ExprNode | None (ram, 0x6585c4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x658388 | 32 |
| expr_65 | ExprNode | (unique, 0x100002da, 4) (register, 0x40b0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65838c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x65838c | 34 |
| expr_69 | ExprNode | None (ram, 0x65845c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x65839c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001c6, 8), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x65839c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x90, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65839c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65839c | 38 |
| expr_77 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x90, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65839c | 39 |
| expr_79 | ExprNode | (unique, 0x100001c6, 8) (const, 0x859af4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6583a0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6583a4 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6583a4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6583a4 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002be, 4), (unique, 0x100002c2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6583a4 | 44 |
| expr_89 | ExprNode | (unique, 0x100002be, 4) (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6583a4 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c2, 4) (register, 0x40b0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6583a8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6583ac | 47 |
| expr_95 | ExprNode | None (ram, 0x6584a0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6583b0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6583b4 | 49 |
| expr_99 | ExprNode | None (ram, 0x658504, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6583b8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6583bc | 51 |
| expr_103 | ExprNode | None (ram, 0x6585c4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6583bc | 52 |
| expr_105 | ExprNode | (unique, 0x100002de, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6583c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x6583c8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6583c8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6583c8 | 56 |
| expr_113 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0xc5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6583c8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000166, 8) (const, 0x857908, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6583cc | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6583cc | 59 |
| expr_119 | ExprNode | None (ram, 0x658564, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6583d0 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6583d4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | call | 0x6583d8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x6583d8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6583d8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6583d8 | 65 |
| expr_131 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0xd2, 4) | — | — |
| stmt_132 | StmtNode | call | 0x6583e8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000016... | — | — |
| stmt_134 | StmtNode | assignment | 0x6583e8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6583e8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6583e8 | 69 |
| expr_139 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0xd7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6583e8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000016e, 8) (const, 0x857908, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6583f0 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6583f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x65856c, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x658400 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x658404 | 74 |
| expr_149 | ExprNode | (unique, 0x100002c6, 8) (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x658408 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x658408 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x658408 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x658408 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x658408 | 79 |
| expr_159 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x658408 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_162 | StmtNode | call | 0x658414 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x40b0, 8), (unique, 0x2... | — | — |
| stmt_164 | StmtNode | assignment | 0x658414 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x658414 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x658414 | 84 |
| expr_169 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0xf0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x65841c | 85 |
| expr_171 | ExprNode | None (ram, 0x329a40, 8), (unique, 0x1000030e, 8), (register, 0x40b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x65841c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65841c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65841c | 88 |
| expr_177 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0xf3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65841c | 89 |
| expr_179 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65842c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x658430 | 91 |
| expr_183 | ExprNode | (unique, 0xda00, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | store | 0x658430 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x74c00, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x658430 | 93 |
| expr_187 | ExprNode | (unique, 0x74c00, 2) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x658430 | 94 |
| expr_189 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x105, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x658430 | 95 |
| expr_191 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xda00, 8), (const, 0x22, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x658430 | 96 |
| expr_193 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_194 | StmtNode | assignment | 0x658430 | 97 |
| expr_195 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x658430 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020e, 8), (unique, 0x100001fe, 8), (const,... | — | — |
| stmt_198 | StmtNode | assignment | 0x658430 | 99 |
| expr_199 | ExprNode | (unique, 0x10000316, 8) (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | call | 0x658434 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000017... | — | — |
| stmt_202 | StmtNode | assignment | 0x658434 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x107, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x658434 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x107, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x658434 | 103 |
| expr_207 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x107, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x658434 | 104 |
| expr_209 | ExprNode | (unique, 0x10000176, 8) (const, 0x857908, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65843c | 105 |
| expr_211 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x65843c | 106 |
| expr_213 | ExprNode | None (ram, 0x658408, 1), (unique, 0x31400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x65843c | 107 |
| expr_215 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | call | 0x658468 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001a6, 8), (register,... | — | — |
| stmt_218 | StmtNode | assignment | 0x658468 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x20f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x658468 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x658468 | 111 |
| expr_223 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x20f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x658468 | 112 |
| expr_225 | ExprNode | (unique, 0x100001a6, 8) (const, 0x858a5b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65846c | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x65846c | 114 |
| expr_229 | ExprNode | None (ram, 0x6584fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x65847c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001ae, 8), (register,... | — | — |
| stmt_232 | StmtNode | assignment | 0x65847c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x216, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65847c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x216, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65847c | 118 |
| expr_237 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x216, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65847c | 119 |
| expr_239 | ExprNode | (unique, 0x100001ae, 8) (const, 0x858a60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x658480 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x658480 | 121 |
| expr_243 | ExprNode | None (ram, 0x658564, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x658490 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001b6, 8), (register,... | — | — |
| stmt_246 | StmtNode | assignment | 0x658490 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x658490 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x658490 | 125 |
| expr_251 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x21d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x658490 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b6, 8) (const, 0x858a65, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x658494 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x658498 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x658498 | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x658498 | 130 |
| expr_261 | ExprNode | (unique, 0x100002f2, 4) (register, 0x40b8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6584a8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6584a8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | call | 0x6584ac | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x6584ac | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1da, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6584ac | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6584ac | 136 |
| expr_273 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1da, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6584ac | 137 |
| expr_275 | ExprNode | (unique, 0x1000017e, 8) (const, 0x857908, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6584b4 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6584b4 | 139 |
| expr_279 | ExprNode | None (ram, 0x6584fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6584b8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_282 | StmtNode | call | 0x6584c0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_284 | StmtNode | assignment | 0x6584c0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6584c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6584c0 | 144 |
| expr_289 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1e7, 4) | — | — |
| stmt_290 | StmtNode | call | 0x6584c8 | 145 |
| expr_291 | ExprNode | None (ram, 0x329a40, 8), (unique, 0x100002f6, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6584c8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ea, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6584c8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1ea, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6584c8 | 148 |
| expr_297 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1ea, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6584c8 | 149 |
| expr_299 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6584d4 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000018... | — | — |
| stmt_302 | StmtNode | assignment | 0x6584d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6584d4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6584d4 | 153 |
| expr_307 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1ee, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6584d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000186, 8) (const, 0x857908, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6584d8 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_312 | StmtNode | call | 0x6584e0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_314 | StmtNode | assignment | 0x6584e0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1f8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6584e0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1f8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6584e0 | 159 |
| expr_319 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1f8, 4) | — | — |
| stmt_320 | StmtNode | call | 0x6584e8 | 160 |
| expr_321 | ExprNode | None (ram, 0x329a40, 8), (unique, 0x100002fe, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6584e8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6584e8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6584e8 | 163 |
| expr_327 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1fb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6584e8 | 164 |
| expr_329 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | call | 0x6584f8 | 165 |
| expr_331 | ExprNode | None (ram, 0x32cf40, 8), (unique, 0x100001de, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_332 | StmtNode | assignment | 0x6584f8 | 166 |
| expr_333 | ExprNode | (register, 0x4008, 2) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6584f8 | 167 |
| expr_335 | ExprNode | (register, 0x4010, 2) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6584f8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x208, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6584f8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x208, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6584f8 | 170 |
| expr_341 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x208, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6584f8 | 171 |
| expr_343 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xc8dab8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6584fc | 172 |
| expr_345 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6584fc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6584fc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6584fc | 175 |
| expr_351 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x658500 | 176 |
| expr_353 | ExprNode | None (ram, 0x6585c4, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x658500 | 177 |
| expr_355 | ExprNode | (unique, 0x100002ee, 4) (register, 0x40b0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x658508 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x658514 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | call | 0x658518 | 180 |
| expr_361 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x100001d6, 8), (uni... | — | — |
| stmt_362 | StmtNode | assignment | 0x658518 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x658518 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1a9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x658518 | 183 |
| expr_367 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1a9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x658518 | 184 |
| expr_369 | ExprNode | (unique, 0x100001d6, 8) (const, 0x8646a4, 8) | — | — |
| stmt_370 | StmtNode | call | 0x658524 | 185 |
| expr_371 | ExprNode | None (ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1000018e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x658524 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x658524 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x658524 | 188 |
| expr_377 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1ad, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x658524 | 189 |
| expr_379 | ExprNode | (unique, 0x1000018e, 8) (const, 0x857908, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x658528 | 190 |
| expr_381 | ExprNode | None (ram, 0x658548, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x65852c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_384 | StmtNode | call | 0x658534 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x658534 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x658534 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x658534 | 195 |
| expr_391 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1c3, 4) | — | — |
| stmt_392 | StmtNode | call | 0x65853c | 196 |
| expr_393 | ExprNode | None (ram, 0x329a40, 8), (unique, 0x10000306, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65853c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65853c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65853c | 199 |
| expr_399 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1c6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65853c | 200 |
| expr_401 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | call | 0x658544 | 201 |
| expr_403 | ExprNode | None (ram, 0x322420, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x658544 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x658544 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1d0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x658544 | 204 |
| expr_409 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1d0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x658548 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x658548 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x658548 | 207 |
| expr_415 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | — | — |
| stmt_416 | StmtNode | call | 0x658550 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000019... | — | — |
| stmt_418 | StmtNode | assignment | 0x658550 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x658550 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x658550 | 211 |
| expr_423 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x1b2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x658550 | 212 |
| expr_425 | ExprNode | (unique, 0x10000196, 8) (const, 0x857908, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x658558 | 213 |
| expr_427 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x658558 | 214 |
| expr_429 | ExprNode | None (ram, 0x65852c, 1), (unique, 0x31400, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x65855c | 215 |
| expr_431 | ExprNode | (register, 0x40b0, 4) (const, 0x3, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x658560 | 216 |
| expr_433 | ExprNode | None (ram, 0x6585c4, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x658560 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ea, 4) (register, 0x40b0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x658564 | 218 |
| expr_437 | ExprNode | (register, 0x40b0, 4) (const, 0x2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x658564 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x658564 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x658564 | 221 |
| expr_443 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x658568 | 222 |
| expr_445 | ExprNode | None (ram, 0x6585c4, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x658568 | 223 |
| expr_447 | ExprNode | (unique, 0x100002e6, 4) (register, 0x40b0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65856c | 224 |
| expr_449 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x658570 | 225 |
| expr_451 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x658570 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x658570 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x658570 | 228 |
| expr_457 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x658578 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_460 | StmtNode | call | 0x658580 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x1000014e, 8), (unique, 0... | — | — |
| stmt_462 | StmtNode | assignment | 0x658580 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x658580 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x658580 | 233 |
| expr_467 | ExprNode | (ram, 0xc8da28, 8) (ram, 0xc8da28, 8), (const, 0x12b, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x658580 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x658328 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000019e, 8), (unique, 0x1000015e, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000019e, 8), (unique, 0x1000015e, 8) | inferred |
| 1 | 0x658328 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3d, 4) | inferred |
| 2 | 0x658328 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4) | inferred |
| 3 | 0x658328 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x3d, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x3d, 4) | inferred |
| 4 | 0x658328 | (unique, 0x1000015e, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000015e, 8) | (const, 0x845fd1, 8) | inferred |
| 5 | 0x658328 | (unique, 0x1000019e, 8) = copy((const, 0x858a4a, 8)) | (unique, 0x1000019e, 8) | (const, 0x858a4a, 8) | inferred |
| 6 | 0x658338 | (ram, 0xc8da2c, 4) = piece((ram, 0xc8da2e, 2), (ram, 0xc8da2c, 2)) | (ram, 0xc8da2c, 4) | (ram, 0xc8da2e, 2), (ram, 0xc8da2c, 2) | inferred |
| 7 | 0x658338 | (ram, 0xc8da2a, 6) = piece((ram, 0xc8da2c, 4), (ram, 0xc8da2a, 2)) | (ram, 0xc8da2a, 6) | (ram, 0xc8da2c, 4), (ram, 0xc8da2a, 2) | inferred |
| 8 | 0x658338 | (ram, 0xc8da28, 8) = piece((ram, 0xc8da2a, 6), (ram, 0xc8da28, 2)) | (ram, 0xc8da28, 8) | (ram, 0xc8da2a, 6), (ram, 0xc8da28, 2) | inferred |
| 9 | 0x658338 | (ram, 0xc8da28, 2) = copy((const, 0x0, 2)) | (ram, 0xc8da28, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x658338 | (ram, 0xc8da2a, 2) = copy((const, 0x0, 2)) | (ram, 0xc8da2a, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x658338 | (ram, 0xc8da2c, 2) = copy((const, 0x0, 2)) | (ram, 0xc8da2c, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x658338 | (ram, 0xc8da2e, 2) = copy((const, 0x0, 2)) | (ram, 0xc8da2e, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x65833c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x65833c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x46, 4) | inferred |
| 15 | 0x65833c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x46, 4) | inferred |
| 16 | 0x65833c | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x46, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x46, 4) | inferred |
| 17 | 0x658344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x658344 | if ((unique, 0x31600, 1)) goto (ram, 0x6585d4, 1) |  | (ram, 0x6585d4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x65835c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x65837c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 21 | 0x65837c | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x65837c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 23 | 0x65837c | (register, 0x40b8, 4) = copy((const, 0x3, 4)) | (register, 0x40b8, 4) | (const, 0x3, 4) | inferred |
| 24 | 0x65837c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 25 | 0x65837c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 26 | 0x65837c | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 27 | 0x658380 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x658380 | if ((unique, 0x31500, 1)) goto (ram, 0x6585c4, 1) |  | (ram, 0x6585c4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x658380 | (unique, 0x100002d6, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002d6, 4) | (register, 0x40b0, 4) | inferred |
| 30 | 0x658384 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 31 | 0x658388 | if ((register, 0x108, 1)) goto (ram, 0x6585c4, 1) |  | (ram, 0x6585c4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x658388 | (unique, 0x100002da, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002da, 4) | (register, 0x40b0, 4) | inferred |
| 33 | 0x65838c | (unique, 0x31500, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 34 | 0x65838c | if ((unique, 0x31500, 1)) goto (ram, 0x65845c, 1) |  | (ram, 0x65845c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x65839c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001c6, 8), (register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001c6, 8), (register, 0x40c8, 8),... | inferred |
| 36 | 0x65839c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x90, 4) | inferred |
| 37 | 0x65839c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | inferred |
| 38 | 0x65839c | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x90, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x90, 4) | inferred |
| 39 | 0x65839c | (unique, 0x100001c6, 8) = copy((const, 0x859af4, 8)) | (unique, 0x100001c6, 8) | (const, 0x859af4, 8) | inferred |
| 40 | 0x6583a0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x6583a4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x6583a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6583a4 | (unique, 0x3b200, 4) = phi((unique, 0x100002be, 4), (unique, 0x100002c2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002be, 4), (unique, 0x100002c2, 4) | inferred |
| 44 | 0x6583a4 | (unique, 0x100002be, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002be, 4) | (unique, 0x3b200, 4) | inferred |
| 45 | 0x6583a4 | (unique, 0x100002c2, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002c2, 4) | (register, 0x40b0, 4) | inferred |
| 46 | 0x6583a8 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 47 | 0x6583ac | if ((register, 0x108, 1)) goto (ram, 0x6584a0, 1) |  | (ram, 0x6584a0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6583b0 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 49 | 0x6583b4 | if ((register, 0x108, 1)) goto (ram, 0x658504, 1) |  | (ram, 0x658504, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6583b8 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 51 | 0x6583bc | if ((register, 0x108, 1)) goto (ram, 0x6585c4, 1) |  | (ram, 0x6585c4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6583bc | (unique, 0x100002de, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002de, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x6583c8 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x40c8, 8), (unique, 0x10000166, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x10000166, 8) | inferred |
| 54 | 0x6583c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | inferred |
| 55 | 0x6583c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | inferred |
| 56 | 0x6583c8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0xc5, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0xc5, 4) | inferred |
| 57 | 0x6583c8 | (unique, 0x10000166, 8) = copy((const, 0x857908, 8)) | (unique, 0x10000166, 8) | (const, 0x857908, 8) | inferred |
| 58 | 0x6583cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6583cc | if ((unique, 0x31600, 1)) goto (ram, 0x658564, 1) |  | (ram, 0x658564, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6583d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 61 | 0x6583d4 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 62 | 0x6583d8 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x6583d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | inferred |
| 64 | 0x6583d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | inferred |
| 65 | 0x6583d8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0xd2, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0xd2, 4) | inferred |
| 66 | 0x6583e8 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000016e, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000016e, 8) | inferred |
| 67 | 0x6583e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 68 | 0x6583e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4) | inferred |
| 69 | 0x6583e8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0xd7, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0xd7, 4) | inferred |
| 70 | 0x6583e8 | (unique, 0x1000016e, 8) = copy((const, 0x857908, 8)) | (unique, 0x1000016e, 8) | (const, 0x857908, 8) | inferred |
| 71 | 0x6583f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6583f0 | if ((unique, 0x31600, 1)) goto (ram, 0x65856c, 1) |  | (ram, 0x65856c, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x658400 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x658404 | (unique, 0x100002c6, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002c6, 8) | (register, 0x40a8, 8) | inferred |
| 75 | 0x658408 | (register, 0x40a8, 8) = phi((unique, 0x100002c6, 8), (unique, 0x100002ce, 8)) | (register, 0x40a8, 8) | (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | inferred |
| 76 | 0x658408 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x658408 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 78 | 0x658408 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 79 | 0x658408 | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 80 | 0x658408 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 81 | 0x658414 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x658414 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf0, 4) | inferred |
| 83 | 0x658414 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4) | inferred |
| 84 | 0x658414 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0xf0, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0xf0, 4) | inferred |
| 85 | 0x65841c | (ram, 0x329a40, 8)((unique, 0x1000030e, 8), (register, 0x40b0, 8)) |  | (ram, 0x329a40, 8), (unique, 0x1000030e, 8), (register, 0x40b0, 8) | inferred |
| 86 | 0x65841c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf3, 4) | inferred |
| 87 | 0x65841c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4) | inferred |
| 88 | 0x65841c | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0xf3, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0xf3, 4) | inferred |
| 89 | 0x65841c | (unique, 0x1000030e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x65842c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 91 | 0x658430 | (unique, 0xda00, 8) = int_mult((register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 92 | 0x658430 | *((unique, 0x10000316, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x74c00, 2) | exact |
| 93 | 0x658430 | (unique, 0x74c00, 2) = subpiece((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 94 | 0x658430 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x105, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x105, 4) | inferred |
| 95 | 0x658430 | (unique, 0x100001fe, 8) = (unique, 0xda00, 8) + (const, 0x22, 8) | (unique, 0x100001fe, 8) | (unique, 0xda00, 8), (const, 0x22, 8) | exact |
| 96 | 0x658430 | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 97 | 0x658430 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0xc, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0xc, 8) | inferred |
| 98 | 0x658430 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020e, 8), (unique, 0x100001fe, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020e, 8), (unique, 0x100001fe, 8), (const, 0x1, 8) | inferred |
| 99 | 0x658430 | (unique, 0x10000316, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000316, 8) | (unique, 0xe300, 8) | inferred |
| 100 | 0x658434 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000176, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000176, 8) | inferred |
| 101 | 0x658434 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x107, 4) | inferred |
| 102 | 0x658434 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x107, 4) | inferred |
| 103 | 0x658434 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x107, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x107, 4) | inferred |
| 104 | 0x658434 | (unique, 0x10000176, 8) = copy((const, 0x857908, 8)) | (unique, 0x10000176, 8) | (const, 0x857908, 8) | inferred |
| 105 | 0x65843c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x65843c | if ((unique, 0x31400, 1)) goto (ram, 0x658408, 1) |  | (ram, 0x658408, 1), (unique, 0x31400, 1) | inferred |
| 107 | 0x65843c | (unique, 0x100002ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x658468 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001a6, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001a6, 8), (register, 0x40c8, 8),... | inferred |
| 109 | 0x658468 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20f, 4) | inferred |
| 110 | 0x658468 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4) | inferred |
| 111 | 0x658468 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x20f, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x20f, 4) | inferred |
| 112 | 0x658468 | (unique, 0x100001a6, 8) = copy((const, 0x858a5b, 8)) | (unique, 0x100001a6, 8) | (const, 0x858a5b, 8) | inferred |
| 113 | 0x65846c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x65846c | if ((unique, 0x31500, 1)) goto (ram, 0x6584fc, 1) |  | (ram, 0x6584fc, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x65847c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001ae, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001ae, 8), (register, 0x40c8, 8),... | inferred |
| 116 | 0x65847c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x216, 4) | inferred |
| 117 | 0x65847c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x216, 4) | inferred |
| 118 | 0x65847c | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x216, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x216, 4) | inferred |
| 119 | 0x65847c | (unique, 0x100001ae, 8) = copy((const, 0x858a60, 8)) | (unique, 0x100001ae, 8) | (const, 0x858a60, 8) | inferred |
| 120 | 0x658480 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x658480 | if ((unique, 0x31500, 1)) goto (ram, 0x658564, 1) |  | (ram, 0x658564, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x658490 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001b6, 8), (register, 0x40c8, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001b6, 8), (register, 0x40c8, 8),... | inferred |
| 123 | 0x658490 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21d, 4) | inferred |
| 124 | 0x658490 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4) | inferred |
| 125 | 0x658490 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x21d, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x21d, 4) | inferred |
| 126 | 0x658490 | (unique, 0x100001b6, 8) = copy((const, 0x858a65, 8)) | (unique, 0x100001b6, 8) | (const, 0x858a65, 8) | inferred |
| 127 | 0x658494 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 128 | 0x658498 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 129 | 0x658498 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x658498 | (unique, 0x100002f2, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002f2, 4) | (register, 0x40b8, 4) | inferred |
| 131 | 0x6584a8 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xffffffff, 4) | inferred |
| 132 | 0x6584a8 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 133 | 0x6584ac | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x40c8, 8), (unique, 0x1000017e, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1000017e, 8) | inferred |
| 134 | 0x6584ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1da, 4) | inferred |
| 135 | 0x6584ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4) | inferred |
| 136 | 0x6584ac | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1da, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1da, 4) | inferred |
| 137 | 0x6584ac | (unique, 0x1000017e, 8) = copy((const, 0x857908, 8)) | (unique, 0x1000017e, 8) | (const, 0x857908, 8) | inferred |
| 138 | 0x6584b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6584b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6584fc, 1) |  | (ram, 0x6584fc, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x6584b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 141 | 0x6584c0 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x6584c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4) | inferred |
| 143 | 0x6584c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4) | inferred |
| 144 | 0x6584c0 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1e7, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1e7, 4) | inferred |
| 145 | 0x6584c8 | (ram, 0x329a40, 8)((unique, 0x100002f6, 8), (register, 0x4000, 8)) |  | (ram, 0x329a40, 8), (unique, 0x100002f6, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x6584c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ea, 4) | inferred |
| 147 | 0x6584c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ea, 4) | inferred |
| 148 | 0x6584c8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1ea, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1ea, 4) | inferred |
| 149 | 0x6584c8 | (unique, 0x100002f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x6584d4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000186, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000186, 8) | inferred |
| 151 | 0x6584d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4) | inferred |
| 152 | 0x6584d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4) | inferred |
| 153 | 0x6584d4 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1ee, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1ee, 4) | inferred |
| 154 | 0x6584d4 | (unique, 0x10000186, 8) = copy((const, 0x857908, 8)) | (unique, 0x10000186, 8) | (const, 0x857908, 8) | inferred |
| 155 | 0x6584d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 156 | 0x6584e0 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x6584e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f8, 4) | inferred |
| 158 | 0x6584e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1f8, 4) | inferred |
| 159 | 0x6584e0 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1f8, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1f8, 4) | inferred |
| 160 | 0x6584e8 | (ram, 0x329a40, 8)((unique, 0x100002fe, 8), (register, 0x4000, 8)) |  | (ram, 0x329a40, 8), (unique, 0x100002fe, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x6584e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4) | inferred |
| 162 | 0x6584e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4) | inferred |
| 163 | 0x6584e8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1fb, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1fb, 4) | inferred |
| 164 | 0x6584e8 | (unique, 0x100002fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x6584f8 | (ram, 0x32cf40, 8)((unique, 0x100001de, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x32cf40, 8), (unique, 0x100001de, 8), (register, 0x4008, 2),... | inferred |
| 166 | 0x6584f8 | (register, 0x4008, 2) = subpiece((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 167 | 0x6584f8 | (register, 0x4010, 2) = subpiece((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 168 | 0x6584f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x208, 4) | inferred |
| 169 | 0x6584f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x208, 4) | inferred |
| 170 | 0x6584f8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x208, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x208, 4) | inferred |
| 171 | 0x6584f8 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xc8dab8, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xc8dab8, 8) | inferred |
| 172 | 0x6584fc | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x6584fc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 174 | 0x6584fc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 175 | 0x6584fc | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 176 | 0x658500 | branch((ram, 0x6585c4, 1)) |  | (ram, 0x6585c4, 1) | inferred |
| 177 | 0x658500 | (unique, 0x100002ee, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002ee, 4) | (register, 0x40b0, 4) | inferred |
| 178 | 0x658508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 179 | 0x658514 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xffffffff, 4) | inferred |
| 180 | 0x658518 | (ram, 0x31cbd0, 8)((register, 0x40c8, 8), (unique, 0x100001d6, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x100001d6, 8),... | inferred |
| 181 | 0x658518 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4) | inferred |
| 182 | 0x658518 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a9, 4) | inferred |
| 183 | 0x658518 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1a9, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1a9, 4) | inferred |
| 184 | 0x658518 | (unique, 0x100001d6, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100001d6, 8) | (const, 0x8646a4, 8) | inferred |
| 185 | 0x658524 | (ram, 0x32fa30, 8)((register, 0x40c8, 8), (unique, 0x1000018e, 8)) |  | (ram, 0x32fa30, 8), (register, 0x40c8, 8), (unique, 0x1000018e, 8) | inferred |
| 186 | 0x658524 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4) | inferred |
| 187 | 0x658524 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ad, 4) | inferred |
| 188 | 0x658524 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1ad, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1ad, 4) | inferred |
| 189 | 0x658524 | (unique, 0x1000018e, 8) = copy((const, 0x857908, 8)) | (unique, 0x1000018e, 8) | (const, 0x857908, 8) | inferred |
| 190 | 0x658528 | branch((ram, 0x658548, 1)) |  | (ram, 0x658548, 1) | inferred |
| 191 | 0x65852c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 192 | 0x658534 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x658534 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4) | inferred |
| 194 | 0x658534 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4) | inferred |
| 195 | 0x658534 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1c3, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1c3, 4) | inferred |
| 196 | 0x65853c | (ram, 0x329a40, 8)((unique, 0x10000306, 8), (register, 0x4000, 8)) |  | (ram, 0x329a40, 8), (unique, 0x10000306, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x65853c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4) | inferred |
| 198 | 0x65853c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4) | inferred |
| 199 | 0x65853c | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1c6, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1c6, 4) | inferred |
| 200 | 0x65853c | (unique, 0x10000306, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8) | inferred |
| 201 | 0x658544 | (ram, 0x322420, 8)((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) |  | (ram, 0x322420, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xfffff... | inferred |
| 202 | 0x658544 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4) | inferred |
| 203 | 0x658544 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d0, 4) | inferred |
| 204 | 0x658544 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1d0, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1d0, 4) | inferred |
| 205 | 0x658548 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 206 | 0x658548 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 207 | 0x658548 | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 208 | 0x658550 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000196, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000196, 8) | inferred |
| 209 | 0x658550 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b2, 4) | inferred |
| 210 | 0x658550 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b2, 4) | inferred |
| 211 | 0x658550 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x1b2, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x1b2, 4) | inferred |
| 212 | 0x658550 | (unique, 0x10000196, 8) = copy((const, 0x857908, 8)) | (unique, 0x10000196, 8) | (const, 0x857908, 8) | inferred |
| 213 | 0x658558 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x658558 | if ((unique, 0x31400, 1)) goto (ram, 0x65852c, 1) |  | (ram, 0x65852c, 1), (unique, 0x31400, 1) | inferred |
| 215 | 0x65855c | (register, 0x40b0, 4) = copy((const, 0x3, 4)) | (register, 0x40b0, 4) | (const, 0x3, 4) | inferred |
| 216 | 0x658560 | branch((ram, 0x6585c4, 1)) |  | (ram, 0x6585c4, 1) | inferred |
| 217 | 0x658560 | (unique, 0x100002ea, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002ea, 4) | (register, 0x40b0, 4) | inferred |
| 218 | 0x658564 | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 219 | 0x658564 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 220 | 0x658564 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 221 | 0x658564 | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 222 | 0x658568 | branch((ram, 0x6585c4, 1)) |  | (ram, 0x6585c4, 1) | inferred |
| 223 | 0x658568 | (unique, 0x100002e6, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002e6, 4) | (register, 0x40b0, 4) | inferred |
| 224 | 0x65856c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x658570 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x658570 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 227 | 0x658570 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 228 | 0x658570 | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 229 | 0x658578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 230 | 0x658580 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x1000014e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x1000014e, 8), (unique, 0x23700, 8) | inferred |
| 231 | 0x658580 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12b, 4) | inferred |
| 232 | 0x658580 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4) | inferred |
| 233 | 0x658580 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x12b, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x12b, 4) | inferred |
| 234 | 0x658580 | (unique, 0x1000014e, 8) = copy((const, 0x845822, 8)) | (unique, 0x1000014e, 8) | (const, 0x845822, 8) | inferred |
| 235 | 0x658588 | (ram, 0x329a40, 8)((unique, 0x1000031e, 8), (unique, 0x10000156, 8)) |  | (ram, 0x329a40, 8), (unique, 0x1000031e, 8), (unique, 0x10000156, 8) | inferred |
| 236 | 0x658588 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12e, 4) | inferred |
| 237 | 0x658588 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4) | inferred |
| 238 | 0x658588 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x12e, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x12e, 4) | inferred |
| 239 | 0x658588 | (unique, 0x10000156, 8) = copy((const, 0x845822, 8)) | (unique, 0x10000156, 8) | (const, 0x845822, 8) | inferred |
| 240 | 0x658588 | (unique, 0x1000031e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8) | inferred |
| 241 | 0x658598 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 242 | 0x658598 | (unique, 0x10000256, 8) = int_mult((unique, 0x10000266, 8), (const, 0x2, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000266, 8), (const, 0x2, 8) | inferred |
| 243 | 0x658598 | (unique, 0x1000025e, 8) = int_mult((unique, 0x1000026e, 8), (const, 0x2, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000026e, 8), (const, 0x2, 8) | inferred |
| 244 | 0x658598 | (unique, 0x10000266, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x10000266, 8) | (register, 0x40a8, 4) | inferred |
| 245 | 0x658598 | (unique, 0x1000026e, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x1000026e, 8) | (register, 0x40a8, 4) | inferred |
| 246 | 0x65859c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 247 | 0x6585a4 | *((unique, 0x10000326, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x74a00, 2) | exact |
| 248 | 0x6585a4 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 249 | 0x6585a4 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x14e, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x14e, 4) | inferred |
| 250 | 0x6585a4 | (unique, 0x1000027e, 8) = (unique, 0x10000256, 8) + (const, 0x22, 8) | (unique, 0x1000027e, 8) | (unique, 0x10000256, 8), (const, 0x22, 8) | exact |
| 251 | 0x6585a4 | (unique, 0x10000286, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 252 | 0x6585a4 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0xc, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0xc, 8) | inferred |
| 253 | 0x6585a4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000028e, 8), (unique, 0x1000027e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028e, 8), (unique, 0x1000027e, 8), (const, 0x1, 8) | inferred |
| 254 | 0x6585a4 | (unique, 0x10000326, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000326, 8) | (unique, 0xbe00, 8) | inferred |
| 255 | 0x6585a8 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x1000013e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x1000013e, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x6585a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x150, 4) | inferred |
| 257 | 0x6585a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x150, 4) | inferred |
| 258 | 0x6585a8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x150, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x150, 4) | inferred |
| 259 | 0x6585a8 | (unique, 0x1000013e, 8) = copy((const, 0x8342bd, 8)) | (unique, 0x1000013e, 8) | (const, 0x8342bd, 8) | inferred |
| 260 | 0x6585b0 | (ram, 0x329a40, 8)((unique, 0x1000032e, 8), (unique, 0x10000146, 8)) |  | (ram, 0x329a40, 8), (unique, 0x1000032e, 8), (unique, 0x10000146, 8) | inferred |
| 261 | 0x6585b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x153, 4) | inferred |
| 262 | 0x6585b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x153, 4) | inferred |
| 263 | 0x6585b0 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x153, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x153, 4) | inferred |
| 264 | 0x6585b0 | (unique, 0x10000146, 8) = copy((const, 0x8342bd, 8)) | (unique, 0x10000146, 8) | (const, 0x8342bd, 8) | inferred |
| 265 | 0x6585b0 | (unique, 0x1000032e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8) | inferred |
| 266 | 0x6585b8 | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 267 | 0x6585bc | *((unique, 0x10000336, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x74a00, 2) | exact |
| 268 | 0x6585bc | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 269 | 0x6585bc | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x15a, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x15a, 4) | inferred |
| 270 | 0x6585bc | (unique, 0x1000029e, 8) = (unique, 0x1000025e, 8) + (const, 0x24, 8) | (unique, 0x1000029e, 8) | (unique, 0x1000025e, 8), (const, 0x24, 8) | exact |
| 271 | 0x6585bc | (unique, 0x100002a6, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 272 | 0x6585bc | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0xc, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0xc, 8) | inferred |
| 273 | 0x6585bc | (unique, 0xbe00, 8) = ptradd((unique, 0x100002ae, 8), (unique, 0x1000029e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ae, 8), (unique, 0x1000029e, 8), (const, 0x1, 8) | inferred |
| 274 | 0x6585bc | (unique, 0x10000336, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000336, 8) | (unique, 0xbe00, 8) | inferred |
| 275 | 0x6585c0 | (unique, 0x100002e2, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002e2, 4) | (register, 0x40b0, 4) | inferred |
| 276 | 0x6585c4 | (register, 0x40b0, 4) = phi((unique, 0x100002d6, 4), (unique, 0x100002da, 4), (unique, 0x100002de, 4), (unique, 0x100002e2, 4), (unique, 0x100002e6, 4), (unique, 0x100002ea, 4), (unique, 0x100002ee, 4), (unique, 0x100002f2, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (unique, 0x100002d6, 4), (unique, 0x100002da, 4), (unique, 0x100002... | inferred |
| 277 | 0x6585c4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 278 | 0x6585c4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 279 | 0x6585c4 | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0xc8da28, 8), (ram, 0... | inferred |
| 280 | 0x6585c8 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x6585c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15e, 4) | inferred |
| 282 | 0x6585c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15e, 4) | inferred |
| 283 | 0x6585c8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x15e, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x15e, 4) | inferred |
| 284 | 0x6585d0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6585d0 | if ((unique, 0x31400, 1)) goto (ram, 0x65837c, 1) |  | (ram, 0x65837c, 1), (unique, 0x31400, 1) | inferred |
| 286 | 0x6585d4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 287 | 0x6585d4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 288 | 0x6585d4 | (ram, 0xc8da28, 8) = phi((ram, 0xc8da28, 8), (ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (ram, 0xc8da28, 8) | inferred |
| 289 | 0x6585d8 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x6585d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x164, 4) | inferred |
| 291 | 0x6585d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x164, 4) | inferred |
| 292 | 0x6585d8 | (ram, 0xc8da28, 8) = indirect((ram, 0xc8da28, 8), (const, 0x164, 4)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8), (const, 0x164, 4) | inferred |
| 293 | 0x6585f8 | return  |  | (const, 0x0, 8) | inferred |
| 294 | 0x6585f8 | (ram, 0xc8da28, 8) = copy((ram, 0xc8da28, 8)) | (ram, 0xc8da28, 8) | (ram, 0xc8da28, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6582f8\n0x658344"]
    BB1["Block 1\n0x658348\n0x658378"]
    BB2["Block 2\n0x65837c\n0x658380"]
    BB3["Block 3\n0x658384\n0x658388"]
    BB4["Block 4\n0x65838c\n0x65838c"]
    BB5["Block 5\n0x65845c\n0x65846c"]
    BB6["Block 6\n0x658470\n0x658480"]
    BB7["Block 7\n0x658484\n0x658498"]
    BB8["Block 8\n0x658498\n0x658498"]
    BB9["Block 9\n0x658390\n0x6583a4"]
    BB10["Block 10\n0x6583a4\n0x6583a4"]
    BB11["Block 11\n0x6583a4\n0x6583ac"]
    BB12["Block 12\n0x6584a0\n0x6584b4"]
    BB13["Block 13\n0x6584b8\n0x6584f8"]
    BB14["Block 14\n0x6584fc\n0x658500"]
    BB15["Block 15\n0x6583b0\n0x6583b4"]
    BB16["Block 16\n0x658504\n0x658528"]
    BB17["Block 17\n0x658548\n0x658558"]
    BB18["Block 18\n0x65852c\n0x658544"]
    BB19["Block 19\n0x65855c\n0x658560"]
    BB20["Block 20\n0x6583b8\n0x6583bc"]
    BB21["Block 21\n0x6583c0\n0x6583cc"]
    BB22["Block 22\n0x658564\n0x658568"]
    BB23["Block 23\n0x6583d0\n0x6583f0"]
    BB24["Block 24\n0x65856c\n0x65856c"]
    BB25["Block 25\n0x6583f4\n0x658404"]
    BB26["Block 26\n0x658408\n0x65843c"]
    BB27["Block 27\n0x658570\n0x6585c0"]
    BB28["Block 28\n0x6585c4\n0x6585d0"]
    BB29["Block 29\n0x6585d4\n0x6585f8"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB28
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB28
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6582f8 | 0x658344 | 0 | 2 |
| 1 | 0x658348 | 0x658378 | 1 | 1 |
| 2 | 0x65837c | 0x658380 | 2 | 2 |
| 3 | 0x658384 | 0x658388 | 1 | 2 |
| 4 | 0x65838c | 0x65838c | 1 | 2 |
| 5 | 0x65845c | 0x65846c | 1 | 2 |
| 6 | 0x658470 | 0x658480 | 1 | 2 |
| 7 | 0x658484 | 0x658498 | 1 | 2 |
| 8 | 0x658498 | 0x658498 | 1 | 1 |
| 9 | 0x658390 | 0x6583a4 | 1 | 2 |
| 10 | 0x6583a4 | 0x6583a4 | 1 | 1 |
| 11 | 0x6583a4 | 0x6583ac | 2 | 2 |
| 12 | 0x6584a0 | 0x6584b4 | 1 | 2 |
| 13 | 0x6584b8 | 0x6584f8 | 1 | 1 |
| 14 | 0x6584fc | 0x658500 | 3 | 1 |
| 15 | 0x6583b0 | 0x6583b4 | 1 | 2 |
| 16 | 0x658504 | 0x658528 | 1 | 1 |
| 17 | 0x658548 | 0x658558 | 2 | 2 |
| 18 | 0x65852c | 0x658544 | 1 | 1 |
| 19 | 0x65855c | 0x658560 | 1 | 1 |
| 20 | 0x6583b8 | 0x6583bc | 1 | 2 |
| 21 | 0x6583c0 | 0x6583cc | 1 | 2 |
| 22 | 0x658564 | 0x658568 | 2 | 1 |
| 23 | 0x6583d0 | 0x6583f0 | 1 | 2 |
| 24 | 0x65856c | 0x65856c | 1 | 1 |
| 25 | 0x6583f4 | 0x658404 | 1 | 1 |
| 26 | 0x658408 | 0x65843c | 2 | 2 |
| 27 | 0x658570 | 0x6585c0 | 2 | 1 |
| 28 | 0x6585c4 | 0x6585d0 | 9 | 2 |
| 29 | 0x6585d4 | 0x6585f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6582f8\n0x658347"]
    BB1["Block 1\n0x658348\n0x65837b"]
    BB2["Block 2\n0x65837c\n0x658383"]
    BB3["Block 3\n0x658384\n0x65838b"]
    BB4["Block 4\n0x65838c\n0x65838f"]
    BB5["Block 5\n0x658390\n0x6583af"]
    BB6["Block 6\n0x6583b0\n0x6583b7"]
    BB7["Block 7\n0x6583b8\n0x6583bf"]
    BB8["Block 8\n0x6583c0\n0x6583cf"]
    BB9["Block 9\n0x6583d0\n0x6583f3"]
    BB10["Block 10\n0x6583f4\n0x658407"]
    BB11["Block 11\n0x658408\n0x65843f"]
    BB12["Block 12\n0x658440\n0x65845b"]
    BB13["Block 13\n0x65845c\n0x65846f"]
    BB14["Block 14\n0x658470\n0x658483"]
    BB15["Block 15\n0x658484\n0x65849f"]
    BB16["Block 16\n0x6584a0\n0x6584b7"]
    BB17["Block 17\n0x6584b8\n0x6584fb"]
    BB18["Block 18\n0x6584fc\n0x658503"]
    BB19["Block 19\n0x658504\n0x658517"]
    BB20["Block 20\n0x658518\n0x65852b"]
    BB21["Block 21\n0x65852c\n0x658547"]
    BB22["Block 22\n0x658548\n0x65855b"]
    BB23["Block 23\n0x65855c\n0x658563"]
    BB24["Block 24\n0x658564\n0x65856b"]
    BB25["Block 25\n0x65856c\n0x65856f"]
    BB26["Block 26\n0x658570\n0x6585c3"]
    BB27["Block 27\n0x6585c4\n0x6585d3"]
    BB28["Block 28\n0x6585d4\n0x6585fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB27
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6582f8 | 0x658347 | 20 |
| 1 | 0x658348 | 0x65837b | 13 |
| 2 | 0x65837c | 0x658383 | 2 |
| 3 | 0x658384 | 0x65838b | 2 |
| 4 | 0x65838c | 0x65838f | 1 |
| 5 | 0x658390 | 0x6583af | 8 |
| 6 | 0x6583b0 | 0x6583b7 | 2 |
| 7 | 0x6583b8 | 0x6583bf | 2 |
| 8 | 0x6583c0 | 0x6583cf | 4 |
| 9 | 0x6583d0 | 0x6583f3 | 9 |
| 10 | 0x6583f4 | 0x658407 | 5 |
| 11 | 0x658408 | 0x65843f | 14 |
| 12 | 0x658440 | 0x65845b | 7 |
| 13 | 0x65845c | 0x65846f | 5 |
| 14 | 0x658470 | 0x658483 | 5 |
| 15 | 0x658484 | 0x65849f | 7 |
| 16 | 0x6584a0 | 0x6584b7 | 6 |
| 17 | 0x6584b8 | 0x6584fb | 17 |
| 18 | 0x6584fc | 0x658503 | 2 |
| 19 | 0x658504 | 0x658517 | 5 |
| 20 | 0x658518 | 0x65852b | 5 |
| 21 | 0x65852c | 0x658547 | 7 |
| 22 | 0x658548 | 0x65855b | 5 |
| 23 | 0x65855c | 0x658563 | 2 |
| 24 | 0x658564 | 0x65856b | 2 |
| 25 | 0x65856c | 0x65856f | 1 |
| 26 | 0x658570 | 0x6585c3 | 21 |
| 27 | 0x6585c4 | 0x6585d3 | 4 |
| 28 | 0x6585d4 | 0x6585fb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x329a40, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x329a40, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x329a40, 8) |
| call_arg | callee: (ram, 0x32cf40, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x329a40, 8) |
| call_arg | callee: (ram, 0x322420, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x329a40, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| call_arg | callee: (ram, 0x321610, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadVehicleUpgrades["LoadVehicleUpgrades"]
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> LoadVehicleUpgrades
    OpenFile_callee["OpenFile"]
    LoadVehicleUpgrades -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadVehicleUpgrades -->|"call"| LoadLine_callee
    strncmp_callee["strncmp"]
    LoadVehicleUpgrades -->|"call"| strncmp_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades -->|"call"| SetupVehicleUpgradeFlags_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    strncmp_callee["strncmp"]
    LoadVehicleUpgrades -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadVehicleUpgrades -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadVehicleUpgrades -->|"call"| strncmp_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades -->|"call"| SetupVehicleUpgradeFlags_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades -->|"call"| SetupVehicleUpgradeFlags_callee
    AddUpgradeLink_callee["AddUpgradeLink"]
    LoadVehicleUpgrades -->|"call"| AddUpgradeLink_callee
    sscanf_callee["sscanf"]
    LoadVehicleUpgrades -->|"call"| sscanf_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades -->|"call"| SetupVehicleUpgradeFlags_callee
    AddWheelUpgrade_callee["AddWheelUpgrade"]
    LoadVehicleUpgrades -->|"call"| AddWheelUpgrade_callee
    strtok_callee["strtok"]
    LoadVehicleUpgrades -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades -->|"call"| SetupVehicleUpgradeFlags_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleUpgrades -->|"call"| GetModelInfo_callee
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades -->|"call"| SetupVehicleUpgradeFlags_callee
    LoadLine_callee["LoadLine"]
    LoadVehicleUpgrades -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadVehicleUpgrades -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x658328` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65833c` | No | Yes | LoadLine |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65839c` | No | Yes | strncmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6583c8` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6583d8` | No | Yes | GetModelInfo |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6583e8` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x658414` | No | Yes | GetModelInfo |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` | `0x65841c` | No | Yes | SetupVehicleUpgradeFlags |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x658434` | No | Yes | strtok |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x658468` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65847c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x658490` | No | Yes | strncmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6584ac` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6584c0` | No | Yes | GetModelInfo |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` | `0x6584c8` | No | Yes | SetupVehicleUpgradeFlags |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6584d4` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6584e0` | No | Yes | GetModelInfo |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` | `0x6584e8` | No | Yes | SetupVehicleUpgradeFlags |
| `AddUpgradeLink` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x32cf40` | `0x6584f8` | No | Yes | AddUpgradeLink |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x658518` | No | Yes | sscanf |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x658524` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x658534` | No | Yes | GetModelInfo |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` | `0x65853c` | No | Yes | SetupVehicleUpgradeFlags |
| `AddWheelUpgrade` | `CVehicleModelInfo` | `0x322420` | `0x658544` | No | Yes | AddWheelUpgrade |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x658550` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x658580` | No | Yes | GetModelInfo |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` | `0x658588` | No | Yes | SetupVehicleUpgradeFlags |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6585a8` | No | Yes | GetModelInfo |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` | `0x6585b0` | No | Yes | SetupVehicleUpgradeFlags |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6585c8` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6585d8` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b518` | — | — | INDIRECTION | No | Yes |
| `0x8dc2a8` | — | — | DATA | No | Yes |
| `0x653c30` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
