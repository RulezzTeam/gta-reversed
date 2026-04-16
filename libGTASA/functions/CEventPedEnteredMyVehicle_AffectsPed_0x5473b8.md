# Function: `AffectsPed`

> **Qualified Name:** `CEventPedEnteredMyVehicle::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5473b8` |
| **Signature** | `bool AffectsPed(CEventPedEnteredMyVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5473b8` .. `0x547413` |

## Function Metadata

**Comment:**

Events.cpp:4161
DWARF DIE: 7b6efb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPedEnteredMyVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5473b8
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: bool AffectsPed(CEventPedEnteredMyVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4161
   DWARF DIE: 7b6efb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPedEnteredMyVehicle * this, CPed * pPed) */

bool __thiscall CEventPedEnteredMyVehicle::AffectsPed(CEventPedEnteredMyVehicle *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  if ((((bVar1) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) &&
      (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) && (pPed->m_pMyVehicle == this->m_pVehicle)) {
    bVar1 = this->m_pPedThatEnteredVehicle != (CPed *)0x0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5473d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5473d4` | **CBRANCH** | `` | `(ram, 0x5473f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5473d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5473d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5473dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5473dc` | **CBRANCH** | `` | `(ram, 0x5473f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5473e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5473e0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5473e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5473e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000021, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5473e4` | **CBRANCH** | `` | `(ram, 0x5473f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5473e4` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x5473e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5473e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5473ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 15 | `0x5473f0` | **CBRANCH** | `` | `(ram, 0x547404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5473f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x5473f8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x547400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x547400` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 20 | `0x547404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x547404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x547408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x547410` | **BRANCH** | `` | `(ram, 0x5473f8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 169 | 146 |
| this | (register, 0x4000, 8) | ? | — | 171 | 172 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 77 | 164 | 87 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 135 | 164 | 29 |
| bVar1 | (register, 0x4000, 1) | ? | — | 162 | 164 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventPedEnteredMyVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5473f8 | COPY@0x547400 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5473b8 | — |
| block_1 | BlockNode | B1 | 0x5473d8 | — |
| block_2 | BlockNode | B2 | 0x5473e0 | — |
| block_3 | BlockNode | B3 | 0x5473e8 | — |
| block_4 | BlockNode | B4 | 0x547404 | — |
| block_5 | BlockNode | B5 | 0x5473f4 | — |
| block_6 | BlockNode | B6 | 0x5473f8 | — |
| stmt_0 | StmtNode | call | 0x5473d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5473d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5473f4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5473d8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5473d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5473dc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5473dc | 5 |
| expr_11 | ExprNode | None (ram, 0x5473f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5473e0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5473e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5473e0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5473e4 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000021, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5473e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5473f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5473e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5473e8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5473e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5473ec | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5473f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x547404, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5473f4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5473f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x547400 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x547400 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x547404 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x547404 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x547408 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x547410 | 23 |
| expr_47 | ExprNode | None (ram, 0x5473f8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5473d0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5473d4 | if ((register, 0x4000, 1)) goto (ram, 0x5473f4, 1) |  | (ram, 0x5473f4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x5473d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5473d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 4 | 0x5473dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5473dc | if ((unique, 0x31600, 1)) goto (ram, 0x5473f4, 1) |  | (ram, 0x5473f4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5473e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5473e0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x5473e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5473e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000021, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000021, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5473e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5473f4, 1) |  | (ram, 0x5473f4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5473e4 | (unique, 0x10000021, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x5473e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5473e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5473ec | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 15 | 0x5473f0 | if ((register, 0x108, 1)) goto (ram, 0x547404, 1) |  | (ram, 0x547404, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5473f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x5473f8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 18 | 0x547400 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x547400 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x547404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x547404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x547408 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x547410 | branch((ram, 0x5473f8, 1)) |  | (ram, 0x5473f8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5473b8\n0x5473d4"]
    BB1["Block 1\n0x5473d8\n0x5473dc"]
    BB2["Block 2\n0x5473e0\n0x5473e4"]
    BB3["Block 3\n0x5473e8\n0x5473f0"]
    BB4["Block 4\n0x547404\n0x547410"]
    BB5["Block 5\n0x5473f4\n0x5473f4"]
    BB6["Block 6\n0x5473f8\n0x547400"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5473b8 | 0x5473d4 | 0 | 2 |
| 1 | 0x5473d8 | 0x5473dc | 1 | 2 |
| 2 | 0x5473e0 | 0x5473e4 | 1 | 2 |
| 3 | 0x5473e8 | 0x5473f0 | 1 | 2 |
| 4 | 0x547404 | 0x547410 | 1 | 1 |
| 5 | 0x5473f4 | 0x5473f4 | 4 | 1 |
| 6 | 0x5473f8 | 0x547400 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5473b8\n0x5473d7"]
    BB1["Block 1\n0x5473d8\n0x5473df"]
    BB2["Block 2\n0x5473e0\n0x5473e7"]
    BB3["Block 3\n0x5473e8\n0x5473f3"]
    BB4["Block 4\n0x5473f4\n0x5473f7"]
    BB5["Block 5\n0x5473f8\n0x547403"]
    BB6["Block 6\n0x547404\n0x547413"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5473b8 | 0x5473d7 | 8 |
| 1 | 0x5473d8 | 0x5473df | 2 |
| 2 | 0x5473e0 | 0x5473e7 | 2 |
| 3 | 0x5473e8 | 0x5473f3 | 3 |
| 4 | 0x5473f4 | 0x5473f7 | 1 |
| 5 | 0x5473f8 | 0x547403 | 3 |
| 6 | 0x547404 | 0x547413 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventPedEnteredMyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x5473d0` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874468` | — | — | INDIRECTION | No | Yes |
| `0x8bf7b0` | — | — | DATA | No | Yes |
| `0x92d638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedEnteredMyVehicle::AffectsPed | CEventPedEnteredMyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
