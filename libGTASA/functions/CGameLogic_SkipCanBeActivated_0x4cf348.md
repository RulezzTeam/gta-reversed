# Function: `SkipCanBeActivated`

> **Qualified Name:** `CGameLogic::SkipCanBeActivated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf348` |
| **Signature** | `bool SkipCanBeActivated(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x4cf348` .. `0x4cf473` |

## Function Metadata

**Comment:**

gamelogic.cpp:1712
DWARF DIE: 55f788
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf348
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool SkipCanBeActivated(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1712
   DWARF DIE: 55f788
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGameLogic::SkipCanBeActivated(void)

{
  bool bVar1;
  CVehicle *pCVar2;
  CPlayerPed *pCVar3;
  CTaskSimpleSwim *pCVar4;
  CVehicle *pCVar5;
  
  if (CGame::currArea != AREA_MAIN_MAP) {
    return false;
  }
  if (TheCamera.m_bFading) {
    return false;
  }
  if (((((SkipState == 4) || (SkipState == 1)) &&
       (pCVar2 = FindPlayerVehicle(-1,false), pCVar5 = SkipVehicle, pCVar2 != (CVehicle *)0x0)) &&
      ((SkipVehicle == (CVehicle *)0x0 || (pCVar2 = FindPlayerVehicle(-1,false), pCVar5 == pCVar2)))
      ) && ((((pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 9 ||
              ((pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 0 ||
               (pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 1)))) ||
             (pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 2)) ||
            (pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 10)))) {
LAB_004cf464:
    bVar1 = true;
  }
  else {
    if (SkipState == 4) {
      pCVar3 = FindPlayerPed(-1);
      pCVar4 = CPedIntelligence::GetTaskSwim((pCVar3->super_CPed).m_pPedIntelligence);
      if (pCVar4 != (CTaskSimpleSwim *)0x0) goto LAB_004cf464;
    }
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf364` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4cf364` | **CBRANCH** | `` | `(ram, 0x4cf468, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cf374` | **CBRANCH** | `` | `(ram, 0x4cf468, 1), (ram, 0xcba927, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4cf384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x4cf388` | **CBRANCH** | `` | `(ram, 0x4cf394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cf38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x4cf390` | **CBRANCH** | `` | `(ram, 0x4cf3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4cf39c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 8 | `0x4cf39c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cf39c` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cf39c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cf39c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cf39c` | **COPY** | `(unique, 0x100000bf, 8)` | `(ram, 0xa82138, 8)` | Direct copy/assignment of a value |
| 13 | `0x4cf3a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4cf3a0` | **CBRANCH** | `` | `(ram, 0x4cf3c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4cf3b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82138, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x4cf3b0` | **CBRANCH** | `` | `(ram, 0x4cf3f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4cf3bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 18 | `0x4cf3bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cf3bc` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cf3bc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cf3bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cf3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000bf, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x4cf3c4` | **CBRANCH** | `` | `(ram, 0x4cf3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4cf3cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 25 | `0x4cf3cc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4cf3cc` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4cf3cc` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4cf3cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4cf3d0` | **CBRANCH** | `` | `(ram, 0x4cf3e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4cf3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 31 | `0x4cf3d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cf3d8` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cf3d8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cf3d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cf3dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4cf3dc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4cf3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4cf3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x4cf3e0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cf3e0` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cf3e0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cf3e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cf3e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4cf3e4` | **CBRANCH** | `` | `(ram, 0x4cf464, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4cf3e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x4cf3e8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4cf3e8` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (ram, 0xa82138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4cf3e8` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4cf3e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4cf3ec` | **BRANCH** | `` | `(ram, 0x4cf468, 1)` | Unconditional jump to target address |
| 51 | `0x4cf3f0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4cf3f0` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (ram, 0xa82138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4cf3f0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4cf3f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4cf3f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 56 | `0x4cf3f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4cf3f8` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4cf3f8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4cf3f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4cf3fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4cf3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4cf400` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 63 | `0x4cf404` | **CBRANCH** | `` | `(ram, 0x4cf464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4cf410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 65 | `0x4cf410` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4cf410` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4cf410` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cf410` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cf414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4cf414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cf418` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x4cf418` | **CBRANCH** | `` | `(ram, 0x4cf464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4cf424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 74 | `0x4cf424` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cf424` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cf424` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cf424` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cf428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x4cf428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4cf42c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 81 | `0x4cf430` | **CBRANCH** | `` | `(ram, 0x4cf464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4cf43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 83 | `0x4cf43c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4cf43c` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4cf43c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4cf43c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cf440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x4cf440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cf444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 90 | `0x4cf448` | **CBRANCH** | `` | `(ram, 0x4cf464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4cf454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 92 | `0x4cf454` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4cf454` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4cf454` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4cf454` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4cf458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x4cf458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cf45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 99 | `0x4cf460` | **CBRANCH** | `` | `(ram, 0x4cf3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4cf464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x4cf464` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4cf464` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4cf464` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4cf464` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4cf468` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4cf468` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4cf468` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (ram, 0xa82138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4cf468` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4cf468` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4cf470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x4cf470` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 112 | `0x4cf470` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 113 | `0x4cf470` | **COPY** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8)` | Direct copy/assignment of a value |
| 114 | `0x4cf470` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 115 | `0x4cf470` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 116 | `0x4cf470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x4cf470` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 118 | `0x4cf470` | **COPY** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8)` | Direct copy/assignment of a value |
| 119 | `0x4cf470` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 120 | `0x4cf470` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 121 | `0x4cf470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x4cf470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x4cf470` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 124 | `0x4cf470` | **COPY** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8)` | Direct copy/assignment of a value |
| 125 | `0x4cf470` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 126 | `0x4cf470` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 127 | `0x4cf470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (unique, 0x100000bf, 8) | ? | — | 89 | 728 | 639 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 142 | 698 | 556 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 161 | 699 | 538 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 171 | 700 | 529 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 190 | 701 | 511 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 209 | 702 | 493 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 71 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 84 | 89 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 445 | 631 | 186 |
| bVar1 | (register, 0x4000, 1) | ? | — | 629 | 631 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 630 | 631 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 116 | 117 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 112 | 696 | 584 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4cf468 | COPY@0x4cf470 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 26

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf348 | — |
| block_1 | BlockNode | B1 | 0x4cf468 | — |
| block_2 | BlockNode | B2 | 0x4cf368 | — |
| block_3 | BlockNode | B3 | 0x4cf468 | — |
| block_4 | BlockNode | B4 | 0x4cf378 | — |
| block_5 | BlockNode | B5 | 0x4cf38c | — |
| block_6 | BlockNode | B6 | 0x4cf394 | — |
| block_7 | BlockNode | B7 | 0x4cf3a4 | — |
| block_8 | BlockNode | B8 | 0x4cf3b4 | — |
| block_9 | BlockNode | B9 | 0x4cf3f0 | — |
| block_10 | BlockNode | B10 | 0x4cf408 | — |
| block_11 | BlockNode | B11 | 0x4cf41c | — |
| block_12 | BlockNode | B12 | 0x4cf434 | — |
| block_13 | BlockNode | B13 | 0x4cf44c | — |
| block_14 | BlockNode | B14 | 0x4cf3cc | — |
| block_15 | BlockNode | B15 | 0x4cf3d4 | — |
| block_16 | BlockNode | B16 | 0x4cf3e8 | — |
| block_17 | BlockNode | B17 | 0x4cf464 | — |
| block_18 | BlockNode | B18 | 0x4cf468 | — |
| stmt_0 | StmtNode | assignment | 0x4cf364 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4cf364 | 1 |
| expr_3 | ExprNode | None (ram, 0x4cf468, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4cf374 | 2 |
| expr_5 | ExprNode | None (ram, 0x4cf468, 1), (ram, 0xcba927, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf384 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cf388 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cf394, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf38c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4cf390 | 6 |
| expr_13 | ExprNode | None (ram, 0x4cf3cc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4cf39c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf39c | 8 |
| expr_17 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf39c | 9 |
| expr_19 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf39c | 10 |
| expr_21 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf39c | 11 |
| expr_23 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf39c | 12 |
| expr_25 | ExprNode | (unique, 0x100000bf, 8) (ram, 0xa82138, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf3a0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4cf3a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4cf3c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf3b0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82138, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4cf3b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4cf3f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4cf3bc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf3bc | 18 |
| expr_37 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf3bc | 19 |
| expr_39 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf3bc | 20 |
| expr_41 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf3bc | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf3c0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x100000bf, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4cf3c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x4cf3f0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cf3cc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf3cc | 25 |
| expr_51 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)... | — | — |
| stmt_52 | StmtNode | assignment | 0x4cf3cc | 26 |
| expr_53 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8)... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf3cc | 27 |
| expr_55 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4cf3cc | 28 |
| expr_57 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_58 | StmtNode | branch | 0x4cf3d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4cf3e8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4cf3d8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cf3d8 | 31 |
| expr_63 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x70, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cf3d8 | 32 |
| expr_65 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x70, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cf3d8 | 33 |
| expr_67 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x70, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf3d8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x70, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4cf3dc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cf3dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf3dc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x538, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4cf3e0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf3e0 | 39 |
| expr_79 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf3e0 | 40 |
| expr_81 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cf3e0 | 41 |
| expr_83 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf3e0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cf3e4 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4cf3e4 | 44 |
| expr_89 | ExprNode | None (ram, 0x4cf464, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cf3e8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cf3e8 | 46 |
| expr_93 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cf3e8 | 47 |
| expr_95 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (ram, 0xa82138, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf3e8 | 48 |
| expr_97 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (ram, 0xcba927, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cf3e8 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4cf3ec | 50 |
| expr_101 | ExprNode | None (ram, 0x4cf468, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cf3f0 | 51 |
| expr_103 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cf3f0 | 52 |
| expr_105 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (ram, 0xa82138, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cf3f0 | 53 |
| expr_107 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (ram, 0xcba927, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cf3f0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4cf3f8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_112 | StmtNode | assignment | 0x4cf3f8 | 56 |
| expr_113 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x8e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cf3f8 | 57 |
| expr_115 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x8e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cf3f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x8e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cf3f8 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8e, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4cf3fc | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cf3fc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cf400 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4cf404 | 63 |
| expr_127 | ExprNode | None (ram, 0x4cf464, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4cf410 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_130 | StmtNode | assignment | 0x4cf410 | 65 |
| expr_131 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xa1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cf410 | 66 |
| expr_133 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0xa1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cf410 | 67 |
| expr_135 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cf410 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa1, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4cf414 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cf414 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cf418 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4cf418 | 72 |
| expr_145 | ExprNode | None (ram, 0x4cf464, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4cf424 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_148 | StmtNode | assignment | 0x4cf424 | 74 |
| expr_149 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xab, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cf424 | 75 |
| expr_151 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0xab, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cf424 | 76 |
| expr_153 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0xab, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cf424 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xab, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4cf428 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cf428 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cf42c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4cf430 | 81 |
| expr_163 | ExprNode | None (ram, 0x4cf464, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x4cf43c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_166 | StmtNode | assignment | 0x4cf43c | 83 |
| expr_167 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xbe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cf43c | 84 |
| expr_169 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0xbe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cf43c | 85 |
| expr_171 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0xbe, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cf43c | 86 |
| expr_173 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbe, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4cf440 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cf440 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cf444 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4cf448 | 90 |
| expr_181 | ExprNode | None (ram, 0x4cf464, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4cf454 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_184 | StmtNode | assignment | 0x4cf454 | 92 |
| expr_185 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xd1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cf454 | 93 |
| expr_187 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0xd1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cf454 | 94 |
| expr_189 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0xd1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cf454 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd1, 4) | — | — |
| stmt_192 | StmtNode | load | 0x4cf458 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cf458 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cf45c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4cf460 | 99 |
| expr_199 | ExprNode | None (ram, 0x4cf3c8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cf464 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cf464 | 101 |
| expr_203 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x4cf464 | 102 |
| expr_205 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8)... | — | — |
| stmt_206 | StmtNode | assignment | 0x4cf464 | 103 |
| expr_207 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4cf464 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x4cf468 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cf468 | 106 |
| expr_213 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cf468 | 107 |
| expr_215 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (ram, 0xa82138, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cf468 | 108 |
| expr_217 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (ram, 0xcba927, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cf468 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_220 | StmtNode | return | 0x4cf470 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cf470 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cf470 | 112 |
| expr_225 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cf470 | 113 |
| expr_227 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cf470 | 114 |
| expr_229 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cf470 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cf470 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cf470 | 117 |
| expr_235 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cf470 | 118 |
| expr_237 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cf470 | 119 |
| expr_239 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cf470 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_242 | StmtNode | return | 0x4cf470 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cf470 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cf470 | 123 |
| expr_247 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cf470 | 124 |
| expr_249 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cf470 | 125 |
| expr_251 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cf470 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_254 | StmtNode | return | 0x4cf470 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf364 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4cf364 | if ((unique, 0x31300, 1)) goto (ram, 0x4cf468, 1) |  | (ram, 0x4cf468, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x4cf374 | if ((ram, 0xcba927, 1)) goto (ram, 0x4cf468, 1) |  | (ram, 0x4cf468, 1), (ram, 0xcba927, 1) | inferred |
| 3 | 0x4cf384 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x4, 4) | inferred |
| 4 | 0x4cf388 | if ((register, 0x108, 1)) goto (ram, 0x4cf394, 1) |  | (ram, 0x4cf394, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4cf38c | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x1, 4) | inferred |
| 6 | 0x4cf390 | if ((register, 0x108, 1)) goto (ram, 0x4cf3cc, 1) |  | (ram, 0x4cf3cc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4cf39c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 8 | 0x4cf39c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x46, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x46, 4) | inferred |
| 9 | 0x4cf39c | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x46, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x46, 4) | inferred |
| 10 | 0x4cf39c | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x46, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x46, 4) | inferred |
| 11 | 0x4cf39c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 12 | 0x4cf39c | (unique, 0x100000bf, 8) = copy((ram, 0xa82138, 8)) | (unique, 0x100000bf, 8) | (ram, 0xa82138, 8) | inferred |
| 13 | 0x4cf3a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4cf3a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4cf3c8, 1) |  | (ram, 0x4cf3c8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4cf3b0 | (unique, 0x31600, 1) = int_equal((ram, 0xa82138, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82138, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4cf3b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4cf3f0, 1) |  | (ram, 0x4cf3f0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4cf3bc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 18 | 0x4cf3bc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x54, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x54, 4) | inferred |
| 19 | 0x4cf3bc | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x54, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x54, 4) | inferred |
| 20 | 0x4cf3bc | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x54, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x54, 4) | inferred |
| 21 | 0x4cf3bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x54, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x54, 4) | inferred |
| 22 | 0x4cf3c0 | (register, 0x108, 1) = int_equal((unique, 0x100000bf, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x100000bf, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4cf3c4 | if ((register, 0x108, 1)) goto (ram, 0x4cf3f0, 1) |  | (ram, 0x4cf3f0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4cf3cc | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x4, 4) | inferred |
| 25 | 0x4cf3cc | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 26 | 0x4cf3cc | (ram, 0xa82138, 8) = phi((ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0... | inferred |
| 27 | 0x4cf3cc | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0... | inferred |
| 28 | 0x4cf3cc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 29 | 0x4cf3d0 | if ((register, 0x108, 1)) goto (ram, 0x4cf3e8, 1) |  | (ram, 0x4cf3e8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4cf3d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 31 | 0x4cf3d8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x70, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x70, 4) | inferred |
| 32 | 0x4cf3d8 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x70, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x70, 4) | inferred |
| 33 | 0x4cf3d8 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x70, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x70, 4) | inferred |
| 34 | 0x4cf3d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x70, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x70, 4) | inferred |
| 35 | 0x4cf3dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4cf3dc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4cf3dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x538, 8) | inferred |
| 38 | 0x4cf3e0 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x4cf3e0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x74, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x74, 4) | inferred |
| 40 | 0x4cf3e0 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x74, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x74, 4) | inferred |
| 41 | 0x4cf3e0 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x74, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x74, 4) | inferred |
| 42 | 0x4cf3e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x74, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x74, 4) | inferred |
| 43 | 0x4cf3e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4cf3e4 | if ((unique, 0x31400, 1)) goto (ram, 0x4cf464, 1) |  | (ram, 0x4cf464, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x4cf3e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x4cf3e8 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 47 | 0x4cf3e8 | (ram, 0xa82138, 8) = phi((ram, 0xa82138, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (ram, 0xa82138, 8) | inferred |
| 48 | 0x4cf3e8 | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1) | inferred |
| 49 | 0x4cf3e8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 50 | 0x4cf3ec | branch((ram, 0x4cf468, 1)) |  | (ram, 0x4cf468, 1) | inferred |
| 51 | 0x4cf3f0 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 52 | 0x4cf3f0 | (ram, 0xa82138, 8) = phi((ram, 0xa82138, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (ram, 0xa82138, 8) | inferred |
| 53 | 0x4cf3f0 | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1) | inferred |
| 54 | 0x4cf3f0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 55 | 0x4cf3f8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 56 | 0x4cf3f8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x8e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x8e, 4) | inferred |
| 57 | 0x4cf3f8 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x8e, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x8e, 4) | inferred |
| 58 | 0x4cf3f8 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x8e, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x8e, 4) | inferred |
| 59 | 0x4cf3f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8e, 4) | inferred |
| 60 | 0x4cf3fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4cf3fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 62 | 0x4cf400 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 63 | 0x4cf404 | if ((register, 0x108, 1)) goto (ram, 0x4cf464, 1) |  | (ram, 0x4cf464, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4cf410 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 65 | 0x4cf410 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xa1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xa1, 4) | inferred |
| 66 | 0x4cf410 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0xa1, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0xa1, 4) | inferred |
| 67 | 0x4cf410 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xa1, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xa1, 4) | inferred |
| 68 | 0x4cf410 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa1, 4) | inferred |
| 69 | 0x4cf414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4cf414 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 71 | 0x4cf418 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4cf418 | if ((unique, 0x31500, 1)) goto (ram, 0x4cf464, 1) |  | (ram, 0x4cf464, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x4cf424 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 74 | 0x4cf424 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xab, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xab, 4) | inferred |
| 75 | 0x4cf424 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0xab, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0xab, 4) | inferred |
| 76 | 0x4cf424 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xab, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xab, 4) | inferred |
| 77 | 0x4cf424 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xab, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xab, 4) | inferred |
| 78 | 0x4cf428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x4cf428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 80 | 0x4cf42c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 81 | 0x4cf430 | if ((register, 0x108, 1)) goto (ram, 0x4cf464, 1) |  | (ram, 0x4cf464, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4cf43c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 83 | 0x4cf43c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xbe, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xbe, 4) | inferred |
| 84 | 0x4cf43c | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0xbe, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0xbe, 4) | inferred |
| 85 | 0x4cf43c | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xbe, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xbe, 4) | inferred |
| 86 | 0x4cf43c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbe, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbe, 4) | inferred |
| 87 | 0x4cf440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x4cf440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 89 | 0x4cf444 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 90 | 0x4cf448 | if ((register, 0x108, 1)) goto (ram, 0x4cf464, 1) |  | (ram, 0x4cf464, 1), (register, 0x108, 1) | inferred |
| 91 | 0x4cf454 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 92 | 0x4cf454 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xd1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xd1, 4) | inferred |
| 93 | 0x4cf454 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0xd1, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0xd1, 4) | inferred |
| 94 | 0x4cf454 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xd1, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xd1, 4) | inferred |
| 95 | 0x4cf454 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 96 | 0x4cf458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x4cf458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 98 | 0x4cf45c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 99 | 0x4cf460 | if ((register, 0x108, 1)) goto (ram, 0x4cf3c8, 1) |  | (ram, 0x4cf3c8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4cf464 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x4cf464 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 102 | 0x4cf464 | (ram, 0xa82138, 8) = phi((ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0xa82138, 8), (ram, 0... | inferred |
| 103 | 0x4cf464 | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0... | inferred |
| 104 | 0x4cf464 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 105 | 0x4cf468 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 106 | 0x4cf468 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 107 | 0x4cf468 | (ram, 0xa82138, 8) = phi((ram, 0xa82138, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (ram, 0xa82138, 8) | inferred |
| 108 | 0x4cf468 | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1) | inferred |
| 109 | 0x4cf468 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 110 | 0x4cf470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x4cf470 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 112 | 0x4cf470 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 113 | 0x4cf470 | (ram, 0xa82138, 8) = copy((ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8) | inferred |
| 114 | 0x4cf470 | (ram, 0xcba927, 1) = copy((ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1) | inferred |
| 115 | 0x4cf470 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 116 | 0x4cf470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x4cf470 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 118 | 0x4cf470 | (ram, 0xa82138, 8) = copy((ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8) | inferred |
| 119 | 0x4cf470 | (ram, 0xcba927, 1) = copy((ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1) | inferred |
| 120 | 0x4cf470 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 121 | 0x4cf470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x4cf470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x4cf470 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 124 | 0x4cf470 | (ram, 0xa82138, 8) = copy((ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8) | inferred |
| 125 | 0x4cf470 | (ram, 0xcba927, 1) = copy((ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1) | inferred |
| 126 | 0x4cf470 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 127 | 0x4cf470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf348\n0x4cf364"]
    BB1["Block 1\n0x4cf468\n0x4cf470"]
    BB2["Block 2\n0x4cf368\n0x4cf374"]
    BB3["Block 3\n0x4cf468\n0x4cf470"]
    BB4["Block 4\n0x4cf378\n0x4cf388"]
    BB5["Block 5\n0x4cf38c\n0x4cf390"]
    BB6["Block 6\n0x4cf394\n0x4cf3a0"]
    BB7["Block 7\n0x4cf3a4\n0x4cf3b0"]
    BB8["Block 8\n0x4cf3b4\n0x4cf3c4"]
    BB9["Block 9\n0x4cf3f0\n0x4cf404"]
    BB10["Block 10\n0x4cf408\n0x4cf418"]
    BB11["Block 11\n0x4cf41c\n0x4cf430"]
    BB12["Block 12\n0x4cf434\n0x4cf448"]
    BB13["Block 13\n0x4cf44c\n0x4cf460"]
    BB14["Block 14\n0x4cf3cc\n0x4cf3d0"]
    BB15["Block 15\n0x4cf3d4\n0x4cf3e4"]
    BB16["Block 16\n0x4cf3e8\n0x4cf3ec"]
    BB17["Block 17\n0x4cf464\n0x4cf464"]
    BB18["Block 18\n0x4cf468\n0x4cf470"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf348 | 0x4cf364 | 0 | 2 |
| 1 | 0x4cf468 | 0x4cf470 | 1 | 0 |
| 2 | 0x4cf368 | 0x4cf374 | 1 | 2 |
| 3 | 0x4cf468 | 0x4cf470 | 1 | 0 |
| 4 | 0x4cf378 | 0x4cf388 | 1 | 2 |
| 5 | 0x4cf38c | 0x4cf390 | 1 | 2 |
| 6 | 0x4cf394 | 0x4cf3a0 | 2 | 2 |
| 7 | 0x4cf3a4 | 0x4cf3b0 | 1 | 2 |
| 8 | 0x4cf3b4 | 0x4cf3c4 | 1 | 2 |
| 9 | 0x4cf3f0 | 0x4cf404 | 2 | 2 |
| 10 | 0x4cf408 | 0x4cf418 | 1 | 2 |
| 11 | 0x4cf41c | 0x4cf430 | 1 | 2 |
| 12 | 0x4cf434 | 0x4cf448 | 1 | 2 |
| 13 | 0x4cf44c | 0x4cf460 | 1 | 2 |
| 14 | 0x4cf3cc | 0x4cf3d0 | 4 | 2 |
| 15 | 0x4cf3d4 | 0x4cf3e4 | 1 | 2 |
| 16 | 0x4cf3e8 | 0x4cf3ec | 2 | 1 |
| 17 | 0x4cf464 | 0x4cf464 | 6 | 1 |
| 18 | 0x4cf468 | 0x4cf470 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf348\n0x4cf367"]
    BB1["Block 1\n0x4cf368\n0x4cf377"]
    BB2["Block 2\n0x4cf378\n0x4cf38b"]
    BB3["Block 3\n0x4cf38c\n0x4cf393"]
    BB4["Block 4\n0x4cf394\n0x4cf3a3"]
    BB5["Block 5\n0x4cf3a4\n0x4cf3b3"]
    BB6["Block 6\n0x4cf3b4\n0x4cf3c7"]
    BB7["Block 7\n0x4cf3c8\n0x4cf3cb"]
    BB8["Block 8\n0x4cf3cc\n0x4cf3d3"]
    BB9["Block 9\n0x4cf3d4\n0x4cf3e7"]
    BB10["Block 10\n0x4cf3e8\n0x4cf3ef"]
    BB11["Block 11\n0x4cf3f0\n0x4cf407"]
    BB12["Block 12\n0x4cf408\n0x4cf41b"]
    BB13["Block 13\n0x4cf41c\n0x4cf433"]
    BB14["Block 14\n0x4cf434\n0x4cf44b"]
    BB15["Block 15\n0x4cf44c\n0x4cf463"]
    BB16["Block 16\n0x4cf464\n0x4cf467"]
    BB17["Block 17\n0x4cf468\n0x4cf473"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf348 | 0x4cf367 | 8 |
| 1 | 0x4cf368 | 0x4cf377 | 4 |
| 2 | 0x4cf378 | 0x4cf38b | 5 |
| 3 | 0x4cf38c | 0x4cf393 | 2 |
| 4 | 0x4cf394 | 0x4cf3a3 | 4 |
| 5 | 0x4cf3a4 | 0x4cf3b3 | 4 |
| 6 | 0x4cf3b4 | 0x4cf3c7 | 5 |
| 7 | 0x4cf3c8 | 0x4cf3cb | 1 |
| 8 | 0x4cf3cc | 0x4cf3d3 | 2 |
| 9 | 0x4cf3d4 | 0x4cf3e7 | 5 |
| 10 | 0x4cf3e8 | 0x4cf3ef | 2 |
| 11 | 0x4cf3f0 | 0x4cf407 | 6 |
| 12 | 0x4cf408 | 0x4cf41b | 5 |
| 13 | 0x4cf41c | 0x4cf433 | 6 |
| 14 | 0x4cf434 | 0x4cf44b | 6 |
| 15 | 0x4cf44c | 0x4cf463 | 6 |
| 16 | 0x4cf464 | 0x4cf467 | 1 |
| 17 | 0x4cf468 | 0x4cf473 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 4 | 14 |
| 14 | 15 |
| 14 | 16 |
| 4 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkipCanBeActivated["SkipCanBeActivated"]
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> SkipCanBeActivated
    SkipCanBeActivated_caller["SkipCanBeActivated"]
    SkipCanBeActivated_caller --> SkipCanBeActivated
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SkipCanBeActivated -->|"call"| FindPlayerPed_callee
    GetTaskSwim_callee["GetTaskSwim"]
    SkipCanBeActivated -->|"call"| GetTaskSwim_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SkipCanBeActivated -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `SkipCanBeActivated` | `CGameLogic` | `0x32f730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf39c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf3bc` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cf3d8` | No | Yes | FindPlayerPed |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x4cf3e0` | No | Yes | GetTaskSwim |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf3f8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf410` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf424` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf43c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cf454` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c48` | — | — | DATA | No | Yes |
| `0x32f73c` | CGameLogic::SkipCanBeActivated | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d98` | — | — | INDIRECTION | No | Yes |
| `0x8b5590` | — | — | DATA | No | Yes |
| `0x4cea24` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGameLogic::SkipCanBeActivated | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

