# Function: `BreakTowLink`

> **Qualified Name:** `CTrailer::BreakTowLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f8c4` |
| **Signature** | `bool BreakTowLink(CTrailer * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x79f8c4` .. `0x79f957` |

## Function Metadata

**Comment:**

Trailer.cpp:587
DWARF DIE: 11837e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BreakTowLink(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f8c4
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: bool BreakTowLink(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: bool | bool
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CTrailer * | CTrailer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:587
   DWARF DIE: 11837e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BreakTowLink(CTrailer * this) */

bool __thiscall CTrailer::BreakTowLink(CTrailer *this)

{
  CVehicle **ppAddress;
  CEntityInfo CVar1;
  bool bVar2;
  CVehicle *pCVar3;
  
  pCVar3 = (this->super_CAutomobile).super_CVehicle.m_pTowingVehicle;
  if (pCVar3 != (CVehicle *)0x0) {
    ppAddress = &(this->super_CAutomobile).super_CVehicle.m_pTowingVehicle;
    CAEVehicleAudioEntity::AddAudioEvent(&pCVar3->m_VehicleAudioEntity,0x72,0.0);
    pCVar3 = *ppAddress;
    if (pCVar3 != (CVehicle *)0x0) {
      if (pCVar3->m_pVehicleBeingTowed != (CVehicle *)0x0) {
        CEntity::CleanUpOldReference
                  ((CEntity *)pCVar3->m_pVehicleBeingTowed,(CEntity **)&pCVar3->m_pVehicleBeingTowed
                  );
        (*ppAddress)->m_pVehicleBeingTowed = (CVehicle *)0x0;
        pCVar3 = *ppAddress;
      }
      CEntity::CleanUpOldReference((CEntity *)pCVar3,(CEntity **)ppAddress);
      *ppAddress = (CVehicle *)0x0;
    }
  }
  CVar1 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
  bVar2 = ((byte)CVar1 & 0xf0) == 0x50;
  if (bVar2) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar1 & 7 | 0x20);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x79f8d4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79f8d4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79f8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79f8d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x79f8d8` | **CBRANCH** | `` | `(ram, 0x79f924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79f8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79f8e8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79f8e8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79f8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009f, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79f8ec` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x72, 4), (const, 0...` | Direct function call |
| 11 | `0x79f8f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 12 | `0x79f8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x79f8f4` | **CBRANCH** | `` | `(ram, 0x79f924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x79f8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x79f8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79f8fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x79f8fc` | **CBRANCH** | `` | `(ram, 0x79f918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x79f900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79f908` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | Direct function call |
| 20 | `0x79f908` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x79f908` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x79f90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 23 | `0x79f910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x79f910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79f914` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x79f918` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x79f91c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000013f, 8), (unique, 0x10000147, 8)` | Direct function call |
| 28 | `0x79f91c` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x79f91c` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x79f920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x79f924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x79f924` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79f924` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79f924` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79f924` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79f924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79f928` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000014f, 1), (const, 0xf0, 1)` | Bitwise AND |
| 38 | `0x79f928` | **CAST** | `(unique, 0x1000014f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x79f92c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x50, 1)` | Integer equality comparison (==) |
| 40 | `0x79f930` | **CBRANCH** | `` | `(ram, 0x79f948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x79f938` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000150, 1), (const, 0x7, 1)` | Bitwise AND |
| 42 | `0x79f938` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000025, 1), (const, 0x20, 1)` | Bitwise OR |
| 43 | `0x79f938` | **CAST** | `(unique, 0x10000150, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x79f940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000151, 1)` | Store value to memory address |
| 45 | `0x79f940` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79f940` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79f940` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79f940` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79f940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79f940` | **CAST** | `(unique, 0x10000151, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 51 | `0x79f944` | **BRANCH** | `` | `(ram, 0x79f94c, 1)` | Unconditional jump to target address |
| 52 | `0x79f954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x79f954` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 79 | 337 | 258 |
| bVar2 | (register, 0x108, 1) | ? | — | 88 | 200 | 112 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 48 | 335 | 287 |
| this | (register, 0x4000, 8) | ? | — | 299 | 309 | 10 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 205 | 334 | 129 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 48 | 305 | 257 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 71 | 205 | 134 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 21 | 301 | 280 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x79f918 | CAST@0x79f91c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 28

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f8c4 | — |
| block_1 | BlockNode | B1 | 0x79f8dc | — |
| block_2 | BlockNode | B2 | 0x79f8f8 | — |
| block_3 | BlockNode | B3 | 0x79f900 | — |
| block_4 | BlockNode | B4 | 0x79f918 | — |
| block_5 | BlockNode | B5 | 0x79f924 | — |
| block_6 | BlockNode | B6 | 0x79f934 | — |
| block_7 | BlockNode | B7 | 0x79f94c | — |
| stmt_0 | StmtNode | load | 0x79f8d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79f8d4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79f8d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79f8d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x638, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79f8d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x79f8d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x79f924, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f8dc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79f8e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79f8e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79f8e8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009f, 8), (const, 0x638, 8) | — | — |
| stmt_20 | StmtNode | call | 0x79f8ec | 10 |
| expr_21 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x72, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x79f8f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79f8f4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x79f8f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x79f924, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x79f8f8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79f8f8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79f8fc | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x79f8fc | 17 |
| expr_35 | ExprNode | None (ram, 0x79f918, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x79f900 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_38 | StmtNode | call | 0x79f908 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79f908 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79f908 | 21 |
| expr_43 | ExprNode | (unique, 0x10000137, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x79f90c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | store | 0x79f910 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79f910 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_50 | StmtNode | load | 0x79f914 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79f918 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | call | 0x79f91c | 27 |
| expr_55 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000013f, 8), (unique, 0x10000147, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79f91c | 28 |
| expr_57 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79f91c | 29 |
| expr_59 | ExprNode | (unique, 0x10000147, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | store | 0x79f920 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x79f924 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79f924 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79f924 | 33 |
| expr_67 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79f924 | 34 |
| expr_69 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79f924 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79f924 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79f928 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000014f, 1), (const, 0xf0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x79f928 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x79f92c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x50, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x79f930 | 40 |
| expr_81 | ExprNode | None (ram, 0x79f948, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x79f938 | 41 |
| expr_83 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000150, 1), (const, 0x7, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x79f938 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000025, 1), (const, 0x20, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x79f938 | 43 |
| expr_87 | ExprNode | (unique, 0x10000150, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | store | 0x79f940 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000151, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x79f940 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79f940 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79f940 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79f940 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79f940 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010f, 8), (const, 0x5a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79f940 | 50 |
| expr_101 | ExprNode | (unique, 0x10000151, 1) (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x79f944 | 51 |
| expr_103 | ExprNode | None (ram, 0x79f94c, 1) | — | — |
| stmt_104 | StmtNode | return | 0x79f954 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x79f954 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x79f8d4 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79f8d4 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79f8d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x638, 8) | inferred |
| 4 | 0x79f8d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79f8d8 | if ((unique, 0x31600, 1)) goto (ram, 0x79f924, 1) |  | (ram, 0x79f924, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x79f8dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 7 | 0x79f8e8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79f8e8 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79f8e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x638, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009f, 8), (const, 0x638, 8) | inferred |
| 10 | 0x79f8ec | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x72, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x72, 4), (const,... | inferred |
| 11 | 0x79f8f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 12 | 0x79f8f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79f8f4 | if ((unique, 0x31600, 1)) goto (ram, 0x79f924, 1) |  | (ram, 0x79f924, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x79f8f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x79f8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 16 | 0x79f8fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79f8fc | if ((unique, 0x31600, 1)) goto (ram, 0x79f918, 1) |  | (ram, 0x79f918, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x79f900 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 19 | 0x79f908 | (ram, 0x32e120, 8)((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 20 | 0x79f908 | (unique, 0x1000012f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x79f908 | (unique, 0x10000137, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000137, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x79f90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 23 | 0x79f910 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x79f910 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 25 | 0x79f914 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x79f918 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x79f91c | (ram, 0x32e120, 8)((unique, 0x1000013f, 8), (unique, 0x10000147, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000013f, 8), (unique, 0x10000147, 8) | inferred |
| 28 | 0x79f91c | (unique, 0x1000013f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x79f91c | (unique, 0x10000147, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000147, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x79f920 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 31 | 0x79f924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x79f924 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79f924 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79f924 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 35 | 0x79f924 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 36 | 0x79f924 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x79f928 | (unique, 0x24300, 1) = int_and((unique, 0x1000014f, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x1000014f, 1), (const, 0xf0, 1) | inferred |
| 38 | 0x79f928 | (unique, 0x1000014f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000014f, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x79f92c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x50, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x50, 1) | inferred |
| 40 | 0x79f930 | if ((register, 0x108, 1)) goto (ram, 0x79f948, 1) |  | (ram, 0x79f948, 1), (register, 0x108, 1) | inferred |
| 41 | 0x79f938 | (unique, 0x10000025, 1) = int_and((unique, 0x10000150, 1), (const, 0x7, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000150, 1), (const, 0x7, 1) | inferred |
| 42 | 0x79f938 | (unique, 0x74700, 1) = int_or((unique, 0x10000025, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000025, 1), (const, 0x20, 1) | inferred |
| 43 | 0x79f938 | (unique, 0x10000150, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000150, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x79f940 | *((unique, 0xbc00, 8)) = (unique, 0x10000151, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000151, 1) | exact |
| 45 | 0x79f940 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79f940 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79f940 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79f940 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 49 | 0x79f940 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010f, 8), (const, 0x5a, 8) | inferred |
| 50 | 0x79f940 | (unique, 0x10000151, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000151, 1) | (unique, 0x74700, 1) | inferred |
| 51 | 0x79f944 | branch((ram, 0x79f94c, 1)) |  | (ram, 0x79f94c, 1) | inferred |
| 52 | 0x79f954 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x79f954 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x79f8c4\n0x79f8d8"]
    BB1["Block 1\n0x79f8dc\n0x79f8f4"]
    BB2["Block 2\n0x79f8f8\n0x79f8fc"]
    BB3["Block 3\n0x79f900\n0x79f914"]
    BB4["Block 4\n0x79f918\n0x79f920"]
    BB5["Block 5\n0x79f924\n0x79f930"]
    BB6["Block 6\n0x79f934\n0x79f944"]
    BB7["Block 7\n0x79f94c\n0x79f954"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f8c4 | 0x79f8d8 | 0 | 2 |
| 1 | 0x79f8dc | 0x79f8f4 | 1 | 2 |
| 2 | 0x79f8f8 | 0x79f8fc | 1 | 2 |
| 3 | 0x79f900 | 0x79f914 | 1 | 1 |
| 4 | 0x79f918 | 0x79f920 | 2 | 1 |
| 5 | 0x79f924 | 0x79f930 | 3 | 2 |
| 6 | 0x79f934 | 0x79f944 | 1 | 1 |
| 7 | 0x79f94c | 0x79f954 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x79f8c4\n0x79f8db"]
    BB1["Block 1\n0x79f8dc\n0x79f8f7"]
    BB2["Block 2\n0x79f8f8\n0x79f8ff"]
    BB3["Block 3\n0x79f900\n0x79f917"]
    BB4["Block 4\n0x79f918\n0x79f923"]
    BB5["Block 5\n0x79f924\n0x79f933"]
    BB6["Block 6\n0x79f934\n0x79f947"]
    BB7["Block 7\n0x79f948\n0x79f94b"]
    BB8["Block 8\n0x79f94c\n0x79f957"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f8c4 | 0x79f8db | 6 |
| 1 | 0x79f8dc | 0x79f8f7 | 7 |
| 2 | 0x79f8f8 | 0x79f8ff | 2 |
| 3 | 0x79f900 | 0x79f917 | 6 |
| 4 | 0x79f918 | 0x79f923 | 3 |
| 5 | 0x79f924 | 0x79f933 | 4 |
| 6 | 0x79f934 | 0x79f947 | 5 |
| 7 | 0x79f948 | 0x79f94b | 1 |
| 8 | 0x79f94c | 0x79f957 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BreakTowLink["BreakTowLink"]
    AddAudioEvent_callee["AddAudioEvent"]
    BreakTowLink -->|"call"| AddAudioEvent_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    BreakTowLink -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    BreakTowLink -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x79f8ec` | No | Yes | AddAudioEvent |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x79f908` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x79f91c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885558` | — | — | INDIRECTION | No | Yes |
| `0x905db0` | — | — | DATA | No | Yes |
| `0x93d000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::BreakTowLink | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
