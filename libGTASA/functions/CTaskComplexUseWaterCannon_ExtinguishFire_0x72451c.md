# Function: `ExtinguishFire`

> **Qualified Name:** `CTaskComplexUseWaterCannon::ExtinguishFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72451c` |
| **Signature** | `bool ExtinguishFire(CTaskComplexUseWaterCannon * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseWaterCannon` |
| **Class** | `CTaskComplexUseWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x72451c` .. `0x724567` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1644
DWARF DIE: f6f3fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ExtinguishFire(CTaskComplexUseWaterCannon * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72451c
 * Qualified namespace: CTaskComplexUseWaterCannon
 * Class / struct (namespace): CTaskComplexUseWaterCannon
 * Signature: bool ExtinguishFire(CTaskComplexUseWaterCannon * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireTruckControl @ 0x31f330 | CAutomobile
 * TYPE: CTaskComplexUseWaterCannon * | CTaskComplexUseWaterCannon
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1644
   DWARF DIE: f6f3fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ExtinguishFire(CTaskComplexUseWaterCannon * this, CPed * pPed) */

bool __thiscall
CTaskComplexUseWaterCannon::ExtinguishFire(CTaskComplexUseWaterCannon *this,CPed *pPed)

{
  if (((byte)(((CAutomobile *)pPed->m_pMyVehicle)->super_CVehicle).super_CPhysical.super_CEntity.
             m_info & 0xf8) != 0x18) {
    return true;
  }
  if ((undefined1  [56])((undefined1  [56])*this->m_pFire & (undefined1  [56])0x1) ==
      (undefined1  [56])0x0) {
    return true;
  }
  CAutomobile::FireTruckControl((CAutomobile *)pPed->m_pMyVehicle,this->m_pFire);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72451c` | **LOAD** | `(unique, 0x10000097, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72451c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72451c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 3 | `0x724520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x724520` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724520` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x724520` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x724524` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000009f, 1), (const, 0xf8, 1)` | Bitwise AND |
| 9 | `0x724524` | **CAST** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x724528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 11 | `0x72452c` | **CBRANCH** | `` | `(ram, 0x724544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x724530` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x724530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x724534` | **LOAD** | `(unique, 0x1000005f, 56)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 15 | `0x724538` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d8, 1), (const, 0x0, 56)` | Integer equality comparison (==) |
| 16 | `0x724538` | **CBRANCH** | `` | `(ram, 0x72454c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x724538` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x100000a0, 56), (const, 0x1, 56)` | Bitwise AND |
| 18 | `0x724538` | **CAST** | `(unique, 0x100000a0, 56)` | `(unique, 0x1000005f, 56)` | Type cast without changing bit representation |
| 19 | `0x724538` | **CAST** | `(unique, 0x100000d8, 1)` | `(unique, 0x10000015, 1)` | Type cast without changing bit representation |
| 20 | `0x724540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x724540` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x724548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x724548` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x724558` | **CALL** | `` | `(ram, 0x31f330, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x724564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x724564` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 89 | 89 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseWaterCannon * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72451c | — |
| block_1 | BlockNode | B1 | 0x724544 | — |
| block_2 | BlockNode | B2 | 0x724530 | — |
| block_3 | BlockNode | B3 | 0x72454c | — |
| block_4 | BlockNode | B4 | 0x72453c | — |
| stmt_0 | StmtNode | load | 0x72451c | 0 |
| expr_1 | ExprNode | (unique, 0x10000097, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72451c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72451c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000097, 8) | — | — |
| stmt_6 | StmtNode | load | 0x724520 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724520 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x724520 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724520 | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x724520 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x724524 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000009f, 1), (const, 0xf8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x724524 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x724528 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x72452c | 11 |
| expr_23 | ExprNode | None (ram, 0x724544, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x724530 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724530 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x724534 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005f, 56) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724538 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d8, 1), (const, 0x0, 56) | — | — |
| stmt_32 | StmtNode | branch | 0x724538 | 16 |
| expr_33 | ExprNode | None (ram, 0x72454c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x724538 | 17 |
| expr_35 | ExprNode | (unique, 0x10000015, 1) (unique, 0x100000a0, 56), (const, 0x1, 56) | — | — |
| stmt_36 | StmtNode | assignment | 0x724538 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 56) (unique, 0x1000005f, 56) | — | — |
| stmt_38 | StmtNode | assignment | 0x724538 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x10000015, 1) | — | — |
| stmt_40 | StmtNode | return | 0x724540 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x724540 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | return | 0x724548 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x724548 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x724558 | 24 |
| expr_49 | ExprNode | None (ram, 0x31f330, 8), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | return | 0x724564 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x724564 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72451c | (unique, 0x10000097, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72451c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x72451c | (register, 0x4040, 8) = cast((unique, 0x10000097, 8)) | (register, 0x4040, 8) | (unique, 0x10000097, 8) | inferred |
| 3 | 0x724520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x724520 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x724520 | (unique, 0x10000037, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x724520 | (unique, 0x10000047, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 7 | 0x724520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x724524 | (unique, 0x24300, 1) = int_and((unique, 0x1000009f, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000009f, 1), (const, 0xf8, 1) | inferred |
| 9 | 0x724524 | (unique, 0x1000009f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x724528 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 11 | 0x72452c | if ((register, 0x108, 1)) goto (ram, 0x724544, 1) |  | (ram, 0x724544, 1), (register, 0x108, 1) | inferred |
| 12 | 0x724530 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x724530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x724534 | (unique, 0x1000005f, 56) = *((const, 0x1b1, 4)) | (unique, 0x1000005f, 56) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 15 | 0x724538 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d8, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x100000d8, 1), (const, 0x0, 56) | inferred |
| 16 | 0x724538 | if ((unique, 0x30c00, 1)) goto (ram, 0x72454c, 1) |  | (ram, 0x72454c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x724538 | (unique, 0x10000015, 1) = int_and((unique, 0x100000a0, 56), (const, 0x1, 56)) | (unique, 0x10000015, 1) | (unique, 0x100000a0, 56), (const, 0x1, 56) | inferred |
| 18 | 0x724538 | (unique, 0x100000a0, 56) = cast((unique, 0x1000005f, 56)) | (unique, 0x100000a0, 56) | (unique, 0x1000005f, 56) | inferred |
| 19 | 0x724538 | (unique, 0x100000d8, 1) = cast((unique, 0x10000015, 1)) | (unique, 0x100000d8, 1) | (unique, 0x10000015, 1) | inferred |
| 20 | 0x724540 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x724540 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x724548 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x724548 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x724558 | (ram, 0x31f330, 8)((register, 0x4040, 8), (register, 0x4008, 8)) |  | (ram, 0x31f330, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x724564 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x724564 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72451c\n0x72452c"]
    BB1["Block 1\n0x724544\n0x724548"]
    BB2["Block 2\n0x724530\n0x724538"]
    BB3["Block 3\n0x72454c\n0x724564"]
    BB4["Block 4\n0x72453c\n0x724540"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72451c | 0x72452c | 0 | 2 |
| 1 | 0x724544 | 0x724548 | 1 | 0 |
| 2 | 0x724530 | 0x724538 | 1 | 2 |
| 3 | 0x72454c | 0x724564 | 1 | 0 |
| 4 | 0x72453c | 0x724540 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72451c\n0x72452f"]
    BB1["Block 1\n0x724530\n0x72453b"]
    BB2["Block 2\n0x72453c\n0x724543"]
    BB3["Block 3\n0x724544\n0x72454b"]
    BB4["Block 4\n0x72454c\n0x724567"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72451c | 0x72452f | 5 |
| 1 | 0x724530 | 0x72453b | 3 |
| 2 | 0x72453c | 0x724543 | 2 |
| 3 | 0x724544 | 0x72454b | 2 |
| 4 | 0x72454c | 0x724567 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseWaterCannon * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f330, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ExtinguishFire["ExtinguishFire"]
    FireTruckControl_callee["FireTruckControl"]
    ExtinguishFire -->|"call"| FireTruckControl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireTruckControl` | `CAutomobile` | `0x31f330` | `0x724558` | No | Yes | FireTruckControl |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881fb0` | — | — | INDIRECTION | No | Yes |
| `0x8f7a68` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseWaterCannon`

```mermaid
classDiagram
    class CTaskComplexUseWaterCannon {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexUseWaterCannon()
        virtual ~CTaskComplexUseWaterCannon()
        virtual ~CTaskComplexUseWaterCannon()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938280`
