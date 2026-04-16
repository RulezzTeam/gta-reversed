# Function: `CheckCollision_SimpleCar`

> **Qualified Name:** `CPhysical::CheckCollision_SimpleCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2db0` |
| **Signature** | `bool CheckCollision_SimpleCar(CPhysical * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x5e2db0` .. `0x5e2e2f` |

## Function Metadata

**Comment:**

Physical.cpp:1623
DWARF DIE: a2ad3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CheckCollision_SimpleCar(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2db0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool CheckCollision_SimpleCar(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ProcessCollisionSectorList_SimpleCar @ 0x5e44c0 | CPhysical
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1623
   DWARF DIE: a2ad3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CheckCollision_SimpleCar(CPhysical * this) */

bool __thiscall CPhysical::CheckCollision_SimpleCar(CPhysical *this)

{
  bool bVar1;
  CEntryInfoNode *pCVar2;
  
                    /* Unresolved local var: CEntryInfoNode * pInfoNode@[???] */
                    /* Begin: inline void SetCollisionProcessed(CEntity * this, bool
                       bCollisionProcessed) */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  (this->super_CEntity).m_nFlags =
       (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xfffffffffffffffd);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  pCVar2 = (this->m_listEntryInfo).m_pHead;
  while( true ) {
    if (pCVar2 == (CEntryInfoNode *)0x0) {
      return false;
    }
    bVar1 = ProcessCollisionSectorList_SimpleCar(this,(pCVar2->m_pSector).m_pRepeatSector);
    if (bVar1) break;
    pCVar2 = pCVar2->m_pNext;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e2dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5e2dc0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e2dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e2dcc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000071, 8), (const, 0xfffffffffffffffd, 8)` | Bitwise AND |
| 4 | `0x5e2dcc` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x5e2dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 6 | `0x5e2dd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5e2dd0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e2dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e2dd0` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x5e2ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 11 | `0x5e2de0` | **CBRANCH** | `` | `(ram, 0x5e2dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5e2de4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x5e2de8` | **BRANCH** | `` | `(ram, 0x5e2df4, 1)` | Unconditional jump to target address |
| 14 | `0x5e2dec` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 15 | `0x5e2dec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e2df0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 17 | `0x5e2df4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5e2df8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 19 | `0x5e2df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e2df8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e2dfc` | **INT_EQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x5e2dfc` | **CBRANCH** | `` | `(ram, 0x5e2e18, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5e2dfc` | **MULTIEQUAL** | `(unique, 0x10000017, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5e2dfc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5e2e00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 26 | `0x5e2e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000017, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e2e00` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e2e08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e44c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x5e2e08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5e2e0c` | **CBRANCH** | `` | `(ram, 0x5e2e20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5e2e10` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5e2e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000017, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e2e24` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 34 | `0x5e2e2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x5e2e2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x5e2e2c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 37 | `0x5e2e2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x5e2e2c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 39 | `0x5e2e2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 281 | 218 |
| pCVar2 | (unique, 0x10000017, 8) | ? | — | 57 | 284 | 227 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 56 | 262 | 206 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 70 | 262 | 192 |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 68 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000017, 8) | 0x5e2dfc | INT_EQUAL@0x5e2dfc, PTRSUB@0x5e2e00, PTRSUB@0x5e2e10 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2db0 | — |
| block_1 | BlockNode | B1 | 0x5e2dec | — |
| block_2 | BlockNode | B2 | 0x5e2de4 | — |
| block_3 | BlockNode | B3 | 0x5e2df4 | — |
| block_4 | BlockNode | B4 | 0x5e2dfc | — |
| block_5 | BlockNode | B5 | 0x5e2e18 | — |
| block_6 | BlockNode | B6 | 0x5e2e00 | — |
| block_7 | BlockNode | B7 | 0x5e2e20 | — |
| block_8 | BlockNode | B8 | 0x5e2e10 | — |
| stmt_0 | StmtNode | load | 0x5e2dc0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e2dc0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e2dc0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e2dcc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000071, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e2dcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5e2dd0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e2dd0 | 6 |
| expr_13 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e2dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e2dd0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e2dd0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e2ddc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5e2de0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5e2dec, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e2de4 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x5e2de8 | 13 |
| expr_27 | ExprNode | None (ram, 0x5e2df4, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5e2dec | 14 |
| expr_29 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e2dec | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e2df0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e2df4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_36 | StmtNode | load | 0x5e2df8 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e2df8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e2df8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e2dfc | 21 |
| expr_43 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5e2dfc | 22 |
| expr_45 | ExprNode | None (ram, 0x5e2e18, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e2dfc | 23 |
| expr_47 | ExprNode | (unique, 0x10000017, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e2dfc | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_50 | StmtNode | load | 0x5e2e00 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e2e00 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000017, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e2e00 | 27 |
| expr_55 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5e2e08 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x5e44c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5e2e08 | 29 |
| expr_59 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5e2e0c | 30 |
| expr_61 | ExprNode | None (ram, 0x5e2e20, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5e2e10 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e2e10 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000017, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e2e24 | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_68 | StmtNode | return | 0x5e2e2c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e2e2c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e2e2c | 36 |
| expr_73 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e2e2c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e2e2c | 38 |
| expr_77 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_78 | StmtNode | return | 0x5e2e2c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e2dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5e2dc0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e2dc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x28, 8) | inferred |
| 3 | 0x5e2dcc | (register, 0x4040, 8) = int_and((unique, 0x10000071, 8), (const, 0xfffffffffffffffd, 8)) | (register, 0x4040, 8) | (unique, 0x10000071, 8), (const, 0xfffffffffffffffd, 8) | inferred |
| 4 | 0x5e2dcc | (unique, 0x10000071, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x5e2dd0 | *((unique, 0xc200, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | exact |
| 6 | 0x5e2dd0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1c, 4) | inferred |
| 7 | 0x5e2dd0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5e2dd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0x28, 8) | inferred |
| 9 | 0x5e2dd0 | (unique, 0x10000079, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x5e2ddc | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 11 | 0x5e2de0 | if ((register, 0x108, 1)) goto (ram, 0x5e2dec, 1) |  | (ram, 0x5e2dec, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5e2de4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 13 | 0x5e2de8 | branch((ram, 0x5e2df4, 1)) |  | (ram, 0x5e2df4, 1) | inferred |
| 14 | 0x5e2dec | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 15 | 0x5e2dec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5d, 4) | inferred |
| 16 | 0x5e2df0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 17 | 0x5e2df4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 18 | 0x5e2df8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 19 | 0x5e2df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 20 | 0x5e2df8 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e2dfc | (unique, 0x1000001f, 1) = int_equal((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 1) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e2dfc | if ((unique, 0x1000001f, 1)) goto (ram, 0x5e2e18, 1) |  | (ram, 0x5e2e18, 1), (unique, 0x1000001f, 1) | inferred |
| 23 | 0x5e2dfc | (unique, 0x10000017, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000017, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x5e2dfc | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 25 | 0x5e2e00 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 26 | 0x5e2e00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000017, 8), (const, 0x10, 8) | inferred |
| 27 | 0x5e2e00 | (unique, 0x10000081, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000081, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 28 | 0x5e2e08 | (register, 0x4000, 1) = (ram, 0x5e44c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x5e44c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x5e2e08 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3f, 4) | inferred |
| 30 | 0x5e2e0c | if ((register, 0x4000, 1)) goto (ram, 0x5e2e20, 1) |  | (ram, 0x5e2e20, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x5e2e10 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5e2e10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000017, 8), (const, 0x20, 8) | inferred |
| 33 | 0x5e2e24 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 34 | 0x5e2e2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x5e2e2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x5e2e2c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 37 | 0x5e2e2c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x5e2e2c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 39 | 0x5e2e2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2db0\n0x5e2de0"]
    BB1["Block 1\n0x5e2dec\n0x5e2df0"]
    BB2["Block 2\n0x5e2de4\n0x5e2de8"]
    BB3["Block 3\n0x5e2df4\n0x5e2dfc"]
    BB4["Block 4\n0x5e2dfc\n0x5e2dfc"]
    BB5["Block 5\n0x5e2e18\n0x5e2e2c"]
    BB6["Block 6\n0x5e2e00\n0x5e2e0c"]
    BB7["Block 7\n0x5e2e20\n0x5e2e2c"]
    BB8["Block 8\n0x5e2e10\n0x5e2e14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2db0 | 0x5e2de0 | 0 | 2 |
| 1 | 0x5e2dec | 0x5e2df0 | 1 | 1 |
| 2 | 0x5e2de4 | 0x5e2de8 | 1 | 1 |
| 3 | 0x5e2df4 | 0x5e2dfc | 2 | 1 |
| 4 | 0x5e2dfc | 0x5e2dfc | 2 | 2 |
| 5 | 0x5e2e18 | 0x5e2e2c | 1 | 0 |
| 6 | 0x5e2e00 | 0x5e2e0c | 1 | 2 |
| 7 | 0x5e2e20 | 0x5e2e2c | 1 | 0 |
| 8 | 0x5e2e10 | 0x5e2e14 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2db0\n0x5e2de3"]
    BB1["Block 1\n0x5e2de4\n0x5e2deb"]
    BB2["Block 2\n0x5e2dec\n0x5e2df3"]
    BB3["Block 3\n0x5e2df4\n0x5e2dff"]
    BB4["Block 4\n0x5e2e00\n0x5e2e0f"]
    BB5["Block 5\n0x5e2e10\n0x5e2e17"]
    BB6["Block 6\n0x5e2e18\n0x5e2e1f"]
    BB7["Block 7\n0x5e2e20\n0x5e2e23"]
    BB8["Block 8\n0x5e2e24\n0x5e2e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2db0 | 0x5e2de3 | 13 |
| 1 | 0x5e2de4 | 0x5e2deb | 2 |
| 2 | 0x5e2dec | 0x5e2df3 | 2 |
| 3 | 0x5e2df4 | 0x5e2dff | 3 |
| 4 | 0x5e2e00 | 0x5e2e0f | 4 |
| 5 | 0x5e2e10 | 0x5e2e17 | 2 |
| 6 | 0x5e2e18 | 0x5e2e1f | 2 |
| 7 | 0x5e2e20 | 0x5e2e23 | 1 |
| 8 | 0x5e2e24 | 0x5e2e2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x5e44c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCollision_SimpleCar["CheckCollision_SimpleCar"]
    ClearScanCodes_callee["ClearScanCodes"]
    CheckCollision_SimpleCar -->|"call"| ClearScanCodes_callee
    ProcessCollisionSectorList_SimpleCar_callee["ProcessCollisionSectorList_SimpleCar"]
    CheckCollision_SimpleCar -->|"call"| ProcessCollisionSectorList_SimpleCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5e2dec` | No | Yes | ClearScanCodes |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` | `0x5e2e08` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e38` | — | — | INDIRECTION | No | Yes |
| `0x8d1a00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::CheckCollision_SimpleCar | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
