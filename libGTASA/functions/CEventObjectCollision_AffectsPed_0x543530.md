# Function: `AffectsPed`

> **Qualified Name:** `CEventObjectCollision::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543530` |
| **Signature** | `bool AffectsPed(CEventObjectCollision * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventObjectCollision` |
| **Class** | `CEventObjectCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x543530` .. `0x543583` |

## Function Metadata

**Comment:**

Events.cpp:1416
DWARF DIE: 7b05b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventObjectCollision * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543530
 * Qualified namespace: CEventObjectCollision
 * Class / struct (namespace): CEventObjectCollision
 * Signature: bool AffectsPed(CEventObjectCollision * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CEventObjectCollision * | CEventObjectCollision
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1416
   DWARF DIE: 7b05b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventObjectCollision * this, CPed * pPed) */

bool __thiscall CEventObjectCollision::AffectsPed(CEventObjectCollision *this,CPed *pPed)

{
  bool bVar1;
  
  if (((((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0) &&
       (this->m_pObject != (CObject *)0x0)) &&
      ((*(byte *)&(this->m_pObject->super_CPhysical).m_nPhysicalFlags >> 5 & 1) == 0)) &&
     (bVar1 = CPed::IsPlayer(pPed), !bVar1)) {
    bVar1 = CPed::IsAlive(pPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x543540` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x543540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000017, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x543544` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x543544` | **CBRANCH** | `` | `(ram, 0x543558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x543554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x543554` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x543558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x543558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54355c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x54355c` | **CBRANCH** | `` | `(ram, 0x543548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x543560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 12 | `0x543560` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x543560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x543560` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 15 | `0x543564` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x543564` | **CBRANCH** | `` | `(ram, 0x543548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x543564` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x543564` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x54356c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x543570` | **CBRANCH** | `` | `(ram, 0x543548, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 21 | `0x543570` | **BOOL_NEGATE** | `(unique, 0x10000016, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x543580` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x543580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x543580` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 132 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 129 | 81 |
| bVar1 | (register, 0x4000, 1) | ? | — | 64 | 96 | 32 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 130 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventObjectCollision * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543530 | — |
| block_1 | BlockNode | B1 | 0x543558 | — |
| block_2 | BlockNode | B2 | 0x543560 | — |
| block_3 | BlockNode | B3 | 0x543568 | — |
| block_4 | BlockNode | B4 | 0x543574 | — |
| block_5 | BlockNode | B5 | 0x543548 | — |
| stmt_0 | StmtNode | load | 0x543540 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x543540 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543540 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000017, 8), (const, 0x150, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x543544 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x543544 | 4 |
| expr_9 | ExprNode | None (ram, 0x543558, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | return | 0x543554 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x543554 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x543558 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x543558 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54355c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x54355c | 10 |
| expr_21 | ExprNode | None (ram, 0x543548, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x543560 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x543560 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x543560 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002f, 8), (const, 0x64, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x543560 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x543564 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x543564 | 16 |
| expr_33 | ExprNode | None (ram, 0x543548, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x543564 | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x543564 | 18 |
| expr_37 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x54356c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x543570 | 20 |
| expr_41 | ExprNode | None (ram, 0x543548, 1), (unique, 0x10000016, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x543570 | 21 |
| expr_43 | ExprNode | (unique, 0x10000016, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | call | 0x543580 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | return | 0x543580 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x543580 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x543540 | (unique, 0x10000017, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x543540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000017, 8), (const, 0x150, 8) | inferred |
| 3 | 0x543544 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x543544 | if ((unique, 0x31600, 1)) goto (ram, 0x543558, 1) |  | (ram, 0x543558, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x543554 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x543554 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x543558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x543558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x54355c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54355c | if ((unique, 0x31600, 1)) goto (ram, 0x543548, 1) |  | (ram, 0x543548, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x543560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 12 | 0x543560 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x543560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002f, 8), (const, 0x64, 8) | inferred |
| 14 | 0x543560 | (unique, 0x1000004f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000004f, 8) | (unique, 0xbc00, 8) | inferred |
| 15 | 0x543564 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 16 | 0x543564 | if ((unique, 0x30c00, 1)) goto (ram, 0x543548, 1) |  | (ram, 0x543548, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x543564 | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 18 | 0x543564 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 19 | 0x54356c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x543570 | if ((unique, 0x10000016, 1)) goto (ram, 0x543548, 1) |  | (ram, 0x543548, 1), (unique, 0x10000016, 1) | inferred |
| 21 | 0x543570 | (unique, 0x10000016, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000016, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x543580 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x543580 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x543580 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x543530\n0x543544"]
    BB1["Block 1\n0x543558\n0x54355c"]
    BB2["Block 2\n0x543560\n0x543564"]
    BB3["Block 3\n0x543568\n0x543570"]
    BB4["Block 4\n0x543574\n0x543580"]
    BB5["Block 5\n0x543548\n0x543554"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543530 | 0x543544 | 0 | 2 |
| 1 | 0x543558 | 0x54355c | 1 | 2 |
| 2 | 0x543560 | 0x543564 | 1 | 2 |
| 3 | 0x543568 | 0x543570 | 1 | 2 |
| 4 | 0x543574 | 0x543580 | 1 | 0 |
| 5 | 0x543548 | 0x543554 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x543530\n0x543547"]
    BB1["Block 1\n0x543548\n0x543557"]
    BB2["Block 2\n0x543558\n0x54355f"]
    BB3["Block 3\n0x543560\n0x543567"]
    BB4["Block 4\n0x543568\n0x543573"]
    BB5["Block 5\n0x543574\n0x543583"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543530 | 0x543547 | 6 |
| 1 | 0x543548 | 0x543557 | 4 |
| 2 | 0x543558 | 0x54355f | 2 |
| 3 | 0x543560 | 0x543567 | 2 |
| 4 | 0x543568 | 0x543573 | 3 |
| 5 | 0x543574 | 0x543583 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventObjectCollision * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54356c` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x543580` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8741d8` | — | — | INDIRECTION | No | Yes |
| `0x8bedf8` | — | — | DATA | No | Yes |
| `0x92cee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventObjectCollision::AffectsPed | CEventObjectCollision | WRITE | Yes | Yes |

## Class Context: `CEventObjectCollision`

```mermaid
classDiagram
    class CEventObjectCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        ~CEventObjectCollision()
        CEventObjectCollision()
        IsHeadOnCollision()
        CEventObjectCollision()
        virtual ~CEventObjectCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cea0`
