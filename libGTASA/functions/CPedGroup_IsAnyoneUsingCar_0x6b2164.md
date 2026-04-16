# Function: `IsAnyoneUsingCar`

> **Qualified Name:** `CPedGroup::IsAnyoneUsingCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2164` |
| **Signature** | `bool IsAnyoneUsingCar(CPedGroup * this, CVehicle * vehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6b2164` .. `0x6b2207` |

## Function Metadata

**Comment:**

PedGroup.cpp:3683
DWARF DIE: db7583
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsAnyoneUsingCar(CPedGroup * this, CVehicle * vehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2164
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: bool IsAnyoneUsingCar(CPedGroup * this, CVehicle * vehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3683
   DWARF DIE: db7583
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsAnyoneUsingCar(CPedGroup * this, CVehicle * vehicle) */

bool __thiscall CPedGroup::IsAnyoneUsingCar(CPedGroup *this,CVehicle *vehicle)

{
  CTask *pCVar1;
  long lVar2;
  long lVar3;
  CPed *pCVar4;
  
                    /* Unresolved local var: int i@[???] */
  lVar3 = 3;
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTaskComplexEnterCarAsDriver * pDriverTask@[???]
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pPassengerTask@[???]
                        */
  while ((pCVar4 = (this->m_membership).m_pMembers[lVar3 + -3], pCVar4 == (CPed *)0x0 ||
         ((((pCVar4->m_pMyVehicle == (CVehicle *)0x0 || (pCVar4->m_pMyVehicle != vehicle)) ||
           (((uint)*(undefined8 *)&pCVar4->m_nPedFlags >> 8 & 1) == 0)) &&
          (((pCVar1 = CPedIntelligence::FindTaskByType(pCVar4->m_pPedIntelligence,0x2bd),
            pCVar1 == (CTask *)0x0 || ((CVehicle *)pCVar1[1].m_pParent != vehicle)) &&
           ((pCVar1 = CPedIntelligence::FindTaskByType(pCVar4->m_pPedIntelligence,700),
            pCVar1 == (CTask *)0x0 || ((CVehicle *)pCVar1[1].m_pParent != vehicle))))))))) {
    lVar2 = lVar3 + -3;
    lVar3 = lVar3 + 1;
    if (6 < lVar2) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b217c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1 | `0x6b2180` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6b2180` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6b2180` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b2180` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b2180` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 6 | `0x6b2180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6b2184` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6b2184` | **CBRANCH** | `` | `(ram, 0x6b21dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b2188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6b2188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b218c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x6b218c` | **CBRANCH** | `` | `(ram, 0x6b21a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b2190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6b2194` | **CBRANCH** | `` | `(ram, 0x6b21a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6b2198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b219c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 17 | `0x6b219c` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6b21a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x6b21a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x6b21a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x6b21a0` | **CBRANCH** | `` | `(ram, 0x6b21f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b21a0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x6b21a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6b21a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b21ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4)` | Direct function call |
| 26 | `0x6b21b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x6b21b0` | **CBRANCH** | `` | `(ram, 0x6b21c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b21b4` | **LOAD** | `(unique, 0x100000c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6b21b4` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b21b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b21b4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 32 | `0x6b21b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6b21bc` | **CBRANCH** | `` | `(ram, 0x6b21f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b21c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6b21c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b21c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4)` | Direct function call |
| 37 | `0x6b21cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6b21cc` | **CBRANCH** | `` | `(ram, 0x6b21dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6b21d0` | **LOAD** | `(unique, 0x100000ce, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6b21d0` | **PTRADD** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6b21d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b21d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 43 | `0x6b21d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6b21d8` | **CBRANCH** | `` | `(ram, 0x6b21f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b21dc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 46 | `0x6b21e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x6b21e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 48 | `0x6b21e8` | **CBRANCH** | `` | `(ram, 0x6b2180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b2204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x6b2204` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x6b2204` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x6b2204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 34 | 386 | 352 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 108 | 310 | 202 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 104 | 381 | 277 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 29 | 310 | 281 |
| lVar2 | (register, 0x4040, 8) | ? | — | 104 | 122 | 18 |
| this | (register, 0x4000, 8) | ? | — | 372 | 372 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 70 | 374 | 304 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 89 | 376 | 287 |
| vehicle | (register, 0x4008, 8) | ? | — | 45 | 98 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |
| vehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x6b2180 | INT_ADD@0x6b2180, INT_ADD@0x6b21dc, INT_ADD@0x6b21e0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2164 | — |
| block_1 | BlockNode | B1 | 0x6b2180 | — |
| block_2 | BlockNode | B2 | 0x6b2188 | — |
| block_3 | BlockNode | B3 | 0x6b2190 | — |
| block_4 | BlockNode | B4 | 0x6b2198 | — |
| block_5 | BlockNode | B5 | 0x6b21a4 | — |
| block_6 | BlockNode | B6 | 0x6b21b4 | — |
| block_7 | BlockNode | B7 | 0x6b21c0 | — |
| block_8 | BlockNode | B8 | 0x6b21d0 | — |
| block_9 | BlockNode | B9 | 0x6b21dc | — |
| block_10 | BlockNode | B10 | 0x6b21ec | — |
| block_11 | BlockNode | B11 | 0x6b21f4 | — |
| stmt_0 | StmtNode | assignment | 0x6b217c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6b2180 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2180 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b2180 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2180 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2180 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2180 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2184 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6b2184 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b21dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6b2188 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2188 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x708, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b218c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b218c | 12 |
| expr_25 | ExprNode | None (ram, 0x6b21a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2190 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6b2194 | 14 |
| expr_29 | ExprNode | None (ram, 0x6b21a4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b2198 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6b219c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b219c | 17 |
| expr_35 | ExprNode | (unique, 0x100000be, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b21a0 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b21a0 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b21a0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6b21a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b21f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b21a0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6b21a4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b21a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6b21ac | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b21b0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b21b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b21c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6b21b4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b21b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b21b4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b21b4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b21b8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b21bc | 33 |
| expr_67 | ExprNode | None (ram, 0x6b21f4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6b21c0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b21c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6b21c8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_74 | StmtNode | assignment | 0x6b21cc | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6b21cc | 38 |
| expr_77 | ExprNode | None (ram, 0x6b21dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6b21d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ce, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b21d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b21d0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b21d0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b21d4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6b21d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b21f4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b21dc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b21e0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b21e8 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (const, 0x6, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6b21e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x6b2180, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | return | 0x6b2204 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2204 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2204 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | return | 0x6b2204 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b217c | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 1 | 0x6b2180 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6b2180 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6b2180 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6b2180 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6b2180 | (unique, 0x1000008e, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x1000008e, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 6 | 0x6b2180 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6b2184 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b2184 | if ((unique, 0x31600, 1)) goto (ram, 0x6b21dc, 1) |  | (ram, 0x6b21dc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6b2188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6b2188 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x708, 8) | inferred |
| 11 | 0x6b218c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b218c | if ((unique, 0x31600, 1)) goto (ram, 0x6b21a4, 1) |  | (ram, 0x6b21a4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6b2190 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6b2194 | if ((register, 0x108, 1)) goto (ram, 0x6b21a4, 1) |  | (ram, 0x6b21a4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6b2198 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x584, 8) | inferred |
| 16 | 0x6b219c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 17 | 0x6b219c | (unique, 0x100000be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000be, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6b21a0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 19 | 0x6b21a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x6b21a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6b21a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b21f4, 1) |  | (ram, 0x6b21f4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6b21a0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 23 | 0x6b21a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6b21a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x538, 8) | inferred |
| 25 | 0x6b21ac | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4) | inferred |
| 26 | 0x6b21b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b21b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b21c0, 1) |  | (ram, 0x6b21c0, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6b21b4 | (unique, 0x100000c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6b21b4 | (unique, 0x10000056, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6b21b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b21b4 | (register, 0x4040, 8) = cast((unique, 0x100000c6, 8)) | (register, 0x4040, 8) | (unique, 0x100000c6, 8) | inferred |
| 32 | 0x6b21b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6b21bc | if ((register, 0x108, 1)) goto (ram, 0x6b21f4, 1) |  | (ram, 0x6b21f4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6b21c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6b21c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x538, 8) | inferred |
| 36 | 0x6b21c8 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4) | inferred |
| 37 | 0x6b21cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b21cc | if ((unique, 0x31600, 1)) goto (ram, 0x6b21dc, 1) |  | (ram, 0x6b21dc, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6b21d0 | (unique, 0x100000ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ce, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6b21d0 | (unique, 0x10000066, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6b21d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b21d0 | (register, 0x4040, 8) = cast((unique, 0x100000ce, 8)) | (register, 0x4040, 8) | (unique, 0x100000ce, 8) | inferred |
| 43 | 0x6b21d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x6b21d8 | if ((register, 0x108, 1)) goto (ram, 0x6b21f4, 1) |  | (ram, 0x6b21f4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6b21dc | (register, 0x4040, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffffd, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 46 | 0x6b21e0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 47 | 0x6b21e8 | (unique, 0x2400, 1) = int_sless((const, 0x6, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x6, 8), (register, 0x4040, 8) | inferred |
| 48 | 0x6b21e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b2180, 1) |  | (ram, 0x6b2180, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x6b2204 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x6b2204 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x6b2204 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x6b2204 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2164\n0x6b217c"]
    BB1["Block 1\n0x6b2180\n0x6b2184"]
    BB2["Block 2\n0x6b2188\n0x6b218c"]
    BB3["Block 3\n0x6b2190\n0x6b2194"]
    BB4["Block 4\n0x6b2198\n0x6b21a0"]
    BB5["Block 5\n0x6b21a4\n0x6b21b0"]
    BB6["Block 6\n0x6b21b4\n0x6b21bc"]
    BB7["Block 7\n0x6b21c0\n0x6b21cc"]
    BB8["Block 8\n0x6b21d0\n0x6b21d8"]
    BB9["Block 9\n0x6b21dc\n0x6b21e8"]
    BB10["Block 10\n0x6b21ec\n0x6b2204"]
    BB11["Block 11\n0x6b21f4\n0x6b2204"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2164 | 0x6b217c | 0 | 1 |
| 1 | 0x6b2180 | 0x6b2184 | 2 | 2 |
| 2 | 0x6b2188 | 0x6b218c | 1 | 2 |
| 3 | 0x6b2190 | 0x6b2194 | 1 | 2 |
| 4 | 0x6b2198 | 0x6b21a0 | 1 | 2 |
| 5 | 0x6b21a4 | 0x6b21b0 | 3 | 2 |
| 6 | 0x6b21b4 | 0x6b21bc | 1 | 2 |
| 7 | 0x6b21c0 | 0x6b21cc | 2 | 2 |
| 8 | 0x6b21d0 | 0x6b21d8 | 1 | 2 |
| 9 | 0x6b21dc | 0x6b21e8 | 3 | 2 |
| 10 | 0x6b21ec | 0x6b2204 | 1 | 0 |
| 11 | 0x6b21f4 | 0x6b2204 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2164\n0x6b217f"]
    BB1["Block 1\n0x6b2180\n0x6b2187"]
    BB2["Block 2\n0x6b2188\n0x6b218f"]
    BB3["Block 3\n0x6b2190\n0x6b2197"]
    BB4["Block 4\n0x6b2198\n0x6b21a3"]
    BB5["Block 5\n0x6b21a4\n0x6b21b3"]
    BB6["Block 6\n0x6b21b4\n0x6b21bf"]
    BB7["Block 7\n0x6b21c0\n0x6b21cf"]
    BB8["Block 8\n0x6b21d0\n0x6b21db"]
    BB9["Block 9\n0x6b21dc\n0x6b21eb"]
    BB10["Block 10\n0x6b21ec\n0x6b21f3"]
    BB11["Block 11\n0x6b21f4\n0x6b21f7"]
    BB12["Block 12\n0x6b21f8\n0x6b2207"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2164 | 0x6b217f | 7 |
| 1 | 0x6b2180 | 0x6b2187 | 2 |
| 2 | 0x6b2188 | 0x6b218f | 2 |
| 3 | 0x6b2190 | 0x6b2197 | 2 |
| 4 | 0x6b2198 | 0x6b21a3 | 3 |
| 5 | 0x6b21a4 | 0x6b21b3 | 4 |
| 6 | 0x6b21b4 | 0x6b21bf | 3 |
| 7 | 0x6b21c0 | 0x6b21cf | 4 |
| 8 | 0x6b21d0 | 0x6b21db | 3 |
| 9 | 0x6b21dc | 0x6b21eb | 4 |
| 10 | 0x6b21ec | 0x6b21f3 | 2 |
| 11 | 0x6b21f4 | 0x6b21f7 | 1 |
| 12 | 0x6b21f8 | 0x6b2207 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAnyoneUsingCar["IsAnyoneUsingCar"]
    IsAnyoneUsingCar_caller["IsAnyoneUsingCar"]
    IsAnyoneUsingCar_caller --> IsAnyoneUsingCar
    FindTaskByType_callee["FindTaskByType"]
    IsAnyoneUsingCar -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    IsAnyoneUsingCar -->|"call"| FindTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAnyoneUsingCar` | `CPedGroup` | `0x32f0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6b21ac` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6b21c8` | No | Yes | FindTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948920` | — | — | DATA | No | Yes |
| `0x32f0ec` | CPedGroup::IsAnyoneUsingCar | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d710` | — | — | INDIRECTION | No | Yes |
| `0x8e5308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroup::IsAnyoneUsingCar | CPedGroup | WRITE | Yes | Yes |

## Class Context: `CPedGroup`

```mermaid
classDiagram
    class CPedGroup {
        CPed * m_lastPedRespondedTo
        bool8 m_followLeader
        CPedGroupMembership m_membership
        CPedGroupIntelligence m_intelligence
        int8 m_iGroupCreatedBy
        GetClosestGroupPed()
        Process()
        FindDistanceToFurthestMember()
        PlayerGaveCommand_Attack()
        FindDistanceToNearestMember()
    }
    note "No inheritance relations found"
```

