# Function: `RemoveReferencesToPlayer`

> **Qualified Name:** `CReferences::RemoveReferencesToPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3ed0` |
| **Signature** | `void RemoveReferencesToPlayer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CReferences` |
| **Class** | `CReferences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x5f3ed0` .. `0x5f404b` |

## Function Metadata

**Comment:**

references.cpp:491
DWARF DIE: a740c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3ed0
 * Qualified namespace: CReferences
 * Class / struct (namespace): CReferences
 * Signature: void RemoveReferencesToPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetLeader @ 0x31e1e0 | CPedGroupMembership
 * CALLEE: Process @ 0x31a000 | CPedGroup
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CReference * | CReference
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* references.cpp:491
   DWARF DIE: a740c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CReferences::RemoveReferencesToPlayer(void)

{
  int iVar1;
  CVehicle *pCVar2;
  CPlayerPed *pCVar3;
  CReference *pCVar4;
  CReference *pCVar5;
  
  pCVar2 = FindPlayerVehicle(-1,false);
  if (pCVar2 != (CVehicle *)0x0) {
    pCVar2 = FindPlayerVehicle(-1,false);
    pCVar4 = (pCVar2->super_CPhysical).super_CEntity.pReferences;
                    /* Begin: inline void ResolveReferences(CEntity * this)
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pLastRef@[???] */
    if (pCVar4 != (CReference *)0x0) {
      do {
        while (*pCVar4->ppReferenceAddress == pCVar2) {
          *pCVar4->ppReferenceAddress = (void *)0x0;
          pCVar4 = pCVar4->pNext;
          if (pCVar4 == (CReference *)0x0) goto LAB_005f3f2c;
        }
        pCVar4 = pCVar4->pNext;
      } while (pCVar4 != (CReference *)0x0);
LAB_005f3f2c:
      pCVar4 = (pCVar2->super_CPhysical).super_CEntity.pReferences;
      if (pCVar4 != (CReference *)0x0) {
        do {
          pCVar5 = pCVar4;
          pCVar5->ppReferenceAddress = (void **)0x0;
          pCVar4 = pCVar5->pNext;
        } while (pCVar5->pNext != (CReference *)0x0);
        pCVar5->pNext = pEmptyList;
        pEmptyList = (pCVar2->super_CPhysical).super_CEntity.pReferences;
        (pCVar2->super_CPhysical).super_CEntity.pReferences = (CReference *)0x0;
      }
    }
  }
  pCVar3 = FindPlayerPed(-1);
  if (pCVar3 == (CPlayerPed *)0x0) {
    return;
  }
  pCVar3 = FindPlayerPed(-1);
  pCVar4 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.pReferences;
                    /* Begin: inline void ResolveReferences(CEntity * this)
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pLastRef@[???] */
  if (pCVar4 != (CReference *)0x0) {
    do {
      while (*pCVar4->ppReferenceAddress == pCVar3) {
        *pCVar4->ppReferenceAddress = (void *)0x0;
        pCVar4 = pCVar4->pNext;
        if (pCVar4 == (CReference *)0x0) goto LAB_005f3fa4;
      }
      pCVar4 = pCVar4->pNext;
    } while (pCVar4 != (CReference *)0x0);
LAB_005f3fa4:
    pCVar4 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.pReferences;
    if (pCVar4 != (CReference *)0x0) {
      do {
        pCVar5 = pCVar4;
        pCVar5->ppReferenceAddress = (void **)0x0;
        pCVar4 = pCVar5->pNext;
      } while (pCVar5->pNext != (CReference *)0x0);
      pCVar5->pNext = pEmptyList;
      pEmptyList = (pCVar3->super_CPed).super_CPhysical.super_CEntity.pReferences;
      (pCVar3->super_CPed).super_CPhysical.super_CEntity.pReferences = (CReference *)0x0;
    }
  }
  pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  iVar1 = ((pCVar3->super_CPed).m_pPlayerData)->m_PlayerGroup;
  pCVar3 = FindPlayerPed(-1);
  CPedGroupMembership::SetLeader(&CPedGroups::ms_groups[iVar1].m_membership,&pCVar3->super_CPed);
  pCVar3 = FindPlayerPed(-1);
  CPedGroup::Process(CPedGroups::ms_groups + ((pCVar3->super_CPed).m_pPlayerData)->m_PlayerGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x5f3ee8` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5f3eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f3eec` | **CBRANCH** | `` | `(ram, 0x5f3f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f3ef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5 | `0x5f3ef8` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f3efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5f3efc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f3efc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f3efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f3f00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5f3f00` | **CBRANCH** | `` | `(ram, 0x5f3f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f3f04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5f3f04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f3f04` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f3f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f3f08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17 | `0x5f3f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x5f3f10` | **CBRANCH** | `` | `(ram, 0x5f3f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f3f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 20 | `0x5f3f14` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f3f18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5f3f18` | **CBRANCH** | `` | `(ram, 0x5f3f04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f3f20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x5f3f20` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f3f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 26 | `0x5f3f24` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f3f28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x5f3f28` | **CBRANCH** | `` | `(ram, 0x5f3f04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5f3f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5f3f2c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5f3f2c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f3f2c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f3f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f3f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5f3f30` | **CBRANCH** | `` | `(ram, 0x5f3f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5f3f30` | **COPY** | `(unique, 0x100002e0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x5f3f34` | **MULTIEQUAL** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f3f34` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f3f34` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100002f0, 8)` | Direct copy/assignment of a value |
| 40 | `0x5f3f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 41 | `0x5f3f38` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f3f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x5f3f3c` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f3f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f3f40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5f3f40` | **CBRANCH** | `` | `(ram, 0x5f3f34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5f3f40` | **COPY** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 48 | `0x5f3f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 49 | `0x5f3f50` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f3f54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5f3f54` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f3f54` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f3f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f3f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x5f3f5c` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(register, 0x4048, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f3f5c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f3f5c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f3f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f3f60` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f3f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 61 | `0x5f3f64` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f3f68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x5f3f68` | **CBRANCH** | `` | `(ram, 0x5f403c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5f3f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 65 | `0x5f3f70` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f3f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5f3f74` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f3f74` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f3f74` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f3f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000268, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f3f78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x5f3f78` | **CBRANCH** | `` | `(ram, 0x5f3fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5f3f7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x5f3f7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5f3f7c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f3f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f3f80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 78 | `0x5f3f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 79 | `0x5f3f88` | **CBRANCH** | `` | `(ram, 0x5f3f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5f3f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 81 | `0x5f3f8c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f3f90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x5f3f90` | **CBRANCH** | `` | `(ram, 0x5f3f7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5f3f98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x5f3f98` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f3f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 87 | `0x5f3f9c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f3fa0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x5f3fa0` | **CBRANCH** | `` | `(ram, 0x5f3f7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5f3fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x5f3fa4` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f3fa4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f3fa4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f3fa4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f3fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000278, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f3fa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5f3fa8` | **CBRANCH** | `` | `(ram, 0x5f3fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5f3fa8` | **COPY** | `(unique, 0x100002c8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 99 | `0x5f3fac` | **MULTIEQUAL** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c8, 8), (unique, 0x100002d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5f3fac` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5f3fac` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100002d8, 8)` | Direct copy/assignment of a value |
| 102 | `0x5f3fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 103 | `0x5f3fb0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f3fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x5f3fb4` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f3fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f3fb8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x5f3fb8` | **CBRANCH** | `` | `(ram, 0x5f3fac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5f3fb8` | **COPY** | `(unique, 0x100002d0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 110 | `0x5f3fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 111 | `0x5f3fc8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f3fcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x5f3fcc` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5f3fcc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5f3fcc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5f3fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5f3fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x5f3fd4` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(register, 0x4048, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f3fd4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5f3fd4` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f3fd4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f3fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f3fd8` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5f3fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 125 | `0x5f3fdc` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f3fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x5f3fe0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5f3fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5f3ff0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x5f3ff0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x5f3ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5f4000` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5f4000` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5f4000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5f4004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 136 | `0x5f4004` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f4010` | **CALL** | `` | `(ram, 0x31e1e0, 8), (unique, 0x23700, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 138 | `0x5f4010` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f4010` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f4018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 141 | `0x5f4018` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f401c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x5f401c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5f401c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5f4024` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x5f4024` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x5f4024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5f402c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5f402c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5f4038` | **CALL** | `` | `(ram, 0x31a000, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x5f4038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x5f4038` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f4038` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 154 | `0x5f4048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x5f4048` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 149 | 150 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 33 | 568 | 535 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 90 | 582 | 492 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 142 | 584 | 442 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 163 | 640 | 477 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 170 | 588 | 418 |
| pCVar4 | (unique, 0x100002c8, 8) | ? | — | 427 | 634 | 207 |
| pCVar4 | (unique, 0x100002d0, 8) | ? | — | 427 | 635 | 208 |
| pCVar4 | (unique, 0x100002d8, 8) | ? | — | 427 | 636 | 209 |
| pCVar4 | (unique, 0x100002e0, 8) | ? | — | 431 | 637 | 206 |
| pCVar4 | (unique, 0x100002e8, 8) | ? | — | 431 | 638 | 207 |
| pCVar4 | (unique, 0x100002f0, 8) | ? | — | 431 | 639 | 208 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 432 | 560 | 128 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 35 | 432 | 397 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 53 | 432 | 379 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 223 | 432 | 209 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 58 | 637 | 579 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 429 | 574 | 145 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 92 | 429 | 337 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 110 | 429 | 319 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 199 | 429 | 230 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 115 | 634 | 519 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 563 | 639 | 76 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 577 | 636 | 59 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x100002d8, 8) | 0x5f3fac | COPY@0x5f3fac |
| pCVar4 | (unique, 0x100002f0, 8) | 0x5f3f34 | COPY@0x5f3f34 |
| pCVar4 | (register, 0x4040, 8) | 0x5f3f04 | PTRSUB@0x5f3f04, PTRSUB@0x5f3f14, PTRSUB@0x5f3f24 |
| pCVar4 | (register, 0x4040, 8) | 0x5f3f7c | PTRSUB@0x5f3f7c, PTRSUB@0x5f3f8c, PTRSUB@0x5f3f9c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 76

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3ed0 | — |
| block_1 | BlockNode | B1 | 0x5f3ef0 | — |
| block_2 | BlockNode | B2 | 0x5f3f04 | — |
| block_3 | BlockNode | B3 | 0x5f3f14 | — |
| block_4 | BlockNode | B4 | 0x5f3f20 | — |
| block_5 | BlockNode | B5 | 0x5f3f2c | — |
| block_6 | BlockNode | B6 | 0x5f3f34 | — |
| block_7 | BlockNode | B7 | 0x5f3f44 | — |
| block_8 | BlockNode | B8 | 0x5f3f60 | — |
| block_9 | BlockNode | B9 | 0x5f403c | — |
| block_10 | BlockNode | B10 | 0x5f3f6c | — |
| block_11 | BlockNode | B11 | 0x5f3f7c | — |
| block_12 | BlockNode | B12 | 0x5f3f8c | — |
| block_13 | BlockNode | B13 | 0x5f3f98 | — |
| block_14 | BlockNode | B14 | 0x5f3fa4 | — |
| block_15 | BlockNode | B15 | 0x5f3fac | — |
| block_16 | BlockNode | B16 | 0x5f3fbc | — |
| block_17 | BlockNode | B17 | 0x5f3fd8 | — |
| stmt_0 | StmtNode | call | 0x5f3ee8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3ee8 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3eec | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f3eec | 3 |
| expr_7 | ExprNode | None (ram, 0x5f3f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f3ef8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3ef8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5f3efc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3efc | 7 |
| expr_15 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3efc | 8 |
| expr_17 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3efc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3f00 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5f3f00 | 11 |
| expr_23 | ExprNode | None (ram, 0x5f3f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5f3f04 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3f04 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3f04 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3f04 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f3f08 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f3f0c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5f3f10 | 18 |
| expr_37 | ExprNode | None (ram, 0x5f3f20, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5f3f14 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3f14 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f3f18 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5f3f18 | 22 |
| expr_45 | ExprNode | None (ram, 0x5f3f04, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5f3f20 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3f20 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xdd, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5f3f24 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3f24 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3f28 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5f3f28 | 28 |
| expr_57 | ExprNode | None (ram, 0x5f3f04, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5f3f2c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3f2c | 30 |
| expr_61 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3f2c | 31 |
| expr_63 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f3f2c | 32 |
| expr_65 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3f2c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3f30 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5f3f30 | 35 |
| expr_71 | ExprNode | None (ram, 0x5f3f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3f30 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3f34 | 37 |
| expr_75 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f3f34 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f3f34 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f3f38 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f3f38 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5f3f3c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3f3c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3f3c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3f40 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5f3f40 | 46 |
| expr_93 | ExprNode | None (ram, 0x5f3f34, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3f40 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5f3f50 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f3f50 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5f3f54 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3f54 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f3f54 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f3f54 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5f3f5c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f3f5c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3d18, 8) (register, 0x4048, 8), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f3f5c | 56 |
| expr_113 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f3f5c | 57 |
| expr_115 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f3f5c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f3f60 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)... | — | — |
| stmt_120 | StmtNode | call | 0x5f3f64 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f3f64 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x55, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f3f68 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5f3f68 | 63 |
| expr_127 | ExprNode | None (ram, 0x5f403c, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5f3f70 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f3f70 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x5a, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5f3f74 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f3f74 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f3f74 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f3f74 | 69 |
| expr_139 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f3f74 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000268, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f3f78 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x5f3f78 | 72 |
| expr_145 | ExprNode | None (ram, 0x5f3fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x5f3f7c | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f3f7c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x5f3f7c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f3f7c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5f3f80 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f3f84 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5f3f88 | 79 |
| expr_159 | ExprNode | None (ram, 0x5f3f98, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5f3f8c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f3f8c | 81 |
| expr_163 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f3f90 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x5f3f90 | 83 |
| expr_167 | ExprNode | None (ram, 0x5f3f7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | store | 0x5f3f98 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f3f98 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xc5, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5f3f9c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f3f9c | 87 |
| expr_175 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f3fa0 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x5f3fa0 | 89 |
| expr_179 | ExprNode | None (ram, 0x5f3f7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5f3fa4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f3fa4 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f3fa4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f3fa4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000208, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f3fa4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f3fa4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000278, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f3fa8 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5f3fa8 | 97 |
| expr_195 | ExprNode | None (ram, 0x5f3fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f3fa8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f3fac | 99 |
| expr_199 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c8, 8), (unique, 0x100002d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f3fac | 100 |
| expr_201 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f3fac | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5f3fb0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f3fb0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5f3fb4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f3fb4 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x7b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f3fb4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f3fb8 | 107 |
| expr_215 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x5f3fb8 | 108 |
| expr_217 | ExprNode | None (ram, 0x5f3fac, 1), (unique, 0x31400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f3fb8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | store | 0x5f3fc8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f3fc8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5f3fcc | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f3fcc | 113 |
| expr_227 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f3fcc | 114 |
| expr_229 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f3fcc | 115 |
| expr_231 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f3fcc | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000288, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | store | 0x5f3fd4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f3fd4 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3d18, 8) (register, 0x4048, 8), (const, 0x8b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f3fd4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f3fd4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f3fd4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f3fd4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x38, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f3fd8 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_248 | StmtNode | call | 0x5f3fdc | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f3fdc | 125 |
| expr_251 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x8e, 4) | — | — |
| stmt_252 | StmtNode | load | 0x5f3fe0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f3fe0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f3fe0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x540, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5f3ff0 | 129 |
| expr_259 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f3ff0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f3ff0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f4000 | 132 |
| expr_265 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f4000 | 133 |
| expr_267 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x5f4000 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | call | 0x5f4004 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f4004 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xa3, 4) | — | — |
| stmt_274 | StmtNode | call | 0x5f4010 | 137 |
| expr_275 | ExprNode | None (ram, 0x31e1e0, 8), (unique, 0x23700, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f4010 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xa7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f4010 | 139 |
| expr_279 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x5f4018 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f4018 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xaa, 4) | — | — |
| stmt_284 | StmtNode | load | 0x5f401c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f401c | 143 |
| expr_287 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f401c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x540, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5f4024 | 145 |
| expr_291 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f4024 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f4024 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f402c | 148 |
| expr_297 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f402c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_300 | StmtNode | call | 0x5f4038 | 150 |
| expr_301 | ExprNode | None (ram, 0x31a000, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | return | 0x5f4038 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f4038 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xc1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f4038 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8) | — | — |
| stmt_308 | StmtNode | return | 0x5f4048 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f4048 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3ee8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x5f3ee8 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x1a, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x5f3eec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f3eec | if ((unique, 0x31600, 1)) goto (ram, 0x5f3f60, 1) |  | (ram, 0x5f3f60, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f3ef8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 5 | 0x5f3ef8 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x21, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x21, 4) | inferred |
| 6 | 0x5f3efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5f3efc | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f3efc | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f3efc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x38, 8) | inferred |
| 10 | 0x5f3f00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f3f00 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3f60, 1) |  | (ram, 0x5f3f60, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5f3f04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5f3f04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x5f3f04 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 15 | 0x5f3f04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f3f08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 17 | 0x5f3f0c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x5f3f10 | if ((register, 0x108, 1)) goto (ram, 0x5f3f20, 1) |  | (ram, 0x5f3f20, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5f3f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 20 | 0x5f3f14 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f3f18 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f3f18 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3f04, 1) |  | (ram, 0x5f3f04, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x5f3f20 | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 24 | 0x5f3f20 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xdd, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xdd, 4) | inferred |
| 25 | 0x5f3f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 26 | 0x5f3f24 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f3f28 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f3f28 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3f04, 1) |  | (ram, 0x5f3f04, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x5f3f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5f3f2c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 31 | 0x5f3f2c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f3f2c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f3f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x38, 8) | inferred |
| 34 | 0x5f3f30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5f3f30 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3f60, 1) |  | (ram, 0x5f3f60, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5f3f30 | (unique, 0x100002e0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002e0, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x5f3f34 | (unique, 0x100002f0, 8) = phi((unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | inferred |
| 38 | 0x5f3f34 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 39 | 0x5f3f34 | (register, 0x4040, 8) = copy((unique, 0x100002f0, 8)) | (register, 0x4040, 8) | (unique, 0x100002f0, 8) | inferred |
| 40 | 0x5f3f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 41 | 0x5f3f38 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f3f3c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x5f3f3c | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x42, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x42, 4) | inferred |
| 44 | 0x5f3f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5f3f40 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f3f40 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3f34, 1) |  | (ram, 0x5f3f34, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x5f3f40 | (unique, 0x100002e8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x5f3f50 | *((unique, 0x100000ca, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (ram, 0xcc3d18, 8) | exact |
| 49 | 0x5f3f50 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f3f54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5f3f54 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f3f54 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5f3f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8), (const, 0x38, 8) | inferred |
| 54 | 0x5f3f5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x5f3f5c | (ram, 0xcc3d18, 8) = indirect((register, 0x4048, 8), (const, 0x52, 4)) | (ram, 0xcc3d18, 8) | (register, 0x4048, 8), (const, 0x52, 4) | inferred |
| 56 | 0x5f3f5c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f3f5c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5f3f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x38, 8) | inferred |
| 59 | 0x5f3f60 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0... | inferred |
| 60 | 0x5f3f64 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 61 | 0x5f3f64 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x55, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x55, 4) | inferred |
| 62 | 0x5f3f68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5f3f68 | if ((unique, 0x31600, 1)) goto (ram, 0x5f403c, 1) |  | (ram, 0x5f403c, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x5f3f70 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 65 | 0x5f3f70 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x5a, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x5a, 4) | inferred |
| 66 | 0x5f3f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5f3f74 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5f3f74 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5f3f74 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f3f74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000268, 8), (const, 0x38, 8) | inferred |
| 71 | 0x5f3f78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5f3f78 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3fd8, 1) |  | (ram, 0x5f3fd8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x5f3f7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x5f3f7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x5f3f7c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 76 | 0x5f3f7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5f3f80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 78 | 0x5f3f84 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x5f3f88 | if ((register, 0x108, 1)) goto (ram, 0x5f3f98, 1) |  | (ram, 0x5f3f98, 1), (register, 0x108, 1) | inferred |
| 80 | 0x5f3f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 81 | 0x5f3f8c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5f3f90 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5f3f90 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3f7c, 1) |  | (ram, 0x5f3f7c, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x5f3f98 | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 85 | 0x5f3f98 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xc5, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xc5, 4) | inferred |
| 86 | 0x5f3f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 87 | 0x5f3f9c | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5f3fa0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5f3fa0 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3f7c, 1) |  | (ram, 0x5f3f7c, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x5f3fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x5f3fa4 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 92 | 0x5f3fa4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5f3fa4 | (unique, 0x10000208, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5f3fa4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5f3fa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000278, 8), (const, 0x38, 8) | inferred |
| 96 | 0x5f3fa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5f3fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3fd8, 1) |  | (ram, 0x5f3fd8, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x5f3fa8 | (unique, 0x100002c8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002c8, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x5f3fac | (unique, 0x100002d8, 8) = phi((unique, 0x100002c8, 8), (unique, 0x100002d0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002c8, 8), (unique, 0x100002d0, 8) | inferred |
| 100 | 0x5f3fac | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 101 | 0x5f3fac | (register, 0x4040, 8) = copy((unique, 0x100002d8, 8)) | (register, 0x4040, 8) | (unique, 0x100002d8, 8) | inferred |
| 102 | 0x5f3fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 103 | 0x5f3fb0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5f3fb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 105 | 0x5f3fb4 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x7b, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x7b, 4) | inferred |
| 106 | 0x5f3fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5f3fb8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5f3fb8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3fac, 1) |  | (ram, 0x5f3fac, 1), (unique, 0x31400, 1) | inferred |
| 109 | 0x5f3fb8 | (unique, 0x100002d0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002d0, 8) | (register, 0x4040, 8) | inferred |
| 110 | 0x5f3fc8 | *((unique, 0x1000013a, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (ram, 0xcc3d18, 8) | exact |
| 111 | 0x5f3fc8 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5f3fcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x5f3fcc | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5f3fcc | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5f3fcc | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5f3fcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8), (const, 0x38, 8) | inferred |
| 117 | 0x5f3fd4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 118 | 0x5f3fd4 | (ram, 0xcc3d18, 8) = indirect((register, 0x4048, 8), (const, 0x8b, 4)) | (ram, 0xcc3d18, 8) | (register, 0x4048, 8), (const, 0x8b, 4) | inferred |
| 119 | 0x5f3fd4 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5f3fd4 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5f3fd4 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5f3fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x38, 8) | inferred |
| 123 | 0x5f3fd8 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 124 | 0x5f3fdc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 125 | 0x5f3fdc | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x8e, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x8e, 4) | inferred |
| 126 | 0x5f3fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x5f3fe0 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5f3fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x540, 8) | inferred |
| 129 | 0x5f3ff0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x5f3ff0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 131 | 0x5f3ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 132 | 0x5f4000 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 133 | 0x5f4000 | (unique, 0x100001a2, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 134 | 0x5f4000 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 135 | 0x5f4004 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 136 | 0x5f4004 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xa3, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xa3, 4) | inferred |
| 137 | 0x5f4010 | (ram, 0x31e1e0, 8)((unique, 0x23700, 8), (unique, 0x100002f8, 8)) |  | (ram, 0x31e1e0, 8), (unique, 0x23700, 8), (unique, 0x100002f8, 8) | inferred |
| 138 | 0x5f4010 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xa7, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xa7, 4) | inferred |
| 139 | 0x5f4010 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x5f4018 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 141 | 0x5f4018 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xaa, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xaa, 4) | inferred |
| 142 | 0x5f401c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x5f401c | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5f401c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x540, 8) | inferred |
| 145 | 0x5f4024 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x5f4024 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 147 | 0x5f4024 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 148 | 0x5f402c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 149 | 0x5f402c | (register, 0x4000, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4000, 8) | (unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 150 | 0x5f4038 | (ram, 0x31a000, 8)((register, 0x4000, 8)) |  | (ram, 0x31a000, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x5f4038 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x5f4038 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xc1, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xc1, 4) | inferred |
| 153 | 0x5f4038 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 154 | 0x5f4048 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x5f4048 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3ed0\n0x5f3eec"]
    BB1["Block 1\n0x5f3ef0\n0x5f3f00"]
    BB2["Block 2\n0x5f3f04\n0x5f3f10"]
    BB3["Block 3\n0x5f3f14\n0x5f3f18"]
    BB4["Block 4\n0x5f3f20\n0x5f3f28"]
    BB5["Block 5\n0x5f3f2c\n0x5f3f30"]
    BB6["Block 6\n0x5f3f34\n0x5f3f40"]
    BB7["Block 7\n0x5f3f44\n0x5f3f5c"]
    BB8["Block 8\n0x5f3f60\n0x5f3f68"]
    BB9["Block 9\n0x5f403c\n0x5f4048"]
    BB10["Block 10\n0x5f3f6c\n0x5f3f78"]
    BB11["Block 11\n0x5f3f7c\n0x5f3f88"]
    BB12["Block 12\n0x5f3f8c\n0x5f3f90"]
    BB13["Block 13\n0x5f3f98\n0x5f3fa0"]
    BB14["Block 14\n0x5f3fa4\n0x5f3fa8"]
    BB15["Block 15\n0x5f3fac\n0x5f3fb8"]
    BB16["Block 16\n0x5f3fbc\n0x5f3fd4"]
    BB17["Block 17\n0x5f3fd8\n0x5f4038"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB2
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB11
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3ed0 | 0x5f3eec | 0 | 2 |
| 1 | 0x5f3ef0 | 0x5f3f00 | 1 | 2 |
| 2 | 0x5f3f04 | 0x5f3f10 | 3 | 2 |
| 3 | 0x5f3f14 | 0x5f3f18 | 1 | 2 |
| 4 | 0x5f3f20 | 0x5f3f28 | 1 | 2 |
| 5 | 0x5f3f2c | 0x5f3f30 | 2 | 2 |
| 6 | 0x5f3f34 | 0x5f3f40 | 2 | 2 |
| 7 | 0x5f3f44 | 0x5f3f5c | 1 | 1 |
| 8 | 0x5f3f60 | 0x5f3f68 | 4 | 2 |
| 9 | 0x5f403c | 0x5f4048 | 1 | 0 |
| 10 | 0x5f3f6c | 0x5f3f78 | 1 | 2 |
| 11 | 0x5f3f7c | 0x5f3f88 | 3 | 2 |
| 12 | 0x5f3f8c | 0x5f3f90 | 1 | 2 |
| 13 | 0x5f3f98 | 0x5f3fa0 | 1 | 2 |
| 14 | 0x5f3fa4 | 0x5f3fa8 | 2 | 2 |
| 15 | 0x5f3fac | 0x5f3fb8 | 2 | 2 |
| 16 | 0x5f3fbc | 0x5f3fd4 | 1 | 1 |
| 17 | 0x5f3fd8 | 0x5f4038 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3ed0\n0x5f3eef"]
    BB1["Block 1\n0x5f3ef0\n0x5f3f03"]
    BB2["Block 2\n0x5f3f04\n0x5f3f13"]
    BB3["Block 3\n0x5f3f14\n0x5f3f1b"]
    BB4["Block 4\n0x5f3f1c\n0x5f3f1f"]
    BB5["Block 5\n0x5f3f20\n0x5f3f2b"]
    BB6["Block 6\n0x5f3f2c\n0x5f3f33"]
    BB7["Block 7\n0x5f3f34\n0x5f3f43"]
    BB8["Block 8\n0x5f3f44\n0x5f3f5f"]
    BB9["Block 9\n0x5f3f60\n0x5f3f6b"]
    BB10["Block 10\n0x5f3f6c\n0x5f3f7b"]
    BB11["Block 11\n0x5f3f7c\n0x5f3f8b"]
    BB12["Block 12\n0x5f3f8c\n0x5f3f93"]
    BB13["Block 13\n0x5f3f94\n0x5f3f97"]
    BB14["Block 14\n0x5f3f98\n0x5f3fa3"]
    BB15["Block 15\n0x5f3fa4\n0x5f3fab"]
    BB16["Block 16\n0x5f3fac\n0x5f3fbb"]
    BB17["Block 17\n0x5f3fbc\n0x5f3fd7"]
    BB18["Block 18\n0x5f3fd8\n0x5f403b"]
    BB19["Block 19\n0x5f403c\n0x5f404b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3ed0 | 0x5f3eef | 8 |
| 1 | 0x5f3ef0 | 0x5f3f03 | 5 |
| 2 | 0x5f3f04 | 0x5f3f13 | 4 |
| 3 | 0x5f3f14 | 0x5f3f1b | 2 |
| 4 | 0x5f3f1c | 0x5f3f1f | 1 |
| 5 | 0x5f3f20 | 0x5f3f2b | 3 |
| 6 | 0x5f3f2c | 0x5f3f33 | 2 |
| 7 | 0x5f3f34 | 0x5f3f43 | 4 |
| 8 | 0x5f3f44 | 0x5f3f5f | 7 |
| 9 | 0x5f3f60 | 0x5f3f6b | 3 |
| 10 | 0x5f3f6c | 0x5f3f7b | 4 |
| 11 | 0x5f3f7c | 0x5f3f8b | 4 |
| 12 | 0x5f3f8c | 0x5f3f93 | 2 |
| 13 | 0x5f3f94 | 0x5f3f97 | 1 |
| 14 | 0x5f3f98 | 0x5f3fa3 | 3 |
| 15 | 0x5f3fa4 | 0x5f3fab | 2 |
| 16 | 0x5f3fac | 0x5f3fbb | 4 |
| 17 | 0x5f3fbc | 0x5f3fd7 | 7 |
| 18 | 0x5f3fd8 | 0x5f403b | 25 |
| 19 | 0x5f403c | 0x5f404b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 10 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31e1e0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveReferencesToPlayer["RemoveReferencesToPlayer"]
    RemoveReferencesToPlayer_caller["RemoveReferencesToPlayer"]
    RemoveReferencesToPlayer_caller --> RemoveReferencesToPlayer
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerPed_callee
    SetLeader_callee["SetLeader"]
    RemoveReferencesToPlayer -->|"call"| SetLeader_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveReferencesToPlayer -->|"call"| FindPlayerPed_callee
    Process_callee["Process"]
    RemoveReferencesToPlayer -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveReferencesToPlayer` | `CReferences` | `0x32d750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f3ee8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f3ef8` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f3f64` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f3f70` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f3fdc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f4004` | No | Yes | FindPlayerPed |
| `SetLeader` | `CPedGroupMembership` | `0x31e1e0` | `0x5f4010` | No | Yes | SetLeader |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f4018` | No | Yes | FindPlayerPed |
| `Process` | `CPedGroup` | `0x31a000` | `0x5f4038` | No | Yes | Process |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c58` | — | — | DATA | No | Yes |
| `0x32d75c` | CReferences::RemoveReferencesToPlayer | CReferences | COMPUTED_CALL | Yes | Yes |
| `0x8793a0` | — | — | INDIRECTION | No | Yes |
| `0x8d30c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CReferences::RemoveReferencesToPlayer | CReferences | WRITE | Yes | Yes |

## Class Context: `CReferences`

```mermaid
classDiagram
    class CReferences {
        undefined ?
        PruneAllReferencesInWorld()
        Init()
        RemoveReferencesToPlayer()
        Init()
        ListSize()
    }
    note "No inheritance relations found"
```

