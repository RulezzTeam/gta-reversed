# Function: `LoadPedData`

> **Qualified Name:** `CPedType::LoadPedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c02cc` |
| **Signature** | `void LoadPedData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 296 |
| **Body Range** | `0x6c02cc` .. `0x6c076b` |

## Function Metadata

**Comment:**

PedType.cpp:117
DWARF DIE: dfc0c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c02cc
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void LoadPedData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: uint | uint
 */

/* PedType.cpp:117
   DWARF DIE: dfc0c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedType::LoadPedData(void)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int32 iVar4;
  u_native fid;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  char acStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: char[32] aString@[DW_OP_breg31(sp): +8]
                       Unresolved local var: ePedType currentPed@[???]
                       Unresolved local var: uint32 nRespects@[???]
                       Unresolved local var: uint32 nLikes@[???]
                       Unresolved local var: uint32 nDislikes@[???]
                       Unresolved local var: uint32 nHates@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pToken@[???]
                       Unresolved local var: char * seps@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  fid = CFileMgr::OpenFile("DATA\\PED.DAT","r");
  pcVar5 = CFileLoader::LoadLine(fid);
  if (pcVar5 != (char *)0x0) {
    uVar9 = 0x20;
    do {
      if ((*pcVar5 != '\0') && (*pcVar5 != '#')) {
        sscanf(pcVar5,"%s",acStack_88);
        iVar3 = strcmp(acStack_88,"Hate");
        if (iVar3 == 0) {
          strtok(pcVar5," ,\t");
          pcVar5 = strtok((char *)0x0," ,\t");
          uVar6 = 0;
          while (pcVar5 != (char *)0x0) {
            uVar8 = 0;
            do {
              iVar3 = strcmp(pcVar5,aPedTypeNames[uVar8]);
              if (iVar3 == 0) goto LAB_006c0468;
              bVar1 = (long)uVar8 < 0x1f;
              uVar8 = uVar8 + 1;
            } while (bVar1);
                    /* Begin: inline uint32 FindPedFlag(char * pString)
                       Begin: inline ePedType FindPedType(char * pString) */
            iVar3 = strcmp(pcVar5,"PLAYER_NETWORK");
            if (iVar3 == 0) {
              uVar8 = 2;
            }
            else {
              iVar3 = strcmp(pcVar5,"PLAYER_UNUSED");
              uVar7 = 3;
              if (iVar3 != 0) {
                uVar7 = 0x20;
              }
              uVar8 = (ulong)uVar7;
            }
LAB_006c0468:
                    /* Begin: inline uint32 GetPedFlag(int32 nPedType) */
            uVar7 = 1 << (ulong)((uint)uVar8 & 0x1f);
            if (0x1f < (int)(uint)uVar8) {
              uVar7 = 0;
            }
            uVar6 = uVar7 | uVar6;
            pcVar5 = strtok((char *)0x0," ,\t");
          }
                    /* Begin: inline void SetAcquaintances(CAcquaintance * this, int32
                       AcquaintanceType, uint32 acquaintances) */
          ms_apPedTypes[uVar9 & 0xffffffff].m_acquaintances.m_nAcquaintances[4] = uVar6;
        }
        else {
          iVar3 = strcmp(acStack_88,"Dislike");
          if (iVar3 == 0) {
            strtok(pcVar5," ,\t");
            pcVar5 = strtok((char *)0x0," ,\t");
            uVar6 = 0;
            while (pcVar5 != (char *)0x0) {
              uVar8 = 0;
              do {
                iVar3 = strcmp(pcVar5,aPedTypeNames[uVar8]);
                if (iVar3 == 0) goto LAB_006c052c;
                bVar1 = (long)uVar8 < 0x1f;
                uVar8 = uVar8 + 1;
              } while (bVar1);
                    /* Begin: inline uint32 FindPedFlag(char * pString)
                       Begin: inline ePedType FindPedType(char * pString) */
              iVar3 = strcmp(pcVar5,"PLAYER_NETWORK");
              if (iVar3 == 0) {
                uVar8 = 2;
              }
              else {
                iVar3 = strcmp(pcVar5,"PLAYER_UNUSED");
                uVar7 = 3;
                if (iVar3 != 0) {
                  uVar7 = 0x20;
                }
                uVar8 = (ulong)uVar7;
              }
LAB_006c052c:
                    /* Begin: inline uint32 GetPedFlag(int32 nPedType) */
              uVar7 = 1 << (ulong)((uint)uVar8 & 0x1f);
              if (0x1f < (int)(uint)uVar8) {
                uVar7 = 0;
              }
              uVar6 = uVar7 | uVar6;
              pcVar5 = strtok((char *)0x0," ,\t");
            }
                    /* Begin: inline void SetAcquaintances(CAcquaintance * this, int32
                       AcquaintanceType, uint32 acquaintances) */
            ms_apPedTypes[uVar9 & 0xffffffff].m_acquaintances.m_nAcquaintances[3] = uVar6;
          }
          else {
            iVar3 = strcmp(acStack_88,"Like");
            if (iVar3 == 0) {
              strtok(pcVar5," ,\t");
              pcVar5 = strtok((char *)0x0," ,\t");
              uVar6 = 0;
              while (pcVar5 != (char *)0x0) {
                uVar8 = 0;
                do {
                  iVar3 = strcmp(pcVar5,aPedTypeNames[uVar8]);
                  if (iVar3 == 0) goto LAB_006c05f0;
                  bVar1 = (long)uVar8 < 0x1f;
                  uVar8 = uVar8 + 1;
                } while (bVar1);
                    /* Begin: inline uint32 FindPedFlag(char * pString)
                       Begin: inline ePedType FindPedType(char * pString) */
                iVar3 = strcmp(pcVar5,"PLAYER_NETWORK");
                if (iVar3 == 0) {
                  uVar8 = 2;
                }
                else {
                  iVar3 = strcmp(pcVar5,"PLAYER_UNUSED");
                  uVar7 = 3;
                  if (iVar3 != 0) {
                    uVar7 = 0x20;
                  }
                  uVar8 = (ulong)uVar7;
                }
LAB_006c05f0:
                    /* Begin: inline uint32 GetPedFlag(int32 nPedType) */
                uVar7 = 1 << (ulong)((uint)uVar8 & 0x1f);
                if (0x1f < (int)(uint)uVar8) {
                  uVar7 = 0;
                }
                uVar6 = uVar7 | uVar6;
                pcVar5 = strtok((char *)0x0," ,\t");
              }
                    /* Begin: inline void SetAcquaintances(CAcquaintance * this, int32
                       AcquaintanceType, uint32 acquaintances) */
              ms_apPedTypes[uVar9 & 0xffffffff].m_acquaintances.m_nAcquaintances[1] = uVar6;
            }
            else {
              iVar3 = strcmp(acStack_88,"Respect");
              if (iVar3 == 0) {
                strtok(pcVar5," ,\t");
                pcVar5 = strtok((char *)0x0," ,\t");
                uVar6 = 0;
                while (pcVar5 != (char *)0x0) {
                  uVar8 = 0;
                  do {
                    iVar3 = strcmp(pcVar5,aPedTypeNames[uVar8]);
                    if (iVar3 == 0) goto LAB_006c06b4;
                    bVar1 = (long)uVar8 < 0x1f;
                    uVar8 = uVar8 + 1;
                  } while (bVar1);
                    /* Begin: inline uint32 FindPedFlag(char * pString)
                       Begin: inline ePedType FindPedType(char * pString) */
                  iVar3 = strcmp(pcVar5,"PLAYER_NETWORK");
                  if (iVar3 == 0) {
                    uVar8 = 2;
                  }
                  else {
                    iVar3 = strcmp(pcVar5,"PLAYER_UNUSED");
                    uVar7 = 3;
                    if (iVar3 != 0) {
                      uVar7 = 0x20;
                    }
                    uVar8 = (ulong)uVar7;
                  }
LAB_006c06b4:
                    /* Begin: inline uint32 GetPedFlag(int32 nPedType) */
                  uVar7 = 1 << (ulong)((uint)uVar8 & 0x1f);
                  if (0x1f < (int)(uint)uVar8) {
                    uVar7 = 0;
                  }
                  uVar6 = uVar7 | uVar6;
                  pcVar5 = strtok((char *)0x0," ,\t");
                }
                    /* Begin: inline void SetAcquaintances(CAcquaintance * this, int32
                       AcquaintanceType, uint32 acquaintances) */
                ms_apPedTypes[uVar9 & 0xffffffff].m_acquaintances.m_nAcquaintances[0] = uVar6;
              }
              else {
                uVar9 = 0;
                do {
                    /* Begin: inline ePedType FindPedType(char * pString) */
                  iVar3 = strcmp(acStack_88,aPedTypeNames[uVar9]);
                  if (iVar3 == 0) goto LAB_006c071c;
                  bVar1 = (long)uVar9 < 0x1f;
                  uVar9 = uVar9 + 1;
                } while (bVar1);
                iVar3 = strcmp(acStack_88,"PLAYER_NETWORK");
                if (iVar3 == 0) {
                  uVar9 = 2;
                }
                else {
                  iVar3 = strcmp(acStack_88,"PLAYER_UNUSED");
                  uVar6 = 3;
                  if (iVar3 != 0) {
                    uVar6 = 0x20;
                  }
                  uVar9 = (ulong)uVar6;
                }
              }
            }
          }
        }
      }
LAB_006c071c:
      pcVar5 = CFileLoader::LoadLine(fid);
    } while (pcVar5 != (char *)0x0);
  }
  iVar4 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c02ec` | **CALLOTHER** | `(unique, 0x1000014d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6c02f4` | **INT_ADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6c02f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6c02f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 4 | `0x6c030c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000286, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 5 | `0x6c030c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6c030c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c030c` | **COPY** | `(unique, 0x100001ce, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 8 | `0x6c030c` | **COPY** | `(unique, 0x10000286, 8)` | `(const, 0x85da75, 8)` | Direct copy/assignment of a value |
| 9 | `0x6c0314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6c0314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c0314` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c031c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6c031c` | **CBRANCH** | `` | `(ram, 0x6c072c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c0344` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 15 | `0x6c0348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 16 | `0x6c0348` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6c0348` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6c0348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6c0348` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6c034c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6c034c` | **CBRANCH** | `` | `(ram, 0x6c071c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c0350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 23 | `0x6c0354` | **CBRANCH** | `` | `(ram, 0x6c071c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6c035c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c0368` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x100001c6, 8), (...` | Direct function call |
| 26 | `0x6c0368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c0368` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c0368` | **COPY** | `(unique, 0x100001c6, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 29 | `0x6c0370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c0378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000028e, 8)` | Direct function call |
| 31 | `0x6c0378` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c0378` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c0378` | **COPY** | `(unique, 0x1000028e, 8)` | `(const, 0x85da82, 8)` | Direct copy/assignment of a value |
| 34 | `0x6c037c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x6c037c` | **CBRANCH** | `` | `(ram, 0x6c040c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c0384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c038c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000296, 8)` | Direct function call |
| 38 | `0x6c038c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c038c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6c038c` | **COPY** | `(unique, 0x10000296, 8)` | `(const, 0x85da87, 8)` | Direct copy/assignment of a value |
| 41 | `0x6c0390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x6c0390` | **CBRANCH** | `` | `(ram, 0x6c04d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6c0398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c03a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 45 | `0x6c03a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6c03a0` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c03a0` | **COPY** | `(unique, 0x1000029e, 8)` | `(const, 0x85da8f, 8)` | Direct copy/assignment of a value |
| 48 | `0x6c03a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x6c03a4` | **CBRANCH** | `` | `(ram, 0x6c0594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6c03ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c03b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 52 | `0x6c03b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c03b4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c03b4` | **COPY** | `(unique, 0x100002a6, 8)` | `(const, 0x85da94, 8)` | Direct copy/assignment of a value |
| 55 | `0x6c03b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x6c03b8` | **CBRANCH** | `` | `(ram, 0x6c0658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6c03bc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x6c03bc` | **COPY** | `(unique, 0x100004b4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 59 | `0x6c03c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x6c03c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100004b4, 8), (unique, 0x100004bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6c03c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6c03c0` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6c03c0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0x98c2b8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c03c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ae, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6c03c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6c03c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x6c03c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c03c8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c03cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x6c03cc` | **CBRANCH** | `` | `(ram, 0x6c071c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6c03d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x6c03d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004fc, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 73 | `0x6c03d8` | **CBRANCH** | `` | `(ram, 0x6c03c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6c03d8` | **COPY** | `(unique, 0x100004bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x6c03d8` | **CAST** | `(unique, 0x100004fc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 76 | `0x6c03dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c03e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000236, 8)` | Direct function call |
| 78 | `0x6c03e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c03e4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c03e4` | **COPY** | `(unique, 0x10000236, 8)` | `(const, 0x85d98c, 8)` | Direct copy/assignment of a value |
| 81 | `0x6c03e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x6c03e8` | **CBRANCH** | `` | `(ram, 0x6c0718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6c03ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6c03f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 85 | `0x6c03f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c03f4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6c03f4` | **COPY** | `(unique, 0x1000025e, 8)` | `(const, 0x85d99b, 8)` | Direct copy/assignment of a value |
| 88 | `0x6c03f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x6c0400` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 90 | `0x6c0404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6c0404` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x6c0404` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6c0404` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 94 | `0x6c0408` | **BRANCH** | `` | `(ram, 0x6c071c, 1)` | Unconditional jump to target address |
| 95 | `0x6c0414` | **CALL** | `` | `(ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x100001d6, 8)` | Direct function call |
| 96 | `0x6c0414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6c0414` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c0414` | **COPY** | `(unique, 0x100001d6, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 99 | `0x6c0420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001de, 8)` | Direct function call |
| 100 | `0x6c0420` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c0420` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c0420` | **COPY** | `(unique, 0x100001de, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 103 | `0x6c0424` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x6c042c` | **INT_NOTEQUAL** | `(unique, 0x100003ae, 1)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6c042c` | **CBRANCH** | `` | `(ram, 0x6c048c, 1), (unique, 0x100003ae, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6c042c` | **MULTIEQUAL** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6c042c` | **MULTIEQUAL** | `(unique, 0x100003b7, 4)` | `(register, 0x40d0, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6c042c` | **MULTIEQUAL** | `(unique, 0x100003bb, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6c042c` | **MULTIEQUAL** | `(unique, 0x100003c3, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6c043c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003af, 8), (unique, 0x1000023e, 8)` | Direct function call |
| 111 | `0x6c043c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6c043c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6c043c` | **COPY** | `(unique, 0x1000023e, 8)` | `(const, 0x85d98c, 8)` | Direct copy/assignment of a value |
| 114 | `0x6c0440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x6c0440` | **CBRANCH** | `` | `(ram, 0x6c0464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6c044c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003af, 8), (unique, 0x10000266, 8)` | Direct function call |
| 117 | `0x6c044c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c044c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6c044c` | **COPY** | `(unique, 0x10000266, 8)` | `(const, 0x85d99b, 8)` | Direct copy/assignment of a value |
| 120 | `0x6c0450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x6c0458` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 122 | `0x6c045c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6c045c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x6c045c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6c045c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 126 | `0x6c0460` | **BRANCH** | `` | `(ram, 0x6c0468, 1)` | Unconditional jump to target address |
| 127 | `0x6c0464` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 128 | `0x6c0468` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 129 | `0x6c0468` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x6c0468` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 131 | `0x6c0468` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x6c0468` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6c0468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6c0468` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6c0470` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1f, 4), (unique, 0x100004d4, 4)` | Signed integer less-than (<) |
| 136 | `0x6c0470` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6c0470` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x6c0470` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6c0470` | **CAST** | `(unique, 0x100004d4, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 140 | `0x6c047c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x100003b7, 4)` | Bitwise OR |
| 141 | `0x6c0480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001e6, 8)` | Direct function call |
| 142 | `0x6c0480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6c0480` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6c0480` | **COPY** | `(unique, 0x100001e6, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 145 | `0x6c048c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x6c048c` | **COPY** | `(unique, 0x100004a4, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 147 | `0x6c0490` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x6c0490` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100004a4, 8), (unique, 0x100004ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6c0490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100003bb, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6c0490` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x100003c3, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6c0490` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0x98c2b8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c0490` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b6, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6c0498` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003af, 8), (register, 0x4008, 8)` | Direct function call |
| 154 | `0x6c0498` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6c0498` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c049c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x6c049c` | **CBRANCH** | `` | `(ram, 0x6c0468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6c04a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x6c04a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004cc, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 160 | `0x6c04a8` | **CBRANCH** | `` | `(ram, 0x6c0490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6c04a8` | **COPY** | `(unique, 0x100004ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x6c04a8` | **CAST** | `(unique, 0x100004cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 163 | `0x6c04c4` | **INT_AND** | `(unique, 0x83300, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 164 | `0x6c04c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003b7, 4)` | Store value to memory address |
| 165 | `0x6c04c8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x100003c3, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6c04c8` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x100003c3, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6c04c8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c04c8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c04c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000423, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6c04cc` | **BRANCH** | `` | `(ram, 0x6c071c, 1)` | Unconditional jump to target address |
| 171 | `0x6c04d8` | **CALL** | `` | `(ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x100001ee, 8)` | Direct function call |
| 172 | `0x6c04d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6c04d8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6c04d8` | **COPY** | `(unique, 0x100001ee, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 175 | `0x6c04e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001f6, 8)` | Direct function call |
| 176 | `0x6c04e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6c04e4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6c04e4` | **COPY** | `(unique, 0x100001f6, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 179 | `0x6c04e8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x6c04f0` | **INT_NOTEQUAL** | `(unique, 0x100003cb, 1)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x6c04f0` | **CBRANCH** | `` | `(ram, 0x6c0550, 1), (unique, 0x100003cb, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6c04f0` | **MULTIEQUAL** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6c04f0` | **MULTIEQUAL** | `(unique, 0x100003d4, 4)` | `(register, 0x40d0, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6c04f0` | **MULTIEQUAL** | `(unique, 0x100003d8, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6c04f0` | **MULTIEQUAL** | `(unique, 0x100003e0, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6c0500` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003cc, 8), (unique, 0x10000246, 8)` | Direct function call |
| 187 | `0x6c0500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6c0500` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6c0500` | **COPY** | `(unique, 0x10000246, 8)` | `(const, 0x85d98c, 8)` | Direct copy/assignment of a value |
| 190 | `0x6c0504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 191 | `0x6c0504` | **CBRANCH** | `` | `(ram, 0x6c0528, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6c0510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003cc, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 193 | `0x6c0510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6c0510` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6c0510` | **COPY** | `(unique, 0x1000026e, 8)` | `(const, 0x85d99b, 8)` | Direct copy/assignment of a value |
| 196 | `0x6c0514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x6c051c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 198 | `0x6c0520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6c0520` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x6c0520` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6c0520` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 202 | `0x6c0524` | **BRANCH** | `` | `(ram, 0x6c052c, 1)` | Unconditional jump to target address |
| 203 | `0x6c0528` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 204 | `0x6c052c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 205 | `0x6c052c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x6c052c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 207 | `0x6c052c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x6c052c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6c052c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6c052c` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6c0534` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1f, 4), (unique, 0x100004e0, 4)` | Signed integer less-than (<) |
| 212 | `0x6c0534` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6c0534` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x6c0534` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6c0534` | **CAST** | `(unique, 0x100004e0, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 216 | `0x6c0540` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x100003d4, 4)` | Bitwise OR |
| 217 | `0x6c0544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001fe, 8)` | Direct function call |
| 218 | `0x6c0544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6c0544` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6c0544` | **COPY** | `(unique, 0x100001fe, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 221 | `0x6c0550` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 222 | `0x6c0550` | **COPY** | `(unique, 0x10000494, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 223 | `0x6c0554` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x6c0554` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000494, 8), (unique, 0x1000049c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100003d8, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6c0554` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x100003e0, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6c0554` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0x98c2b8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6c0554` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002be, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6c055c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003cc, 8), (register, 0x4008, 8)` | Direct function call |
| 230 | `0x6c055c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6c055c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6c0560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x6c0560` | **CBRANCH** | `` | `(ram, 0x6c052c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x6c0568` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x6c056c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004d8, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 236 | `0x6c056c` | **CBRANCH** | `` | `(ram, 0x6c0554, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6c056c` | **COPY** | `(unique, 0x1000049c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 238 | `0x6c056c` | **CAST** | `(unique, 0x100004d8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 239 | `0x6c0588` | **INT_AND** | `(unique, 0x83300, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 240 | `0x6c058c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d4, 4)` | Store value to memory address |
| 241 | `0x6c058c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x100003e0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c058c` | **PTRADD** | `(unique, 0x10000356, 8)` | `(unique, 0x100003e0, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x6c058c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6c058c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6c058c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000433, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x6c0590` | **BRANCH** | `` | `(ram, 0x6c071c, 1)` | Unconditional jump to target address |
| 247 | `0x6c059c` | **CALL** | `` | `(ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x10000206, 8)` | Direct function call |
| 248 | `0x6c059c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6c059c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6c059c` | **COPY** | `(unique, 0x10000206, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 251 | `0x6c05a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000020e, 8)` | Direct function call |
| 252 | `0x6c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6c05a8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6c05a8` | **COPY** | `(unique, 0x1000020e, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 255 | `0x6c05ac` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x6c05b4` | **INT_NOTEQUAL** | `(unique, 0x100003e8, 1)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 257 | `0x6c05b4` | **CBRANCH** | `` | `(ram, 0x6c0614, 1), (unique, 0x100003e8, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6c05b4` | **MULTIEQUAL** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6c05b4` | **MULTIEQUAL** | `(unique, 0x100003f1, 4)` | `(register, 0x40d0, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6c05b4` | **MULTIEQUAL** | `(unique, 0x100003f5, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6c05b4` | **MULTIEQUAL** | `(unique, 0x100003fd, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6c05c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003e9, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 263 | `0x6c05c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6c05c4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6c05c4` | **COPY** | `(unique, 0x1000024e, 8)` | `(const, 0x85d98c, 8)` | Direct copy/assignment of a value |
| 266 | `0x6c05c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x6c05c8` | **CBRANCH** | `` | `(ram, 0x6c05ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6c05d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003e9, 8), (unique, 0x10000276, 8)` | Direct function call |
| 269 | `0x6c05d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6c05d4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c05d4` | **COPY** | `(unique, 0x10000276, 8)` | `(const, 0x85d99b, 8)` | Direct copy/assignment of a value |
| 272 | `0x6c05d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x6c05e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 274 | `0x6c05e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6c05e4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x6c05e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6c05e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 278 | `0x6c05e8` | **BRANCH** | `` | `(ram, 0x6c05f0, 1)` | Unconditional jump to target address |
| 279 | `0x6c05ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 280 | `0x6c05f0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 281 | `0x6c05f0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x6c05f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 283 | `0x6c05f0` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x6c05f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6c05f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6c05f0` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6c05f8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1f, 4), (unique, 0x100004ec, 4)` | Signed integer less-than (<) |
| 288 | `0x6c05f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x6c05f8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x6c05f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6c05f8` | **CAST** | `(unique, 0x100004ec, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 292 | `0x6c0604` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x100003f1, 4)` | Bitwise OR |
| 293 | `0x6c0608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000216, 8)` | Direct function call |
| 294 | `0x6c0608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6c0608` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6c0608` | **COPY** | `(unique, 0x10000216, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 297 | `0x6c0614` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 298 | `0x6c0614` | **COPY** | `(unique, 0x10000484, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 299 | `0x6c0618` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 300 | `0x6c0618` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000484, 8), (unique, 0x1000048c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100003f5, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6c0618` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x100003fd, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6c0618` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0x98c2b8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6c0618` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c6, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x6c0620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100003e9, 8), (register, 0x4008, 8)` | Direct function call |
| 306 | `0x6c0620` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6c0620` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6c0624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 309 | `0x6c0624` | **CBRANCH** | `` | `(ram, 0x6c05f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6c062c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 311 | `0x6c0630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004e4, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 312 | `0x6c0630` | **CBRANCH** | `` | `(ram, 0x6c0618, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x6c0630` | **COPY** | `(unique, 0x1000048c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x6c0630` | **CAST** | `(unique, 0x100004e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 315 | `0x6c064c` | **INT_AND** | `(unique, 0x83300, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 316 | `0x6c0650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f1, 4)` | Store value to memory address |
| 317 | `0x6c0650` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x100003fd, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6c0650` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x100003fd, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6c0650` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6c0650` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6c0650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6c0654` | **BRANCH** | `` | `(ram, 0x6c071c, 1)` | Unconditional jump to target address |
| 323 | `0x6c0660` | **CALL** | `` | `(ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 324 | `0x6c0660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6c0660` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c0660` | **COPY** | `(unique, 0x1000021e, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 327 | `0x6c066c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000226, 8)` | Direct function call |
| 328 | `0x6c066c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c066c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6c066c` | **COPY** | `(unique, 0x10000226, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 331 | `0x6c0670` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x6c0678` | **INT_NOTEQUAL** | `(unique, 0x10000405, 1)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x6c0678` | **CBRANCH** | `` | `(ram, 0x6c06d8, 1), (unique, 0x10000405, 1)` | Conditional branch based on boolean condition |
| 334 | `0x6c0678` | **MULTIEQUAL** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6c0678` | **MULTIEQUAL** | `(unique, 0x1000040e, 4)` | `(register, 0x40d0, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6c0678` | **MULTIEQUAL** | `(unique, 0x10000412, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6c0678` | **MULTIEQUAL** | `(unique, 0x1000041a, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6c0688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000406, 8), (unique, 0x10000256, 8)` | Direct function call |
| 339 | `0x6c0688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6c0688` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6c0688` | **COPY** | `(unique, 0x10000256, 8)` | `(const, 0x85d98c, 8)` | Direct copy/assignment of a value |
| 342 | `0x6c068c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 343 | `0x6c068c` | **CBRANCH** | `` | `(ram, 0x6c06b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6c0698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000406, 8), (unique, 0x1000027e, 8)` | Direct function call |
| 345 | `0x6c0698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6c0698` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6c0698` | **COPY** | `(unique, 0x1000027e, 8)` | `(const, 0x85d99b, 8)` | Direct copy/assignment of a value |
| 348 | `0x6c069c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x6c06a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 350 | `0x6c06a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6c06a8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x6c06a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6c06a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 354 | `0x6c06ac` | **BRANCH** | `` | `(ram, 0x6c06b4, 1)` | Unconditional jump to target address |
| 355 | `0x6c06b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 356 | `0x6c06b4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 357 | `0x6c06b4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x6c06b4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 359 | `0x6c06b4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x6c06b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6c06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6c06b4` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6c06bc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1f, 4), (unique, 0x100004f8, 4)` | Signed integer less-than (<) |
| 364 | `0x6c06bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6c06bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x6c06bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6c06bc` | **CAST** | `(unique, 0x100004f8, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 368 | `0x6c06c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x1000040e, 4)` | Bitwise OR |
| 369 | `0x6c06cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000022e, 8)` | Direct function call |
| 370 | `0x6c06cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6c06cc` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c06cc` | **COPY** | `(unique, 0x1000022e, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 373 | `0x6c06d8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 374 | `0x6c06d8` | **COPY** | `(unique, 0x10000474, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 375 | `0x6c06dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 376 | `0x6c06dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000474, 8), (unique, 0x1000047c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6c06dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000412, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6c06dc` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x1000041a, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6c06dc` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0x98c2b8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6c06dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ce, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x6c06e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000406, 8), (register, 0x4008, 8)` | Direct function call |
| 382 | `0x6c06e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6c06e4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6c06e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 385 | `0x6c06e8` | **CBRANCH** | `` | `(ram, 0x6c06b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 386 | `0x6c06f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 387 | `0x6c06f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004f0, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 388 | `0x6c06f4` | **CBRANCH** | `` | `(ram, 0x6c06dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6c06f4` | **COPY** | `(unique, 0x1000047c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x6c06f4` | **CAST** | `(unique, 0x100004f0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 391 | `0x6c0708` | **INT_AND** | `(unique, 0x85000, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 392 | `0x6c0710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x1000040e, 4)` | Store value to memory address |
| 393 | `0x6c0710` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(unique, 0x1000041a, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6c0710` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041a, 8), (unique, 0x85000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x6c0710` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6c0710` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6c0714` | **BRANCH** | `` | `(ram, 0x6c071c, 1)` | Unconditional jump to target address |
| 398 | `0x6c0718` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 399 | `0x6c071c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6c071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6c071c` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6c0720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 403 | `0x6c0720` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6c0720` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6c0728` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 406 | `0x6c0728` | **CBRANCH** | `` | `(ram, 0x6c0348, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6c072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6c072c` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6c0730` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 410 | `0x6c0730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6c0730` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6c0738` | **INT_ADD** | `(unique, 0x10000504, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 413 | `0x6c0738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x6c0738` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8)` | Type cast without changing bit representation |
| 415 | `0x6c0740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 416 | `0x6c0744` | **CBRANCH** | `` | `(ram, 0x6c0768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6c0764` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 418 | `0x6c0764` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 419 | `0x6c0768` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 420 | `0x6c0768` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 421 | `0x6c0768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6c0768` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6c0768` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x100003bb, 8) | ? | — | 2481 | 3330 | 849 |
| local_68 | (unique, 0x100003d8, 8) | ? | — | 2481 | 3335 | 854 |
| local_68 | (unique, 0x100003f5, 8) | ? | — | 2481 | 3340 | 859 |
| local_68 | (unique, 0x10000412, 8) | ? | — | 2481 | 3345 | 864 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 2443 | 2395 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2443 | 2444 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2444 | 2499 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2445 | 2499 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2445 | 2446 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2446 | 2453 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2453 | 2460 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2460 | 2467 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2467 | 2492 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2474 | 2492 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2474 | 2492 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2475 | 2481 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2476 | 2481 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2447 | 2448 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2448 | 3330 | 882 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2450 | 2491 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2451 | 2491 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2452 | 2491 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2452 | 3330 | 878 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2449 | 2497 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2449 | 2497 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2454 | 2455 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2455 | 3335 | 880 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2457 | 2487 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2458 | 2487 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2459 | 2487 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2459 | 3335 | 876 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2456 | 2496 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2456 | 2496 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2461 | 2462 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2462 | 3340 | 878 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2464 | 2484 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2465 | 2484 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2466 | 2484 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2466 | 3340 | 874 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2463 | 2493 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2463 | 2493 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2468 | 2469 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2469 | 3345 | 876 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2471 | 2480 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2472 | 2480 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2473 | 2480 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2473 | 3345 | 872 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2470 | 2488 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2470 | 2488 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2477 | 2481 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2477 | 2499 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2478 | 2498 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 310 | 2479 | 2169 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2479 | 2479 | 0 |
| uVar9 | (unique, 0x100004b4, 8) | ? | — | 2238 | 3367 | 1129 |
| uVar9 | (unique, 0x100004bc, 8) | ? | — | 2238 | 3368 | 1130 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 2237 | 2240 | 3 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 385 | 2240 | 1855 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 244 | 3378 | 3134 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 289 | 2237 | 1948 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 366 | 2237 | 1871 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 103 | 2240 | 2137 |
| uVar8 | (unique, 0x10000474, 8) | ? | — | 2220 | 3359 | 1139 |
| uVar8 | (unique, 0x1000047c, 8) | ? | — | 2220 | 3360 | 1140 |
| uVar8 | (unique, 0x10000484, 8) | ? | — | 2223 | 3361 | 1138 |
| uVar8 | (unique, 0x1000048c, 8) | ? | — | 2223 | 3362 | 1139 |
| uVar8 | (unique, 0x10000494, 8) | ? | — | 2227 | 3363 | 1136 |
| uVar8 | (unique, 0x1000049c, 8) | ? | — | 2227 | 3364 | 1137 |
| uVar8 | (unique, 0x100004a4, 8) | ? | — | 2230 | 3365 | 1135 |
| uVar8 | (unique, 0x100004ac, 8) | ? | — | 2230 | 3366 | 1136 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 2210 | 2217 | 7 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 772 | 3370 | 2598 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 806 | 2217 | 1411 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 837 | 2217 | 1380 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 2206 | 2216 | 10 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 655 | 3372 | 2717 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 689 | 2216 | 1527 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 720 | 2216 | 1496 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 2202 | 2215 | 13 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 538 | 3374 | 2836 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 572 | 2215 | 1643 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 603 | 2215 | 1612 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 2198 | 2214 | 16 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 421 | 3376 | 2955 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 455 | 2214 | 1759 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 486 | 2214 | 1728 |
| lVar2 | (unique, 0x1000014d, 8) | ? | — | 47 | 933 | 886 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 776 | 777 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 659 | 660 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 542 | 543 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 425 | 426 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 248 | 249 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 299 | 363 | 64 |
| iVar3 | (register, 0x4000, 4) | ? | — | 154 | 155 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 756 | 757 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 782 | 783 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 788 | 794 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 639 | 640 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 665 | 666 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 671 | 677 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 192 | 193 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 522 | 523 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 548 | 549 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 554 | 560 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 211 | 212 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 405 | 406 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 431 | 432 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 437 | 443 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 228 | 229 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 259 | 260 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 271 | 277 | 6 |
| pcVar5 | (unique, 0x100003af, 8) | ? | — | 732 | 3328 | 2596 |
| pcVar5 | (unique, 0x100003cc, 8) | ? | — | 615 | 3333 | 2718 |
| pcVar5 | (unique, 0x100003e9, 8) | ? | — | 498 | 3338 | 2840 |
| pcVar5 | (unique, 0x10000406, 8) | ? | — | 378 | 3343 | 2965 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 71 | 2279 | 2208 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 293 | 2279 | 1986 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 728 | 3328 | 2600 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 833 | 3328 | 2495 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 611 | 3333 | 2722 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 716 | 3333 | 2617 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 494 | 3338 | 2844 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 599 | 3338 | 2739 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 374 | 3343 | 2969 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 482 | 3343 | 2861 |
| pcVar5 | (register, 0x40e0, 8) | ? | — | 105 | 2279 | 2174 |
| fid | (register, 0x4000, 8) | ? | — | 68 | 299 | 231 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 806 | 1205 | 399 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 830 | 1213 | 383 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 826 | 1213 | 387 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 689 | 1198 | 509 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 713 | 1210 | 497 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 709 | 1210 | 501 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 572 | 1196 | 624 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 596 | 1207 | 611 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 592 | 1207 | 615 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 455 | 1194 | 739 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 479 | 1202 | 723 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 475 | 1202 | 727 |
| uVar7 | (unique, 0x4f200, 4) | ? | — | 810 | 1213 | 403 |
| uVar7 | (unique, 0x4f200, 4) | ? | — | 693 | 1210 | 517 |
| uVar7 | (unique, 0x4f200, 4) | ? | — | 576 | 1207 | 631 |
| uVar7 | (unique, 0x4f200, 4) | ? | — | 459 | 1202 | 743 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1205 | 2072 | 867 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1198 | 2069 | 871 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1196 | 2066 | 870 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1194 | 2063 | 869 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1205 | 2328 | 1123 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1198 | 2346 | 1148 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1196 | 2362 | 1166 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1194 | 2378 | 1184 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 289 | 1200 | 911 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 830 | 3329 | 2499 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 713 | 3334 | 2621 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 596 | 3339 | 2743 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 479 | 3344 | 2865 |
| uVar6 | (unique, 0x100003b7, 4) | ? | — | 746 | 3329 | 2583 |
| uVar6 | (unique, 0x100003d4, 4) | ? | — | 629 | 3334 | 2705 |
| uVar6 | (unique, 0x100003f1, 4) | ? | — | 512 | 3339 | 2827 |
| uVar6 | (unique, 0x1000040e, 4) | ? | — | 395 | 3344 | 2949 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1200 | 2062 | 862 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1200 | 2318 | 1118 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 2319 | 3329 | 1010 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 2337 | 3334 | 997 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 2353 | 3339 | 986 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 2369 | 3344 | 975 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x100003bb, 8) | 0x6c042c | MULTIEQUAL@0x6c0490, MULTIEQUAL@0x6c071c |
| local_68 | (unique, 0x100003d8, 8) | 0x6c04f0 | MULTIEQUAL@0x6c0554, MULTIEQUAL@0x6c071c |
| local_68 | (unique, 0x100003f5, 8) | 0x6c05b4 | MULTIEQUAL@0x6c0618, MULTIEQUAL@0x6c071c |
| local_68 | (unique, 0x10000412, 8) | 0x6c0678 | MULTIEQUAL@0x6c06dc, MULTIEQUAL@0x6c071c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c0348 | INDIRECT@0x6c0368, MULTIEQUAL@0x6c071c, MULTIEQUAL@0x6c071c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c03c0 | INDIRECT@0x6c03c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c0468 | INDIRECT@0x6c0480 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c0490 | INDIRECT@0x6c0498 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c052c | INDIRECT@0x6c0544 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c0554 | INDIRECT@0x6c055c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c05f0 | INDIRECT@0x6c0608 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c0618 | INDIRECT@0x6c0620 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c06b4 | INDIRECT@0x6c06cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c06dc | INDIRECT@0x6c06e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c071c | INDIRECT@0x6c0720 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c072c | INDIRECT@0x6c0730 |
| uVar9 | (register, 0x40a8, 8) | 0x6c071c | MULTIEQUAL@0x6c0348 |
| uVar9 | (register, 0x40a8, 8) | 0x6c0348 | INT_AND@0x6c04c4, INT_AND@0x6c0588, INT_AND@0x6c064c, INT_AND@0x6c0708, MULTIEQUAL@0x6c... |
| uVar9 | (register, 0x40a8, 8) | 0x6c03c0 | PTRADD@0x6c03c0, INT_ADD@0x6c03d4, CAST@0x6c03d8, MULTIEQUAL@0x6c071c |
| uVar8 | (register, 0x40a0, 8) | 0x6c0468 | SUBPIECE@0x6c0468 |
| uVar8 | (register, 0x40a0, 8) | 0x6c0490 | PTRADD@0x6c0490, INT_ADD@0x6c04a4, CAST@0x6c04a8, MULTIEQUAL@0x6c0468 |
| uVar8 | (register, 0x40a0, 8) | 0x6c052c | SUBPIECE@0x6c052c |
| uVar8 | (register, 0x40a0, 8) | 0x6c0554 | PTRADD@0x6c0554, INT_ADD@0x6c0568, CAST@0x6c056c, MULTIEQUAL@0x6c052c |
| uVar8 | (register, 0x40a0, 8) | 0x6c05f0 | SUBPIECE@0x6c05f0 |
| uVar8 | (register, 0x40a0, 8) | 0x6c0618 | PTRADD@0x6c0618, INT_ADD@0x6c062c, CAST@0x6c0630, MULTIEQUAL@0x6c05f0 |
| uVar8 | (register, 0x40a0, 8) | 0x6c06b4 | SUBPIECE@0x6c06b4 |
| uVar8 | (register, 0x40a0, 8) | 0x6c06dc | PTRADD@0x6c06dc, INT_ADD@0x6c06f0, CAST@0x6c06f4, MULTIEQUAL@0x6c06b4 |
| pcVar5 | (unique, 0x100003af, 8) | 0x6c042c | INT_NOTEQUAL@0x6c042c, CALL@0x6c0498, CALL@0x6c043c, CALL@0x6c044c |
| pcVar5 | (unique, 0x100003cc, 8) | 0x6c04f0 | INT_NOTEQUAL@0x6c04f0, CALL@0x6c055c, CALL@0x6c0500, CALL@0x6c0510 |
| pcVar5 | (unique, 0x100003e9, 8) | 0x6c05b4 | INT_NOTEQUAL@0x6c05b4, CALL@0x6c0620, CALL@0x6c05c4, CALL@0x6c05d4 |
| pcVar5 | (unique, 0x10000406, 8) | 0x6c0678 | INT_NOTEQUAL@0x6c0678, CALL@0x6c06e4, CALL@0x6c0688, CALL@0x6c0698 |
| pcVar5 | (register, 0x40e0, 8) | 0x6c0348 | LOAD@0x6c0348, CALL@0x6c0368, CALL@0x6c0414, CALL@0x6c04d8, CALL@0x6c059c, CALL@0x6c0660 |
| uVar7 | (unique, 0x3b200, 4) | 0x6c045c | INT_ZEXT@0x6c045c |
| uVar7 | (unique, 0x3b200, 4) | 0x6c0470 | INT_OR@0x6c047c |
| uVar7 | (unique, 0x3b200, 4) | 0x6c0520 | INT_ZEXT@0x6c0520 |
| uVar7 | (unique, 0x3b200, 4) | 0x6c0534 | INT_OR@0x6c0540 |
| uVar7 | (unique, 0x3b200, 4) | 0x6c05e4 | INT_ZEXT@0x6c05e4 |
| uVar7 | (unique, 0x3b200, 4) | 0x6c05f8 | INT_OR@0x6c0604 |
| uVar7 | (unique, 0x3b200, 4) | 0x6c06a8 | INT_ZEXT@0x6c06a8 |
| uVar7 | (unique, 0x3b200, 4) | 0x6c06bc | INT_OR@0x6c06c8 |
| uVar6 | (unique, 0x3b200, 4) | 0x6c0404 | INT_ZEXT@0x6c0404 |
| uVar6 | (unique, 0x100003b7, 4) | 0x6c042c | INT_OR@0x6c047c, STORE@0x6c04c8 |
| uVar6 | (unique, 0x100003d4, 4) | 0x6c04f0 | INT_OR@0x6c0540, STORE@0x6c058c |
| uVar6 | (unique, 0x100003f1, 4) | 0x6c05b4 | INT_OR@0x6c0604, STORE@0x6c0650 |
| uVar6 | (unique, 0x1000040e, 4) | 0x6c0678 | INT_OR@0x6c06c8, STORE@0x6c0710 |

### SSA Def-Use Graph

Nodes: 167 | Edges: 411

## Decompiler AST

Nodes: 925 | Edges: 924

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c02cc | — |
| block_1 | BlockNode | B1 | 0x6c0320 | — |
| block_2 | BlockNode | B2 | 0x6c0348 | — |
| block_3 | BlockNode | B3 | 0x6c0350 | — |
| block_4 | BlockNode | B4 | 0x6c0358 | — |
| block_5 | BlockNode | B5 | 0x6c040c | — |
| block_6 | BlockNode | B6 | 0x6c042c | — |
| block_7 | BlockNode | B7 | 0x6c048c | — |
| block_8 | BlockNode | B8 | 0x6c0490 | — |
| block_9 | BlockNode | B9 | 0x6c04a0 | — |
| block_10 | BlockNode | B10 | 0x6c0434 | — |
| block_11 | BlockNode | B11 | 0x6c0464 | — |
| block_12 | BlockNode | B12 | 0x6c0444 | — |
| block_13 | BlockNode | B13 | 0x6c045c | — |
| block_14 | BlockNode | B14 | 0x6c045c | — |
| block_15 | BlockNode | B15 | 0x6c0468 | — |
| block_16 | BlockNode | B16 | 0x6c0470 | — |
| block_17 | BlockNode | B17 | 0x6c0470 | — |
| block_18 | BlockNode | B18 | 0x6c04b0 | — |
| block_19 | BlockNode | B19 | 0x6c0380 | — |
| block_20 | BlockNode | B20 | 0x6c04d0 | — |
| block_21 | BlockNode | B21 | 0x6c04f0 | — |
| block_22 | BlockNode | B22 | 0x6c0550 | — |
| block_23 | BlockNode | B23 | 0x6c0554 | — |
| block_24 | BlockNode | B24 | 0x6c0564 | — |
| block_25 | BlockNode | B25 | 0x6c04f8 | — |
| block_26 | BlockNode | B26 | 0x6c0528 | — |
| block_27 | BlockNode | B27 | 0x6c0508 | — |
| block_28 | BlockNode | B28 | 0x6c0520 | — |
| block_29 | BlockNode | B29 | 0x6c0520 | — |
| block_30 | BlockNode | B30 | 0x6c052c | — |
| block_31 | BlockNode | B31 | 0x6c0534 | — |
| block_32 | BlockNode | B32 | 0x6c0534 | — |
| block_33 | BlockNode | B33 | 0x6c0574 | — |
| block_34 | BlockNode | B34 | 0x6c0394 | — |
| block_35 | BlockNode | B35 | 0x6c0594 | — |
| block_36 | BlockNode | B36 | 0x6c05b4 | — |
| block_37 | BlockNode | B37 | 0x6c0614 | — |
| block_38 | BlockNode | B38 | 0x6c0618 | — |
| block_39 | BlockNode | B39 | 0x6c0628 | — |
| block_40 | BlockNode | B40 | 0x6c05bc | — |
| block_41 | BlockNode | B41 | 0x6c05ec | — |
| block_42 | BlockNode | B42 | 0x6c05cc | — |
| block_43 | BlockNode | B43 | 0x6c05e4 | — |
| block_44 | BlockNode | B44 | 0x6c05e4 | — |
| block_45 | BlockNode | B45 | 0x6c05f0 | — |
| block_46 | BlockNode | B46 | 0x6c05f8 | — |
| block_47 | BlockNode | B47 | 0x6c05f8 | — |
| block_48 | BlockNode | B48 | 0x6c0638 | — |
| block_49 | BlockNode | B49 | 0x6c03a8 | — |
| block_50 | BlockNode | B50 | 0x6c0658 | — |
| block_51 | BlockNode | B51 | 0x6c0678 | — |
| block_52 | BlockNode | B52 | 0x6c06d8 | — |
| block_53 | BlockNode | B53 | 0x6c06dc | — |
| block_54 | BlockNode | B54 | 0x6c06ec | — |
| block_55 | BlockNode | B55 | 0x6c0680 | — |
| block_56 | BlockNode | B56 | 0x6c06b0 | — |
| block_57 | BlockNode | B57 | 0x6c0690 | — |
| block_58 | BlockNode | B58 | 0x6c06a8 | — |
| block_59 | BlockNode | B59 | 0x6c06a8 | — |
| block_60 | BlockNode | B60 | 0x6c06b4 | — |
| block_61 | BlockNode | B61 | 0x6c06bc | — |
| block_62 | BlockNode | B62 | 0x6c06bc | — |
| block_63 | BlockNode | B63 | 0x6c06fc | — |
| block_64 | BlockNode | B64 | 0x6c03bc | — |
| block_65 | BlockNode | B65 | 0x6c03c0 | — |
| block_66 | BlockNode | B66 | 0x6c03d0 | — |
| block_67 | BlockNode | B67 | 0x6c03dc | — |
| block_68 | BlockNode | B68 | 0x6c0718 | — |
| block_69 | BlockNode | B69 | 0x6c03ec | — |
| block_70 | BlockNode | B70 | 0x6c0404 | — |
| block_71 | BlockNode | B71 | 0x6c0404 | — |
| block_72 | BlockNode | B72 | 0x6c071c | — |
| block_73 | BlockNode | B73 | 0x6c072c | — |
| block_74 | BlockNode | B74 | 0x6c0768 | — |
| block_75 | BlockNode | B75 | 0x6c0748 | — |
| stmt_0 | StmtNode | call | 0x6c02ec | 0 |
| expr_1 | ExprNode | (unique, 0x1000014d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c02f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000014d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6c02f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c02f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6c030c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000286, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6c030c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c030c | 6 |
| expr_13 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c030c | 7 |
| expr_15 | ExprNode | (unique, 0x100001ce, 8) (const, 0x845fd1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c030c | 8 |
| expr_17 | ExprNode | (unique, 0x10000286, 8) (const, 0x85da75, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c0314 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0314 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0314 | 11 |
| expr_23 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c031c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6c031c | 13 |
| expr_27 | ExprNode | None (ram, 0x6c072c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0344 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6c0348 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c0348 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c0348 | 17 |
| expr_35 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0348 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6c0348 | 19 |
| expr_39 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c034c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6c034c | 21 |
| expr_43 | ExprNode | None (ram, 0x6c071c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c0350 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6c0354 | 23 |
| expr_47 | ExprNode | None (ram, 0x6c071c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c035c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6c0368 | 25 |
| expr_51 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x100001c6, 8), (uni... | — | — |
| stmt_52 | StmtNode | assignment | 0x6c0368 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x89, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0368 | 27 |
| expr_55 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x89, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c0368 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c6, 8) (const, 0x8362cc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c0370 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6c0378 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0378 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c0378 | 32 |
| expr_65 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x9a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c0378 | 33 |
| expr_67 | ExprNode | (unique, 0x1000028e, 8) (const, 0x85da82, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c037c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6c037c | 35 |
| expr_71 | ExprNode | None (ram, 0x6c040c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c0384 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6c038c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_76 | StmtNode | assignment | 0x6c038c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c038c | 39 |
| expr_79 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0xad, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c038c | 40 |
| expr_81 | ExprNode | (unique, 0x10000296, 8) (const, 0x85da87, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c0390 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6c0390 | 42 |
| expr_85 | ExprNode | None (ram, 0x6c04d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c0398 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6c03a0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_90 | StmtNode | assignment | 0x6c03a0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c03a0 | 46 |
| expr_93 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0xc0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c03a0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000029e, 8) (const, 0x85da8f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c03a4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6c03a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x6c0594, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c03ac | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6c03b4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_104 | StmtNode | assignment | 0x6c03b4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c03b4 | 53 |
| expr_107 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0xd3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c03b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100002a6, 8) (const, 0x85da94, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c03b8 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6c03b8 | 56 |
| expr_113 | ExprNode | None (ram, 0x6c0658, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c03bc | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c03bc | 58 |
| expr_117 | ExprNode | (unique, 0x100004b4, 8) (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6c03c0 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c03c0 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004b4, 8), (unique, 0x100004bc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c03c0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6c03c0 | 62 |
| expr_125 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c03c0 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ae, 8) (const, 0x0, 8), (const, 0x98c2b8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c03c0 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ae, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x6c03c4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6c03c8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x6c03c8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c03c8 | 68 |
| expr_137 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0xe4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c03cc | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6c03cc | 70 |
| expr_141 | ExprNode | None (ram, 0x6c071c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c03d4 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c03d8 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (unique, 0x100004fc, 8), (const, 0x1f, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6c03d8 | 73 |
| expr_147 | ExprNode | None (ram, 0x6c03c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c03d8 | 74 |
| expr_149 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c03d8 | 75 |
| expr_151 | ExprNode | (unique, 0x100004fc, 8) (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c03dc | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6c03e4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_156 | StmtNode | assignment | 0x6c03e4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c03e4 | 79 |
| expr_159 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x103, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c03e4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000236, 8) (const, 0x85d98c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c03e8 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6c03e8 | 82 |
| expr_165 | ExprNode | None (ram, 0x6c0718, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c03ec | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6c03f4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_170 | StmtNode | assignment | 0x6c03f4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c03f4 | 86 |
| expr_173 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x10f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c03f4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000025e, 8) (const, 0x85d99b, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c03f8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c0400 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6c0404 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c0404 | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c0404 | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c0404 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6c0408 | 94 |
| expr_189 | ExprNode | None (ram, 0x6c071c, 1) | — | — |
| stmt_190 | StmtNode | call | 0x6c0414 | 95 |
| expr_191 | ExprNode | None (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c0414 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c0414 | 97 |
| expr_195 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x2d4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c0414 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d6, 8) (const, 0x859ccb, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6c0420 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001d... | — | — |
| stmt_200 | StmtNode | assignment | 0x6c0420 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c0420 | 101 |
| expr_203 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x2d8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c0420 | 102 |
| expr_205 | ExprNode | (unique, 0x100001de, 8) (const, 0x859ccb, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c0424 | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c042c | 104 |
| expr_209 | ExprNode | (unique, 0x100003ae, 1) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6c042c | 105 |
| expr_211 | ExprNode | None (ram, 0x6c048c, 1), (unique, 0x100003ae, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c042c | 106 |
| expr_213 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c042c | 107 |
| expr_215 | ExprNode | (unique, 0x100003b7, 4) (register, 0x40d0, 4), (unique, 0x5a100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c042c | 108 |
| expr_217 | ExprNode | (unique, 0x100003bb, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6c042c | 109 |
| expr_219 | ExprNode | (unique, 0x100003c3, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6c043c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100003af, 8), (unique, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x6c043c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x30e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c043c | 112 |
| expr_225 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x30e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c043c | 113 |
| expr_227 | ExprNode | (unique, 0x1000023e, 8) (const, 0x85d98c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c0440 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6c0440 | 115 |
| expr_231 | ExprNode | None (ram, 0x6c0464, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x6c044c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100003af, 8), (unique, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x6c044c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x314, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c044c | 118 |
| expr_237 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x314, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c044c | 119 |
| expr_239 | ExprNode | (unique, 0x10000266, 8) (const, 0x85d99b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c0450 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c0458 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6c045c | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c045c | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c045c | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c045c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x6c0460 | 126 |
| expr_253 | ExprNode | None (ram, 0x6c0468, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c0464 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (const, 0x2, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c0468 | 128 |
| expr_257 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40a0, 4), (const, 0x1f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c0468 | 129 |
| expr_259 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c0468 | 130 |
| expr_261 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c0468 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c0468 | 132 |
| expr_265 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x6c0468 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x6c0468 | 134 |
| expr_269 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c0470 | 135 |
| expr_271 | ExprNode | (unique, 0x3d00, 1) (const, 0x1f, 4), (unique, 0x100004d4, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6c0470 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c0470 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c0470 | 138 |
| expr_277 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4f200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c0470 | 139 |
| expr_279 | ExprNode | (unique, 0x100004d4, 4) (register, 0x40a0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c047c | 140 |
| expr_281 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x100003b7, 4) | — | — |
| stmt_282 | StmtNode | call | 0x6c0480 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001e... | — | — |
| stmt_284 | StmtNode | assignment | 0x6c0480 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x341, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c0480 | 143 |
| expr_287 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x341, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c0480 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e6, 8) (const, 0x859ccb, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c048c | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c048c | 146 |
| expr_293 | ExprNode | (unique, 0x100004a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6c0490 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c0490 | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 8) (unique, 0x100004a4, 8), (unique, 0x100004ac, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c0490 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100003bb, 8), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6c0490 | 150 |
| expr_301 | ExprNode | (ram, 0xd8dcd8, 8) (unique, 0x100003c3, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c0490 | 151 |
| expr_303 | ExprNode | (unique, 0x100002b6, 8) (const, 0x0, 8), (const, 0x98c2b8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c0490 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b6, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | call | 0x6c0498 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100003af, 8), (register,... | — | — |
| stmt_308 | StmtNode | assignment | 0x6c0498 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2f4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c0498 | 155 |
| expr_311 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x2f4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c049c | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6c049c | 157 |
| expr_315 | ExprNode | None (ram, 0x6c0468, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c04a4 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c04a8 | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (unique, 0x100004cc, 8), (const, 0x1f, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6c04a8 | 160 |
| expr_321 | ExprNode | None (ram, 0x6c0490, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c04a8 | 161 |
| expr_323 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c04a8 | 162 |
| expr_325 | ExprNode | (unique, 0x100004cc, 8) (register, 0x40a0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c04c4 | 163 |
| expr_327 | ExprNode | (unique, 0x83300, 8) (register, 0x40a8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_328 | StmtNode | store | 0x6c04c8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003b7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c04c8 | 165 |
| expr_331 | ExprNode | (ram, 0xd8dcd8, 8) (unique, 0x100003c3, 8), (const, 0x2ea, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c04c8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100003c3, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_334 | StmtNode | assignment | 0x6c04c8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c04c8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000423, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c04c8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000423, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6c04cc | 170 |
| expr_341 | ExprNode | None (ram, 0x6c071c, 1) | — | — |
| stmt_342 | StmtNode | call | 0x6c04d8 | 171 |
| expr_343 | ExprNode | None (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c04d8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x25f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c04d8 | 173 |
| expr_347 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x25f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c04d8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001ee, 8) (const, 0x859ccb, 8) | — | — |
| stmt_350 | StmtNode | call | 0x6c04e4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001f... | — | — |
| stmt_352 | StmtNode | assignment | 0x6c04e4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x263, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c04e4 | 177 |
| expr_355 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x263, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c04e4 | 178 |
| expr_357 | ExprNode | (unique, 0x100001f6, 8) (const, 0x859ccb, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c04e8 | 179 |
| expr_359 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c04f0 | 180 |
| expr_361 | ExprNode | (unique, 0x100003cb, 1) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x6c04f0 | 181 |
| expr_363 | ExprNode | None (ram, 0x6c0550, 1), (unique, 0x100003cb, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c04f0 | 182 |
| expr_365 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c04f0 | 183 |
| expr_367 | ExprNode | (unique, 0x100003d4, 4) (register, 0x40d0, 4), (unique, 0x5a100, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c04f0 | 184 |
| expr_369 | ExprNode | (unique, 0x100003d8, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x6c04f0 | 185 |
| expr_371 | ExprNode | (unique, 0x100003e0, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_372 | StmtNode | call | 0x6c0500 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100003cc, 8), (unique, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x6c0500 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x299, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c0500 | 188 |
| expr_377 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x299, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c0500 | 189 |
| expr_379 | ExprNode | (unique, 0x10000246, 8) (const, 0x85d98c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c0504 | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x6c0504 | 191 |
| expr_383 | ExprNode | None (ram, 0x6c0528, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | call | 0x6c0510 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100003cc, 8), (unique, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x6c0510 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x29f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c0510 | 194 |
| expr_389 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x29f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c0510 | 195 |
| expr_391 | ExprNode | (unique, 0x1000026e, 8) (const, 0x85d99b, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c0514 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c051c | 197 |
| expr_395 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x6c0520 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c0520 | 199 |
| expr_399 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c0520 | 200 |
| expr_401 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c0520 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6c0524 | 202 |
| expr_405 | ExprNode | None (ram, 0x6c052c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c0528 | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (const, 0x2, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c052c | 204 |
| expr_409 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40a0, 4), (const, 0x1f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c052c | 205 |
| expr_411 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c052c | 206 |
| expr_413 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c052c | 207 |
| expr_415 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c052c | 208 |
| expr_417 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_418 | StmtNode | assignment | 0x6c052c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x6c052c | 210 |
| expr_421 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c0534 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c02ec | (unique, 0x1000014d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000014d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6c02f4 | (unique, 0x100004c4, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x100004c4, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 2 | 0x6c02f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6c02f4 | (unique, 0xc200, 8) = cast((unique, 0x100004c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c4, 8) | inferred |
| 4 | 0x6c030c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000286, 8), (unique, 0x100001ce, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000286, 8), (unique, 0x100001ce, 8) | inferred |
| 5 | 0x6c030c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x44, 4) | inferred |
| 6 | 0x6c030c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x44, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x44, 4) | inferred |
| 7 | 0x6c030c | (unique, 0x100001ce, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100001ce, 8) | (const, 0x845fd1, 8) | inferred |
| 8 | 0x6c030c | (unique, 0x10000286, 8) = copy((const, 0x85da75, 8)) | (unique, 0x10000286, 8) | (const, 0x85da75, 8) | inferred |
| 9 | 0x6c0314 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6c0314 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | inferred |
| 11 | 0x6c0314 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x47, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x47, 4) | inferred |
| 12 | 0x6c031c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c031c | if ((unique, 0x31600, 1)) goto (ram, 0x6c072c, 1) |  | (ram, 0x6c072c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6c0344 | (register, 0x40a8, 8) = copy((const, 0x20, 8)) | (register, 0x40a8, 8) | (const, 0x20, 8) | inferred |
| 15 | 0x6c0348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 16 | 0x6c0348 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x6c0348 | (register, 0x40e0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6c0348 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 19 | 0x6c0348 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 20 | 0x6c034c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6c034c | if ((unique, 0x31500, 1)) goto (ram, 0x6c071c, 1) |  | (ram, 0x6c071c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6c0350 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 23 | 0x6c0354 | if ((register, 0x108, 1)) goto (ram, 0x6c071c, 1) |  | (ram, 0x6c071c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6c035c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 25 | 0x6c0368 | (ram, 0x31cbd0, 8)((register, 0x40e0, 8), (unique, 0x100001c6, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x100001c6, 8),... | inferred |
| 26 | 0x6c0368 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x89, 4) | inferred |
| 27 | 0x6c0368 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x89, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x89, 4) | inferred |
| 28 | 0x6c0368 | (unique, 0x100001c6, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x100001c6, 8) | (const, 0x8362cc, 8) | inferred |
| 29 | 0x6c0370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 30 | 0x6c0378 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000028e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000028e, 8) | inferred |
| 31 | 0x6c0378 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9a, 4) | inferred |
| 32 | 0x6c0378 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x9a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x9a, 4) | inferred |
| 33 | 0x6c0378 | (unique, 0x1000028e, 8) = copy((const, 0x85da82, 8)) | (unique, 0x1000028e, 8) | (const, 0x85da82, 8) | inferred |
| 34 | 0x6c037c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x6c037c | if ((unique, 0x31500, 1)) goto (ram, 0x6c040c, 1) |  | (ram, 0x6c040c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x6c0384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 37 | 0x6c038c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000296, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000296, 8) | inferred |
| 38 | 0x6c038c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | inferred |
| 39 | 0x6c038c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0xad, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0xad, 4) | inferred |
| 40 | 0x6c038c | (unique, 0x10000296, 8) = copy((const, 0x85da87, 8)) | (unique, 0x10000296, 8) | (const, 0x85da87, 8) | inferred |
| 41 | 0x6c0390 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6c0390 | if ((unique, 0x31500, 1)) goto (ram, 0x6c04d0, 1) |  | (ram, 0x6c04d0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6c0398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 44 | 0x6c03a0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000029e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000029e, 8) | inferred |
| 45 | 0x6c03a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | inferred |
| 46 | 0x6c03a0 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0xc0, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0xc0, 4) | inferred |
| 47 | 0x6c03a0 | (unique, 0x1000029e, 8) = copy((const, 0x85da8f, 8)) | (unique, 0x1000029e, 8) | (const, 0x85da8f, 8) | inferred |
| 48 | 0x6c03a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x6c03a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0594, 1) |  | (ram, 0x6c0594, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x6c03ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 51 | 0x6c03b4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100002a6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100002a6, 8) | inferred |
| 52 | 0x6c03b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 53 | 0x6c03b4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0xd3, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0xd3, 4) | inferred |
| 54 | 0x6c03b4 | (unique, 0x100002a6, 8) = copy((const, 0x85da94, 8)) | (unique, 0x100002a6, 8) | (const, 0x85da94, 8) | inferred |
| 55 | 0x6c03b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6c03b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0658, 1) |  | (ram, 0x6c0658, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x6c03bc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x6c03bc | (unique, 0x100004b4, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100004b4, 8) | (register, 0x40a8, 8) | inferred |
| 59 | 0x6c03c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x6c03c0 | (register, 0x40a8, 8) = phi((unique, 0x100004b4, 8), (unique, 0x100004bc, 8)) | (register, 0x40a8, 8) | (unique, 0x100004b4, 8), (unique, 0x100004bc, 8) | inferred |
| 61 | 0x6c03c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 62 | 0x6c03c0 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 63 | 0x6c03c0 | (unique, 0x100002ae, 8) = ptrsub((const, 0x0, 8), (const, 0x98c2b8, 8)) | (unique, 0x100002ae, 8) | (const, 0x0, 8), (const, 0x98c2b8, 8) | inferred |
| 64 | 0x6c03c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ae, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ae, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6c03c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 66 | 0x6c03c8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x6c03c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 68 | 0x6c03c8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0xe4, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0xe4, 4) | inferred |
| 69 | 0x6c03cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6c03cc | if ((unique, 0x31500, 1)) goto (ram, 0x6c071c, 1) |  | (ram, 0x6c071c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x6c03d4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 72 | 0x6c03d8 | (unique, 0x2400, 1) = int_sless((unique, 0x100004fc, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100004fc, 8), (const, 0x1f, 8) | inferred |
| 73 | 0x6c03d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6c03c0, 1) |  | (ram, 0x6c03c0, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x6c03d8 | (unique, 0x100004bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004bc, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6c03d8 | (unique, 0x100004fc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004fc, 8) | (register, 0x40a8, 8) | inferred |
| 76 | 0x6c03dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 77 | 0x6c03e4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000236, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000236, 8) | inferred |
| 78 | 0x6c03e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | inferred |
| 79 | 0x6c03e4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x103, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x103, 4) | inferred |
| 80 | 0x6c03e4 | (unique, 0x10000236, 8) = copy((const, 0x85d98c, 8)) | (unique, 0x10000236, 8) | (const, 0x85d98c, 8) | inferred |
| 81 | 0x6c03e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6c03e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0718, 1) |  | (ram, 0x6c0718, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6c03ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 84 | 0x6c03f4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000025e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000025e, 8) | inferred |
| 85 | 0x6c03f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | inferred |
| 86 | 0x6c03f4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x10f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x10f, 4) | inferred |
| 87 | 0x6c03f4 | (unique, 0x1000025e, 8) = copy((const, 0x85d99b, 8)) | (unique, 0x1000025e, 8) | (const, 0x85d99b, 8) | inferred |
| 88 | 0x6c03f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x6c0400 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 90 | 0x6c0404 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x6c0404 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 92 | 0x6c0404 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 93 | 0x6c0404 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 94 | 0x6c0408 | branch((ram, 0x6c071c, 1)) |  | (ram, 0x6c071c, 1) | inferred |
| 95 | 0x6c0414 | (ram, 0x32fa30, 8)((register, 0x40e0, 8), (unique, 0x100001d6, 8)) |  | (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x100001d6, 8) | inferred |
| 96 | 0x6c0414 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4) | inferred |
| 97 | 0x6c0414 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x2d4, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x2d4, 4) | inferred |
| 98 | 0x6c0414 | (unique, 0x100001d6, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x100001d6, 8) | (const, 0x859ccb, 8) | inferred |
| 99 | 0x6c0420 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001de, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001de, 8) | inferred |
| 100 | 0x6c0420 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4) | inferred |
| 101 | 0x6c0420 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x2d8, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x2d8, 4) | inferred |
| 102 | 0x6c0420 | (unique, 0x100001de, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x100001de, 8) | (const, 0x859ccb, 8) | inferred |
| 103 | 0x6c0424 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x6c042c | (unique, 0x100003ae, 1) = int_notequal((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 1) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6c042c | if ((unique, 0x100003ae, 1)) goto (ram, 0x6c048c, 1) |  | (ram, 0x6c048c, 1), (unique, 0x100003ae, 1) | inferred |
| 106 | 0x6c042c | (unique, 0x100003af, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x6c042c | (unique, 0x100003b7, 4) = phi((register, 0x40d0, 4), (unique, 0x5a100, 4)) | (unique, 0x100003b7, 4) | (register, 0x40d0, 4), (unique, 0x5a100, 4) | inferred |
| 108 | 0x6c042c | (unique, 0x100003bb, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100003bb, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 109 | 0x6c042c | (unique, 0x100003c3, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (unique, 0x100003c3, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 110 | 0x6c043c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003af, 8), (unique, 0x1000023e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003af, 8), (unique, 0x1000023e, 8) | inferred |
| 111 | 0x6c043c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x30e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30e, 4) | inferred |
| 112 | 0x6c043c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x30e, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x30e, 4) | inferred |
| 113 | 0x6c043c | (unique, 0x1000023e, 8) = copy((const, 0x85d98c, 8)) | (unique, 0x1000023e, 8) | (const, 0x85d98c, 8) | inferred |
| 114 | 0x6c0440 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 115 | 0x6c0440 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0464, 1) |  | (ram, 0x6c0464, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x6c044c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003af, 8), (unique, 0x10000266, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003af, 8), (unique, 0x10000266, 8) | inferred |
| 117 | 0x6c044c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x314, 4) | inferred |
| 118 | 0x6c044c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x314, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x314, 4) | inferred |
| 119 | 0x6c044c | (unique, 0x10000266, 8) = copy((const, 0x85d99b, 8)) | (unique, 0x10000266, 8) | (const, 0x85d99b, 8) | inferred |
| 120 | 0x6c0450 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x6c0458 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 122 | 0x6c045c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x6c045c | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 124 | 0x6c045c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 125 | 0x6c045c | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 126 | 0x6c0460 | branch((ram, 0x6c0468, 1)) |  | (ram, 0x6c0468, 1) | inferred |
| 127 | 0x6c0464 | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 128 | 0x6c0468 | (unique, 0x4ee00, 4) = int_and((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 129 | 0x6c0468 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 130 | 0x6c0468 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 131 | 0x6c0468 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 132 | 0x6c0468 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 133 | 0x6c0468 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 134 | 0x6c0468 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 135 | 0x6c0470 | (unique, 0x3d00, 1) = int_sless((const, 0x1f, 4), (unique, 0x100004d4, 4)) | (unique, 0x3d00, 1) | (const, 0x1f, 4), (unique, 0x100004d4, 4) | inferred |
| 136 | 0x6c0470 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 137 | 0x6c0470 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x6c0470 | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 139 | 0x6c0470 | (unique, 0x100004d4, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100004d4, 4) | (register, 0x40a0, 4) | inferred |
| 140 | 0x6c047c | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x100003b7, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x100003b7, 4) | inferred |
| 141 | 0x6c0480 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001e6, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001e6, 8) | inferred |
| 142 | 0x6c0480 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x341, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x341, 4) | inferred |
| 143 | 0x6c0480 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x341, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x341, 4) | inferred |
| 144 | 0x6c0480 | (unique, 0x100001e6, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x100001e6, 8) | (const, 0x859ccb, 8) | inferred |
| 145 | 0x6c048c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x6c048c | (unique, 0x100004a4, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100004a4, 8) | (register, 0x40a0, 8) | inferred |
| 147 | 0x6c0490 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x6c0490 | (register, 0x40a0, 8) = phi((unique, 0x100004a4, 8), (unique, 0x100004ac, 8)) | (register, 0x40a0, 8) | (unique, 0x100004a4, 8), (unique, 0x100004ac, 8) | inferred |
| 149 | 0x6c0490 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100003bb, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100003bb, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 150 | 0x6c0490 | (ram, 0xd8dcd8, 8) = phi((unique, 0x100003c3, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (unique, 0x100003c3, 8), (ram, 0xd8dcd8, 8) | inferred |
| 151 | 0x6c0490 | (unique, 0x100002b6, 8) = ptrsub((const, 0x0, 8), (const, 0x98c2b8, 8)) | (unique, 0x100002b6, 8) | (const, 0x0, 8), (const, 0x98c2b8, 8) | inferred |
| 152 | 0x6c0490 | (unique, 0xe300, 8) = ptradd((unique, 0x100002b6, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b6, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6c0498 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003af, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003af, 8), (register, 0x4008, 8) | inferred |
| 154 | 0x6c0498 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f4, 4) | inferred |
| 155 | 0x6c0498 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x2f4, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x2f4, 4) | inferred |
| 156 | 0x6c049c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 157 | 0x6c049c | if ((unique, 0x31500, 1)) goto (ram, 0x6c0468, 1) |  | (ram, 0x6c0468, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x6c04a4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 159 | 0x6c04a8 | (unique, 0x2400, 1) = int_sless((unique, 0x100004cc, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100004cc, 8), (const, 0x1f, 8) | inferred |
| 160 | 0x6c04a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6c0490, 1) |  | (ram, 0x6c0490, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x6c04a8 | (unique, 0x100004ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ac, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x6c04a8 | (unique, 0x100004cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004cc, 8) | (register, 0x40a0, 8) | inferred |
| 163 | 0x6c04c4 | (unique, 0x83300, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (unique, 0x83300, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 164 | 0x6c04c8 | *((unique, 0xc000, 8)) = (unique, 0x100003b7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003b7, 4) | exact |
| 165 | 0x6c04c8 | (ram, 0xd8dcd8, 8) = indirect((unique, 0x100003c3, 8), (const, 0x2ea, 4)) | (ram, 0xd8dcd8, 8) | (unique, 0x100003c3, 8), (const, 0x2ea, 4) | inferred |
| 166 | 0x6c04c8 | (unique, 0x1000032e, 8) = ptradd((unique, 0x100003c3, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100003c3, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 167 | 0x6c04c8 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c04c8 | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6c04c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000423, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000423, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6c04cc | branch((ram, 0x6c071c, 1)) |  | (ram, 0x6c071c, 1) | inferred |
| 171 | 0x6c04d8 | (ram, 0x32fa30, 8)((register, 0x40e0, 8), (unique, 0x100001ee, 8)) |  | (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x100001ee, 8) | inferred |
| 172 | 0x6c04d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25f, 4) | inferred |
| 173 | 0x6c04d8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x25f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x25f, 4) | inferred |
| 174 | 0x6c04d8 | (unique, 0x100001ee, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x100001ee, 8) | (const, 0x859ccb, 8) | inferred |
| 175 | 0x6c04e4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001f6, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001f6, 8) | inferred |
| 176 | 0x6c04e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x263, 4) | inferred |
| 177 | 0x6c04e4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x263, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x263, 4) | inferred |
| 178 | 0x6c04e4 | (unique, 0x100001f6, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x100001f6, 8) | (const, 0x859ccb, 8) | inferred |
| 179 | 0x6c04e8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x6c04f0 | (unique, 0x100003cb, 1) = int_notequal((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 1) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6c04f0 | if ((unique, 0x100003cb, 1)) goto (ram, 0x6c0550, 1) |  | (ram, 0x6c0550, 1), (unique, 0x100003cb, 1) | inferred |
| 182 | 0x6c04f0 | (unique, 0x100003cc, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x6c04f0 | (unique, 0x100003d4, 4) = phi((register, 0x40d0, 4), (unique, 0x5a100, 4)) | (unique, 0x100003d4, 4) | (register, 0x40d0, 4), (unique, 0x5a100, 4) | inferred |
| 184 | 0x6c04f0 | (unique, 0x100003d8, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100003d8, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 185 | 0x6c04f0 | (unique, 0x100003e0, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (unique, 0x100003e0, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 186 | 0x6c0500 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003cc, 8), (unique, 0x10000246, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003cc, 8), (unique, 0x10000246, 8) | inferred |
| 187 | 0x6c0500 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x299, 4) | inferred |
| 188 | 0x6c0500 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x299, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x299, 4) | inferred |
| 189 | 0x6c0500 | (unique, 0x10000246, 8) = copy((const, 0x85d98c, 8)) | (unique, 0x10000246, 8) | (const, 0x85d98c, 8) | inferred |
| 190 | 0x6c0504 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x6c0504 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0528, 1) |  | (ram, 0x6c0528, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x6c0510 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003cc, 8), (unique, 0x1000026e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003cc, 8), (unique, 0x1000026e, 8) | inferred |
| 193 | 0x6c0510 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29f, 4) | inferred |
| 194 | 0x6c0510 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x29f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x29f, 4) | inferred |
| 195 | 0x6c0510 | (unique, 0x1000026e, 8) = copy((const, 0x85d99b, 8)) | (unique, 0x1000026e, 8) | (const, 0x85d99b, 8) | inferred |
| 196 | 0x6c0514 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 197 | 0x6c051c | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 198 | 0x6c0520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x6c0520 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 200 | 0x6c0520 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 201 | 0x6c0520 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 202 | 0x6c0524 | branch((ram, 0x6c052c, 1)) |  | (ram, 0x6c052c, 1) | inferred |
| 203 | 0x6c0528 | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 204 | 0x6c052c | (unique, 0x4ee00, 4) = int_and((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 205 | 0x6c052c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 206 | 0x6c052c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 207 | 0x6c052c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 208 | 0x6c052c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 209 | 0x6c052c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 210 | 0x6c052c | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 211 | 0x6c0534 | (unique, 0x3d00, 1) = int_sless((const, 0x1f, 4), (unique, 0x100004e0, 4)) | (unique, 0x3d00, 1) | (const, 0x1f, 4), (unique, 0x100004e0, 4) | inferred |
| 212 | 0x6c0534 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 213 | 0x6c0534 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x6c0534 | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 215 | 0x6c0534 | (unique, 0x100004e0, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100004e0, 4) | (register, 0x40a0, 4) | inferred |
| 216 | 0x6c0540 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x100003d4, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x100003d4, 4) | inferred |
| 217 | 0x6c0544 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001fe, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001fe, 8) | inferred |
| 218 | 0x6c0544 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2cc, 4) | inferred |
| 219 | 0x6c0544 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x2cc, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x2cc, 4) | inferred |
| 220 | 0x6c0544 | (unique, 0x100001fe, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x100001fe, 8) | (const, 0x859ccb, 8) | inferred |
| 221 | 0x6c0550 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 222 | 0x6c0550 | (unique, 0x10000494, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000494, 8) | (register, 0x40a0, 8) | inferred |
| 223 | 0x6c0554 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x6c0554 | (register, 0x40a0, 8) = phi((unique, 0x10000494, 8), (unique, 0x1000049c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000494, 8), (unique, 0x1000049c, 8) | inferred |
| 225 | 0x6c0554 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100003d8, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100003d8, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 226 | 0x6c0554 | (ram, 0xd8dcd8, 8) = phi((unique, 0x100003e0, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (unique, 0x100003e0, 8), (ram, 0xd8dcd8, 8) | inferred |
| 227 | 0x6c0554 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0x98c2b8, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0x98c2b8, 8) | inferred |
| 228 | 0x6c0554 | (unique, 0xe300, 8) = ptradd((unique, 0x100002be, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002be, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 229 | 0x6c055c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003cc, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003cc, 8), (register, 0x4008, 8) | inferred |
| 230 | 0x6c055c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27f, 4) | inferred |
| 231 | 0x6c055c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x27f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x27f, 4) | inferred |
| 232 | 0x6c0560 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 233 | 0x6c0560 | if ((unique, 0x31500, 1)) goto (ram, 0x6c052c, 1) |  | (ram, 0x6c052c, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x6c0568 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 235 | 0x6c056c | (unique, 0x2400, 1) = int_sless((unique, 0x100004d8, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100004d8, 8), (const, 0x1f, 8) | inferred |
| 236 | 0x6c056c | if ((unique, 0x2400, 1)) goto (ram, 0x6c0554, 1) |  | (ram, 0x6c0554, 1), (unique, 0x2400, 1) | inferred |
| 237 | 0x6c056c | (unique, 0x1000049c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049c, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x6c056c | (unique, 0x100004d8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004d8, 8) | (register, 0x40a0, 8) | inferred |
| 239 | 0x6c0588 | (unique, 0x83300, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (unique, 0x83300, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 240 | 0x6c058c | *((unique, 0xc000, 8)) = (unique, 0x100003d4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d4, 4) | exact |
| 241 | 0x6c058c | (ram, 0xd8dcd8, 8) = indirect((unique, 0x100003e0, 8), (const, 0x275, 4)) | (ram, 0xd8dcd8, 8) | (unique, 0x100003e0, 8), (const, 0x275, 4) | inferred |
| 242 | 0x6c058c | (unique, 0x10000356, 8) = ptradd((unique, 0x100003e0, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (unique, 0x10000356, 8) | (unique, 0x100003e0, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 243 | 0x6c058c | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6c058c | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6c058c | (unique, 0xc000, 8) = ptradd((unique, 0x10000433, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000433, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 246 | 0x6c0590 | branch((ram, 0x6c071c, 1)) |  | (ram, 0x6c071c, 1) | inferred |
| 247 | 0x6c059c | (ram, 0x32fa30, 8)((register, 0x40e0, 8), (unique, 0x10000206, 8)) |  | (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x10000206, 8) | inferred |
| 248 | 0x6c059c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ea, 4) | inferred |
| 249 | 0x6c059c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x1ea, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x1ea, 4) | inferred |
| 250 | 0x6c059c | (unique, 0x10000206, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x10000206, 8) | (const, 0x859ccb, 8) | inferred |
| 251 | 0x6c05a8 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000020e, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000020e, 8) | inferred |
| 252 | 0x6c05a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4) | inferred |
| 253 | 0x6c05a8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x1ee, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x1ee, 4) | inferred |
| 254 | 0x6c05a8 | (unique, 0x1000020e, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x1000020e, 8) | (const, 0x859ccb, 8) | inferred |
| 255 | 0x6c05ac | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x6c05b4 | (unique, 0x100003e8, 1) = int_notequal((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 1) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6c05b4 | if ((unique, 0x100003e8, 1)) goto (ram, 0x6c0614, 1) |  | (ram, 0x6c0614, 1), (unique, 0x100003e8, 1) | inferred |
| 258 | 0x6c05b4 | (unique, 0x100003e9, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x6c05b4 | (unique, 0x100003f1, 4) = phi((register, 0x40d0, 4), (unique, 0x5a100, 4)) | (unique, 0x100003f1, 4) | (register, 0x40d0, 4), (unique, 0x5a100, 4) | inferred |
| 260 | 0x6c05b4 | (unique, 0x100003f5, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100003f5, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 261 | 0x6c05b4 | (unique, 0x100003fd, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (unique, 0x100003fd, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 262 | 0x6c05c4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003e9, 8), (unique, 0x1000024e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003e9, 8), (unique, 0x1000024e, 8) | inferred |
| 263 | 0x6c05c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x224, 4) | inferred |
| 264 | 0x6c05c4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x224, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x224, 4) | inferred |
| 265 | 0x6c05c4 | (unique, 0x1000024e, 8) = copy((const, 0x85d98c, 8)) | (unique, 0x1000024e, 8) | (const, 0x85d98c, 8) | inferred |
| 266 | 0x6c05c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 267 | 0x6c05c8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c05ec, 1) |  | (ram, 0x6c05ec, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x6c05d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003e9, 8), (unique, 0x10000276, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003e9, 8), (unique, 0x10000276, 8) | inferred |
| 269 | 0x6c05d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22a, 4) | inferred |
| 270 | 0x6c05d4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x22a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x22a, 4) | inferred |
| 271 | 0x6c05d4 | (unique, 0x10000276, 8) = copy((const, 0x85d99b, 8)) | (unique, 0x10000276, 8) | (const, 0x85d99b, 8) | inferred |
| 272 | 0x6c05d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 273 | 0x6c05e0 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 274 | 0x6c05e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 275 | 0x6c05e4 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 276 | 0x6c05e4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 277 | 0x6c05e4 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 278 | 0x6c05e8 | branch((ram, 0x6c05f0, 1)) |  | (ram, 0x6c05f0, 1) | inferred |
| 279 | 0x6c05ec | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 280 | 0x6c05f0 | (unique, 0x4ee00, 4) = int_and((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 281 | 0x6c05f0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 282 | 0x6c05f0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 283 | 0x6c05f0 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 284 | 0x6c05f0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 285 | 0x6c05f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 286 | 0x6c05f0 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 287 | 0x6c05f8 | (unique, 0x3d00, 1) = int_sless((const, 0x1f, 4), (unique, 0x100004ec, 4)) | (unique, 0x3d00, 1) | (const, 0x1f, 4), (unique, 0x100004ec, 4) | inferred |
| 288 | 0x6c05f8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 289 | 0x6c05f8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x6c05f8 | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 291 | 0x6c05f8 | (unique, 0x100004ec, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100004ec, 4) | (register, 0x40a0, 4) | inferred |
| 292 | 0x6c0604 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x100003f1, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x100003f1, 4) | inferred |
| 293 | 0x6c0608 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000216, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000216, 8) | inferred |
| 294 | 0x6c0608 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x257, 4) | inferred |
| 295 | 0x6c0608 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x257, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x257, 4) | inferred |
| 296 | 0x6c0608 | (unique, 0x10000216, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x10000216, 8) | (const, 0x859ccb, 8) | inferred |
| 297 | 0x6c0614 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 298 | 0x6c0614 | (unique, 0x10000484, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000484, 8) | (register, 0x40a0, 8) | inferred |
| 299 | 0x6c0618 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 300 | 0x6c0618 | (register, 0x40a0, 8) = phi((unique, 0x10000484, 8), (unique, 0x1000048c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000484, 8), (unique, 0x1000048c, 8) | inferred |
| 301 | 0x6c0618 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100003f5, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100003f5, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 302 | 0x6c0618 | (ram, 0xd8dcd8, 8) = phi((unique, 0x100003fd, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (unique, 0x100003fd, 8), (ram, 0xd8dcd8, 8) | inferred |
| 303 | 0x6c0618 | (unique, 0x100002c6, 8) = ptrsub((const, 0x0, 8), (const, 0x98c2b8, 8)) | (unique, 0x100002c6, 8) | (const, 0x0, 8), (const, 0x98c2b8, 8) | inferred |
| 304 | 0x6c0618 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c6, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c6, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 305 | 0x6c0620 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100003e9, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100003e9, 8), (register, 0x4008, 8) | inferred |
| 306 | 0x6c0620 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20a, 4) | inferred |
| 307 | 0x6c0620 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x20a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x20a, 4) | inferred |
| 308 | 0x6c0624 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 309 | 0x6c0624 | if ((unique, 0x31500, 1)) goto (ram, 0x6c05f0, 1) |  | (ram, 0x6c05f0, 1), (unique, 0x31500, 1) | inferred |
| 310 | 0x6c062c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 311 | 0x6c0630 | (unique, 0x2400, 1) = int_sless((unique, 0x100004e4, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100004e4, 8), (const, 0x1f, 8) | inferred |
| 312 | 0x6c0630 | if ((unique, 0x2400, 1)) goto (ram, 0x6c0618, 1) |  | (ram, 0x6c0618, 1), (unique, 0x2400, 1) | inferred |
| 313 | 0x6c0630 | (unique, 0x1000048c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048c, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x6c0630 | (unique, 0x100004e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004e4, 8) | (register, 0x40a0, 8) | inferred |
| 315 | 0x6c064c | (unique, 0x83300, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (unique, 0x83300, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 316 | 0x6c0650 | *((unique, 0xc000, 8)) = (unique, 0x100003f1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f1, 4) | exact |
| 317 | 0x6c0650 | (ram, 0xd8dcd8, 8) = indirect((unique, 0x100003fd, 8), (const, 0x200, 4)) | (ram, 0xd8dcd8, 8) | (unique, 0x100003fd, 8), (const, 0x200, 4) | inferred |
| 318 | 0x6c0650 | (unique, 0x1000037e, 8) = ptradd((unique, 0x100003fd, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100003fd, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 319 | 0x6c0650 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6c0650 | (unique, 0x10000443, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6c0650 | (unique, 0xc000, 8) = ptradd((unique, 0x10000443, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000443, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 322 | 0x6c0654 | branch((ram, 0x6c071c, 1)) |  | (ram, 0x6c071c, 1) | inferred |
| 323 | 0x6c0660 | (ram, 0x32fa30, 8)((register, 0x40e0, 8), (unique, 0x1000021e, 8)) |  | (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x1000021e, 8) | inferred |
| 324 | 0x6c0660 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x172, 4) | inferred |
| 325 | 0x6c0660 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x172, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x172, 4) | inferred |
| 326 | 0x6c0660 | (unique, 0x1000021e, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x1000021e, 8) | (const, 0x859ccb, 8) | inferred |
| 327 | 0x6c066c | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000226, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000226, 8) | inferred |
| 328 | 0x6c066c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x176, 4) | inferred |
| 329 | 0x6c066c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x176, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x176, 4) | inferred |
| 330 | 0x6c066c | (unique, 0x10000226, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x10000226, 8) | (const, 0x859ccb, 8) | inferred |
| 331 | 0x6c0670 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x6c0678 | (unique, 0x10000405, 1) = int_notequal((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000405, 1) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6c0678 | if ((unique, 0x10000405, 1)) goto (ram, 0x6c06d8, 1) |  | (ram, 0x6c06d8, 1), (unique, 0x10000405, 1) | inferred |
| 334 | 0x6c0678 | (unique, 0x10000406, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x6c0678 | (unique, 0x1000040e, 4) = phi((register, 0x40d0, 4), (unique, 0x5a100, 4)) | (unique, 0x1000040e, 4) | (register, 0x40d0, 4), (unique, 0x5a100, 4) | inferred |
| 336 | 0x6c0678 | (unique, 0x10000412, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000412, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 337 | 0x6c0678 | (unique, 0x1000041a, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (unique, 0x1000041a, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 338 | 0x6c0688 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000406, 8), (unique, 0x10000256, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000406, 8), (unique, 0x10000256, 8) | inferred |
| 339 | 0x6c0688 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1af, 4) | inferred |
| 340 | 0x6c0688 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x1af, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x1af, 4) | inferred |
| 341 | 0x6c0688 | (unique, 0x10000256, 8) = copy((const, 0x85d98c, 8)) | (unique, 0x10000256, 8) | (const, 0x85d98c, 8) | inferred |
| 342 | 0x6c068c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 343 | 0x6c068c | if ((unique, 0x31500, 1)) goto (ram, 0x6c06b0, 1) |  | (ram, 0x6c06b0, 1), (unique, 0x31500, 1) | inferred |
| 344 | 0x6c0698 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000406, 8), (unique, 0x1000027e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000406, 8), (unique, 0x1000027e, 8) | inferred |
| 345 | 0x6c0698 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4) | inferred |
| 346 | 0x6c0698 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x1b5, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x1b5, 4) | inferred |
| 347 | 0x6c0698 | (unique, 0x1000027e, 8) = copy((const, 0x85d99b, 8)) | (unique, 0x1000027e, 8) | (const, 0x85d99b, 8) | inferred |
| 348 | 0x6c069c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 349 | 0x6c06a4 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 350 | 0x6c06a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 351 | 0x6c06a8 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 352 | 0x6c06a8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 353 | 0x6c06a8 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 354 | 0x6c06ac | branch((ram, 0x6c06b4, 1)) |  | (ram, 0x6c06b4, 1) | inferred |
| 355 | 0x6c06b0 | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 356 | 0x6c06b4 | (unique, 0x4ee00, 4) = int_and((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 357 | 0x6c06b4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 358 | 0x6c06b4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 359 | 0x6c06b4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 360 | 0x6c06b4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 361 | 0x6c06b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 362 | 0x6c06b4 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 363 | 0x6c06bc | (unique, 0x3d00, 1) = int_sless((const, 0x1f, 4), (unique, 0x100004f8, 4)) | (unique, 0x3d00, 1) | (const, 0x1f, 4), (unique, 0x100004f8, 4) | inferred |
| 364 | 0x6c06bc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 365 | 0x6c06bc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x6c06bc | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 367 | 0x6c06bc | (unique, 0x100004f8, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100004f8, 4) | (register, 0x40a0, 4) | inferred |
| 368 | 0x6c06c8 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x1000040e, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x1000040e, 4) | inferred |
| 369 | 0x6c06cc | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000022e, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000022e, 8) | inferred |
| 370 | 0x6c06cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4) | inferred |
| 371 | 0x6c06cc | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x1e2, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x1e2, 4) | inferred |
| 372 | 0x6c06cc | (unique, 0x1000022e, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x1000022e, 8) | (const, 0x859ccb, 8) | inferred |
| 373 | 0x6c06d8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 374 | 0x6c06d8 | (unique, 0x10000474, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000474, 8) | (register, 0x40a0, 8) | inferred |
| 375 | 0x6c06dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 376 | 0x6c06dc | (register, 0x40a0, 8) = phi((unique, 0x10000474, 8), (unique, 0x1000047c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000474, 8), (unique, 0x1000047c, 8) | inferred |
| 377 | 0x6c06dc | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000412, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000412, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 378 | 0x6c06dc | (ram, 0xd8dcd8, 8) = phi((unique, 0x1000041a, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (unique, 0x1000041a, 8), (ram, 0xd8dcd8, 8) | inferred |
| 379 | 0x6c06dc | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0x98c2b8, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0x98c2b8, 8) | inferred |
| 380 | 0x6c06dc | (unique, 0xe300, 8) = ptradd((unique, 0x100002ce, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ce, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 381 | 0x6c06e4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000406, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000406, 8), (register, 0x4008, 8) | inferred |
| 382 | 0x6c06e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x195, 4) | inferred |
| 383 | 0x6c06e4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x195, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x195, 4) | inferred |
| 384 | 0x6c06e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 385 | 0x6c06e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c06b4, 1) |  | (ram, 0x6c06b4, 1), (unique, 0x31500, 1) | inferred |
| 386 | 0x6c06f0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 387 | 0x6c06f4 | (unique, 0x2400, 1) = int_sless((unique, 0x100004f0, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100004f0, 8), (const, 0x1f, 8) | inferred |
| 388 | 0x6c06f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6c06dc, 1) |  | (ram, 0x6c06dc, 1), (unique, 0x2400, 1) | inferred |
| 389 | 0x6c06f4 | (unique, 0x1000047c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000047c, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x6c06f4 | (unique, 0x100004f0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004f0, 8) | (register, 0x40a0, 8) | inferred |
| 391 | 0x6c0708 | (unique, 0x85000, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (unique, 0x85000, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 392 | 0x6c0710 | *((unique, 0x10000453, 8)) = (unique, 0x1000040e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x1000040e, 4) | exact |
| 393 | 0x6c0710 | (ram, 0xd8dcd8, 8) = indirect((unique, 0x1000041a, 8), (const, 0x18b, 4)) | (ram, 0xd8dcd8, 8) | (unique, 0x1000041a, 8), (const, 0x18b, 4) | inferred |
| 394 | 0x6c0710 | (unique, 0xe300, 8) = ptradd((unique, 0x1000041a, 8), (unique, 0x85000, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041a, 8), (unique, 0x85000, 8), (const, 0x14, 8) | inferred |
| 395 | 0x6c0710 | (unique, 0x100003a6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6c0710 | (unique, 0x10000453, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6c0714 | branch((ram, 0x6c071c, 1)) |  | (ram, 0x6c071c, 1) | inferred |
| 398 | 0x6c0718 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 399 | 0x6c071c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 400 | 0x6c071c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x10000412, 8), (unique, 0x100003f5, 8), (unique, 0x100003d8, 8), (unique, 0x100003bb, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 401 | 0x6c071c | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8), (ram, 0... | inferred |
| 402 | 0x6c0720 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x6c0720 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | inferred |
| 404 | 0x6c0720 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x125, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x125, 4) | inferred |
| 405 | 0x6c0728 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6c0728 | if ((unique, 0x31400, 1)) goto (ram, 0x6c0348, 1) |  | (ram, 0x6c0348, 1), (unique, 0x31400, 1) | inferred |
| 407 | 0x6c072c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 408 | 0x6c072c | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 409 | 0x6c0730 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 410 | 0x6c0730 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12b, 4) | inferred |
| 411 | 0x6c0730 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x12b, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x12b, 4) | inferred |
| 412 | 0x6c0738 | (unique, 0x10000504, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x10000504, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 413 | 0x6c0738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x6c0738 | (unique, 0xc200, 8) = cast((unique, 0x10000504, 8)) | (unique, 0xc200, 8) | (unique, 0x10000504, 8) | inferred |
| 415 | 0x6c0740 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 416 | 0x6c0744 | if ((register, 0x108, 1)) goto (ram, 0x6c0768, 1) |  | (ram, 0x6c0768, 1), (register, 0x108, 1) | inferred |
| 417 | 0x6c0764 | return  |  | (const, 0x0, 8) | inferred |
| 418 | 0x6c0764 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 419 | 0x6c0768 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 420 | 0x6c0768 | return  |  | (const, 0x1, 4) | inferred |
| 421 | 0x6c0768 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16b, 4) | inferred |
| 422 | 0x6c0768 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x16b, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x16b, 4) | inferred |
| 423 | 0x6c0768 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x6c02cc\n0x6c031c"]
    BB1["Block 1\n0x6c0320\n0x6c0344"]
    BB2["Block 2\n0x6c0348\n0x6c034c"]
    BB3["Block 3\n0x6c0350\n0x6c0354"]
    BB4["Block 4\n0x6c0358\n0x6c037c"]
    BB5["Block 5\n0x6c040c\n0x6c042c"]
    BB6["Block 6\n0x6c042c\n0x6c042c"]
    BB7["Block 7\n0x6c048c\n0x6c048c"]
    BB8["Block 8\n0x6c0490\n0x6c049c"]
    BB9["Block 9\n0x6c04a0\n0x6c04a8"]
    BB10["Block 10\n0x6c0434\n0x6c04ac"]
    BB11["Block 11\n0x6c0464\n0x6c0464"]
    BB12["Block 12\n0x6c0444\n0x6c045c"]
    BB13["Block 13\n0x6c045c\n0x6c045c"]
    BB14["Block 14\n0x6c045c\n0x6c0460"]
    BB15["Block 15\n0x6c0468\n0x6c0470"]
    BB16["Block 16\n0x6c0470\n0x6c0470"]
    BB17["Block 17\n0x6c0470\n0x6c0488"]
    BB18["Block 18\n0x6c04b0\n0x6c04cc"]
    BB19["Block 19\n0x6c0380\n0x6c0390"]
    BB20["Block 20\n0x6c04d0\n0x6c04f0"]
    BB21["Block 21\n0x6c04f0\n0x6c04f0"]
    BB22["Block 22\n0x6c0550\n0x6c0550"]
    BB23["Block 23\n0x6c0554\n0x6c0560"]
    BB24["Block 24\n0x6c0564\n0x6c056c"]
    BB25["Block 25\n0x6c04f8\n0x6c0570"]
    BB26["Block 26\n0x6c0528\n0x6c0528"]
    BB27["Block 27\n0x6c0508\n0x6c0520"]
    BB28["Block 28\n0x6c0520\n0x6c0520"]
    BB29["Block 29\n0x6c0520\n0x6c0524"]
    BB30["Block 30\n0x6c052c\n0x6c0534"]
    BB31["Block 31\n0x6c0534\n0x6c0534"]
    BB32["Block 32\n0x6c0534\n0x6c054c"]
    BB33["Block 33\n0x6c0574\n0x6c0590"]
    BB34["Block 34\n0x6c0394\n0x6c03a4"]
    BB35["Block 35\n0x6c0594\n0x6c05b4"]
    BB36["Block 36\n0x6c05b4\n0x6c05b4"]
    BB37["Block 37\n0x6c0614\n0x6c0614"]
    BB38["Block 38\n0x6c0618\n0x6c0624"]
    BB39["Block 39\n0x6c0628\n0x6c0630"]
    BB40["Block 40\n0x6c05bc\n0x6c0634"]
    BB41["Block 41\n0x6c05ec\n0x6c05ec"]
    BB42["Block 42\n0x6c05cc\n0x6c05e4"]
    BB43["Block 43\n0x6c05e4\n0x6c05e4"]
    BB44["Block 44\n0x6c05e4\n0x6c05e8"]
    BB45["Block 45\n0x6c05f0\n0x6c05f8"]
    BB46["Block 46\n0x6c05f8\n0x6c05f8"]
    BB47["Block 47\n0x6c05f8\n0x6c0610"]
    BB48["Block 48\n0x6c0638\n0x6c0654"]
    BB49["Block 49\n0x6c03a8\n0x6c03b8"]
    BB50["Block 50\n0x6c0658\n0x6c0678"]
    BB51["Block 51\n0x6c0678\n0x6c0678"]
    BB52["Block 52\n0x6c06d8\n0x6c06d8"]
    BB53["Block 53\n0x6c06dc\n0x6c06e8"]
    BB54["Block 54\n0x6c06ec\n0x6c06f4"]
    BB55["Block 55\n0x6c0680\n0x6c06f8"]
    BB56["Block 56\n0x6c06b0\n0x6c06b0"]
    BB57["Block 57\n0x6c0690\n0x6c06a8"]
    BB58["Block 58\n0x6c06a8\n0x6c06a8"]
    BB59["Block 59\n0x6c06a8\n0x6c06ac"]
    BB60["Block 60\n0x6c06b4\n0x6c06bc"]
    BB61["Block 61\n0x6c06bc\n0x6c06bc"]
    BB62["Block 62\n0x6c06bc\n0x6c06d4"]
    BB63["Block 63\n0x6c06fc\n0x6c0714"]
    BB64["Block 64\n0x6c03bc\n0x6c03bc"]
    BB65["Block 65\n0x6c03c0\n0x6c03cc"]
    BB66["Block 66\n0x6c03d0\n0x6c03d8"]
    BB67["Block 67\n0x6c03dc\n0x6c03e8"]
    BB68["Block 68\n0x6c0718\n0x6c0718"]
    BB69["Block 69\n0x6c03ec\n0x6c0404"]
    BB70["Block 70\n0x6c0404\n0x6c0404"]
    BB71["Block 71\n0x6c0404\n0x6c0408"]
    BB72["Block 72\n0x6c071c\n0x6c0728"]
    BB73["Block 73\n0x6c072c\n0x6c0744"]
    BB74["Block 74\n0x6c0768\n0x6c0768"]
    BB75["Block 75\n0x6c0748\n0x6c0764"]
    BB0 -->|"branch false"| BB73
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB72
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB72
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB6
    BB18 -->|"fallthrough"| BB72
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB21
    BB33 -->|"fallthrough"| BB72
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB45
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB38
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB36
    BB48 -->|"fallthrough"| BB72
    BB49 -->|"branch false"| BB64
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB63
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB60
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB53
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB60
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB51
    BB63 -->|"fallthrough"| BB72
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB72
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB65
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB72
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB2
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c02cc | 0x6c031c | 0 | 2 |
| 1 | 0x6c0320 | 0x6c0344 | 1 | 1 |
| 2 | 0x6c0348 | 0x6c034c | 2 | 2 |
| 3 | 0x6c0350 | 0x6c0354 | 1 | 2 |
| 4 | 0x6c0358 | 0x6c037c | 1 | 2 |
| 5 | 0x6c040c | 0x6c042c | 1 | 1 |
| 6 | 0x6c042c | 0x6c042c | 2 | 2 |
| 7 | 0x6c048c | 0x6c048c | 1 | 1 |
| 8 | 0x6c0490 | 0x6c049c | 2 | 2 |
| 9 | 0x6c04a0 | 0x6c04a8 | 1 | 2 |
| 10 | 0x6c0434 | 0x6c04ac | 1 | 2 |
| 11 | 0x6c0464 | 0x6c0464 | 1 | 1 |
| 12 | 0x6c0444 | 0x6c045c | 1 | 2 |
| 13 | 0x6c045c | 0x6c045c | 1 | 1 |
| 14 | 0x6c045c | 0x6c0460 | 2 | 1 |
| 15 | 0x6c0468 | 0x6c0470 | 3 | 2 |
| 16 | 0x6c0470 | 0x6c0470 | 1 | 1 |
| 17 | 0x6c0470 | 0x6c0488 | 2 | 1 |
| 18 | 0x6c04b0 | 0x6c04cc | 1 | 1 |
| 19 | 0x6c0380 | 0x6c0390 | 1 | 2 |
| 20 | 0x6c04d0 | 0x6c04f0 | 1 | 1 |
| 21 | 0x6c04f0 | 0x6c04f0 | 2 | 2 |
| 22 | 0x6c0550 | 0x6c0550 | 1 | 1 |
| 23 | 0x6c0554 | 0x6c0560 | 2 | 2 |
| 24 | 0x6c0564 | 0x6c056c | 1 | 2 |
| 25 | 0x6c04f8 | 0x6c0570 | 1 | 2 |
| 26 | 0x6c0528 | 0x6c0528 | 1 | 1 |
| 27 | 0x6c0508 | 0x6c0520 | 1 | 2 |
| 28 | 0x6c0520 | 0x6c0520 | 1 | 1 |
| 29 | 0x6c0520 | 0x6c0524 | 2 | 1 |
| 30 | 0x6c052c | 0x6c0534 | 3 | 2 |
| 31 | 0x6c0534 | 0x6c0534 | 1 | 1 |
| 32 | 0x6c0534 | 0x6c054c | 2 | 1 |
| 33 | 0x6c0574 | 0x6c0590 | 1 | 1 |
| 34 | 0x6c0394 | 0x6c03a4 | 1 | 2 |
| 35 | 0x6c0594 | 0x6c05b4 | 1 | 1 |
| 36 | 0x6c05b4 | 0x6c05b4 | 2 | 2 |
| 37 | 0x6c0614 | 0x6c0614 | 1 | 1 |
| 38 | 0x6c0618 | 0x6c0624 | 2 | 2 |
| 39 | 0x6c0628 | 0x6c0630 | 1 | 2 |
| 40 | 0x6c05bc | 0x6c0634 | 1 | 2 |
| 41 | 0x6c05ec | 0x6c05ec | 1 | 1 |
| 42 | 0x6c05cc | 0x6c05e4 | 1 | 2 |
| 43 | 0x6c05e4 | 0x6c05e4 | 1 | 1 |
| 44 | 0x6c05e4 | 0x6c05e8 | 2 | 1 |
| 45 | 0x6c05f0 | 0x6c05f8 | 3 | 2 |
| 46 | 0x6c05f8 | 0x6c05f8 | 1 | 1 |
| 47 | 0x6c05f8 | 0x6c0610 | 2 | 1 |
| 48 | 0x6c0638 | 0x6c0654 | 1 | 1 |
| 49 | 0x6c03a8 | 0x6c03b8 | 1 | 2 |
| 50 | 0x6c0658 | 0x6c0678 | 1 | 1 |
| 51 | 0x6c0678 | 0x6c0678 | 2 | 2 |
| 52 | 0x6c06d8 | 0x6c06d8 | 1 | 1 |
| 53 | 0x6c06dc | 0x6c06e8 | 2 | 2 |
| 54 | 0x6c06ec | 0x6c06f4 | 1 | 2 |
| 55 | 0x6c0680 | 0x6c06f8 | 1 | 2 |
| 56 | 0x6c06b0 | 0x6c06b0 | 1 | 1 |
| 57 | 0x6c0690 | 0x6c06a8 | 1 | 2 |
| 58 | 0x6c06a8 | 0x6c06a8 | 1 | 1 |
| 59 | 0x6c06a8 | 0x6c06ac | 2 | 1 |
| 60 | 0x6c06b4 | 0x6c06bc | 3 | 2 |
| 61 | 0x6c06bc | 0x6c06bc | 1 | 1 |
| 62 | 0x6c06bc | 0x6c06d4 | 2 | 1 |
| 63 | 0x6c06fc | 0x6c0714 | 1 | 1 |
| 64 | 0x6c03bc | 0x6c03bc | 1 | 1 |
| 65 | 0x6c03c0 | 0x6c03cc | 2 | 2 |
| 66 | 0x6c03d0 | 0x6c03d8 | 1 | 2 |
| 67 | 0x6c03dc | 0x6c03e8 | 1 | 2 |
| 68 | 0x6c0718 | 0x6c0718 | 1 | 1 |
| 69 | 0x6c03ec | 0x6c0404 | 1 | 2 |
| 70 | 0x6c0404 | 0x6c0404 | 1 | 1 |
| 71 | 0x6c0404 | 0x6c0408 | 2 | 1 |
| 72 | 0x6c071c | 0x6c0728 | 9 | 2 |
| 73 | 0x6c072c | 0x6c0744 | 2 | 2 |
| 74 | 0x6c0768 | 0x6c0768 | 1 | 0 |
| 75 | 0x6c0748 | 0x6c0764 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x6c02cc\n0x6c031f"]
    BB1["Block 1\n0x6c0320\n0x6c0347"]
    BB2["Block 2\n0x6c0348\n0x6c034f"]
    BB3["Block 3\n0x6c0350\n0x6c0357"]
    BB4["Block 4\n0x6c0358\n0x6c0367"]
    BB5["Block 5\n0x6c0368\n0x6c037f"]
    BB6["Block 6\n0x6c0380\n0x6c0393"]
    BB7["Block 7\n0x6c0394\n0x6c03a7"]
    BB8["Block 8\n0x6c03a8\n0x6c03bb"]
    BB9["Block 9\n0x6c03bc\n0x6c03bf"]
    BB10["Block 10\n0x6c03c0\n0x6c03cf"]
    BB11["Block 11\n0x6c03d0\n0x6c03db"]
    BB12["Block 12\n0x6c03dc\n0x6c03eb"]
    BB13["Block 13\n0x6c03ec\n0x6c040b"]
    BB14["Block 14\n0x6c040c\n0x6c042f"]
    BB15["Block 15\n0x6c0430\n0x6c0433"]
    BB16["Block 16\n0x6c0434\n0x6c0443"]
    BB17["Block 17\n0x6c0444\n0x6c0463"]
    BB18["Block 18\n0x6c0464\n0x6c0467"]
    BB19["Block 19\n0x6c0468\n0x6c048b"]
    BB20["Block 20\n0x6c048c\n0x6c048f"]
    BB21["Block 21\n0x6c0490\n0x6c049f"]
    BB22["Block 22\n0x6c04a0\n0x6c04ab"]
    BB23["Block 23\n0x6c04ac\n0x6c04af"]
    BB24["Block 24\n0x6c04b0\n0x6c04cf"]
    BB25["Block 25\n0x6c04d0\n0x6c04f3"]
    BB26["Block 26\n0x6c04f4\n0x6c04f7"]
    BB27["Block 27\n0x6c04f8\n0x6c0507"]
    BB28["Block 28\n0x6c0508\n0x6c0527"]
    BB29["Block 29\n0x6c0528\n0x6c052b"]
    BB30["Block 30\n0x6c052c\n0x6c054f"]
    BB31["Block 31\n0x6c0550\n0x6c0553"]
    BB32["Block 32\n0x6c0554\n0x6c0563"]
    BB33["Block 33\n0x6c0564\n0x6c056f"]
    BB34["Block 34\n0x6c0570\n0x6c0573"]
    BB35["Block 35\n0x6c0574\n0x6c0593"]
    BB36["Block 36\n0x6c0594\n0x6c05b7"]
    BB37["Block 37\n0x6c05b8\n0x6c05bb"]
    BB38["Block 38\n0x6c05bc\n0x6c05cb"]
    BB39["Block 39\n0x6c05cc\n0x6c05eb"]
    BB40["Block 40\n0x6c05ec\n0x6c05ef"]
    BB41["Block 41\n0x6c05f0\n0x6c0613"]
    BB42["Block 42\n0x6c0614\n0x6c0617"]
    BB43["Block 43\n0x6c0618\n0x6c0627"]
    BB44["Block 44\n0x6c0628\n0x6c0633"]
    BB45["Block 45\n0x6c0634\n0x6c0637"]
    BB46["Block 46\n0x6c0638\n0x6c0657"]
    BB47["Block 47\n0x6c0658\n0x6c067b"]
    BB48["Block 48\n0x6c067c\n0x6c067f"]
    BB49["Block 49\n0x6c0680\n0x6c068f"]
    BB50["Block 50\n0x6c0690\n0x6c06af"]
    BB51["Block 51\n0x6c06b0\n0x6c06b3"]
    BB52["Block 52\n0x6c06b4\n0x6c06d7"]
    BB53["Block 53\n0x6c06d8\n0x6c06db"]
    BB54["Block 54\n0x6c06dc\n0x6c06eb"]
    BB55["Block 55\n0x6c06ec\n0x6c06f7"]
    BB56["Block 56\n0x6c06f8\n0x6c06fb"]
    BB57["Block 57\n0x6c06fc\n0x6c0717"]
    BB58["Block 58\n0x6c0718\n0x6c071b"]
    BB59["Block 59\n0x6c071c\n0x6c072b"]
    BB60["Block 60\n0x6c072c\n0x6c0747"]
    BB61["Block 61\n0x6c0748\n0x6c0767"]
    BB62["Block 62\n0x6c0768\n0x6c076b"]
    BB0 -->|"CONDITIONAL JUMP"| BB60
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB59
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB59
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB36
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB47
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB59
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB58
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB59
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB16
    BB24 -->|"UNCONDITIONAL JUMP"| BB59
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB27
    BB35 -->|"UNCONDITIONAL JUMP"| BB59
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB46
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB38
    BB46 -->|"UNCONDITIONAL JUMP"| BB59
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB57
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB52
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB49
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB2
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c02cc | 0x6c031f | 21 |
| 1 | 0x6c0320 | 0x6c0347 | 10 |
| 2 | 0x6c0348 | 0x6c034f | 2 |
| 3 | 0x6c0350 | 0x6c0357 | 2 |
| 4 | 0x6c0358 | 0x6c0367 | 4 |
| 5 | 0x6c0368 | 0x6c037f | 6 |
| 6 | 0x6c0380 | 0x6c0393 | 5 |
| 7 | 0x6c0394 | 0x6c03a7 | 5 |
| 8 | 0x6c03a8 | 0x6c03bb | 5 |
| 9 | 0x6c03bc | 0x6c03bf | 1 |
| 10 | 0x6c03c0 | 0x6c03cf | 4 |
| 11 | 0x6c03d0 | 0x6c03db | 3 |
| 12 | 0x6c03dc | 0x6c03eb | 4 |
| 13 | 0x6c03ec | 0x6c040b | 8 |
| 14 | 0x6c040c | 0x6c042f | 9 |
| 15 | 0x6c0430 | 0x6c0433 | 1 |
| 16 | 0x6c0434 | 0x6c0443 | 4 |
| 17 | 0x6c0444 | 0x6c0463 | 8 |
| 18 | 0x6c0464 | 0x6c0467 | 1 |
| 19 | 0x6c0468 | 0x6c048b | 9 |
| 20 | 0x6c048c | 0x6c048f | 1 |
| 21 | 0x6c0490 | 0x6c049f | 4 |
| 22 | 0x6c04a0 | 0x6c04ab | 3 |
| 23 | 0x6c04ac | 0x6c04af | 1 |
| 24 | 0x6c04b0 | 0x6c04cf | 8 |
| 25 | 0x6c04d0 | 0x6c04f3 | 9 |
| 26 | 0x6c04f4 | 0x6c04f7 | 1 |
| 27 | 0x6c04f8 | 0x6c0507 | 4 |
| 28 | 0x6c0508 | 0x6c0527 | 8 |
| 29 | 0x6c0528 | 0x6c052b | 1 |
| 30 | 0x6c052c | 0x6c054f | 9 |
| 31 | 0x6c0550 | 0x6c0553 | 1 |
| 32 | 0x6c0554 | 0x6c0563 | 4 |
| 33 | 0x6c0564 | 0x6c056f | 3 |
| 34 | 0x6c0570 | 0x6c0573 | 1 |
| 35 | 0x6c0574 | 0x6c0593 | 8 |
| 36 | 0x6c0594 | 0x6c05b7 | 9 |
| 37 | 0x6c05b8 | 0x6c05bb | 1 |
| 38 | 0x6c05bc | 0x6c05cb | 4 |
| 39 | 0x6c05cc | 0x6c05eb | 8 |
| 40 | 0x6c05ec | 0x6c05ef | 1 |
| 41 | 0x6c05f0 | 0x6c0613 | 9 |
| 42 | 0x6c0614 | 0x6c0617 | 1 |
| 43 | 0x6c0618 | 0x6c0627 | 4 |
| 44 | 0x6c0628 | 0x6c0633 | 3 |
| 45 | 0x6c0634 | 0x6c0637 | 1 |
| 46 | 0x6c0638 | 0x6c0657 | 8 |
| 47 | 0x6c0658 | 0x6c067b | 9 |
| 48 | 0x6c067c | 0x6c067f | 1 |
| 49 | 0x6c0680 | 0x6c068f | 4 |
| 50 | 0x6c0690 | 0x6c06af | 8 |
| 51 | 0x6c06b0 | 0x6c06b3 | 1 |
| 52 | 0x6c06b4 | 0x6c06d7 | 9 |
| 53 | 0x6c06d8 | 0x6c06db | 1 |
| 54 | 0x6c06dc | 0x6c06eb | 4 |
| 55 | 0x6c06ec | 0x6c06f7 | 3 |
| 56 | 0x6c06f8 | 0x6c06fb | 1 |
| 57 | 0x6c06fc | 0x6c0717 | 7 |
| 58 | 0x6c0718 | 0x6c071b | 1 |
| 59 | 0x6c071c | 0x6c072b | 4 |
| 60 | 0x6c072c | 0x6c0747 | 7 |
| 61 | 0x6c0748 | 0x6c0767 | 8 |
| 62 | 0x6c0768 | 0x6c076b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 18 |
| 4 | 19 |
| 19 | 20 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 21 | 33 |
| 19 | 34 |
| 34 | 35 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 36 | 48 |
| 34 | 49 |
| 49 | 50 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 51 | 63 |
| 49 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 73 | 74 |
| 73 | 75 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadPedData["LoadPedData"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadPedData
    None_callee[""]
    LoadPedData -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadPedData -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadPedData -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadPedData -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPedData -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadPedData -->|"call"| strcmp_callee
    LoadLine_callee["LoadLine"]
    LoadPedData -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadPedData -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadPedData -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPedType` | `0x6c0294` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6c02ec` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6c030c` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6c0314` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6c0368` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0378` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c038c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c03a0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c03b4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c03c8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c03e4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c03f4` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c0414` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c0420` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c043c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c044c` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c0480` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0498` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c04d8` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c04e4` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0500` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0510` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c0544` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c055c` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c059c` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c05a8` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c05c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c05d4` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c0608` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0620` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c0660` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c066c` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0688` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0698` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6c06cc` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c06e4` | No | Yes | strcmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6c0720` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6c0730` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6c0768` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87df38` | — | — | INDIRECTION | No | Yes |
| `0x8e7398` | — | — | DATA | No | Yes |
| `0x6c02c8` | CPedType::Initialise | CPedType | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

