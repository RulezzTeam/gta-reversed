# Function: `FreeModelInfoIds`

> **Qualified Name:** `CModelInfoAccelerator::FreeModelInfoIds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d308` |
| **Signature** | `void FreeModelInfoIds(CModelInfoAccelerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x55d308` .. `0x55d333` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:138
DWARF DIE: 80bb1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FreeModelInfoIds(CModelInfoAccelerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d308
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void FreeModelInfoIds(CModelInfoAccelerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 */

/* ModelInfoAccel.cpp:138
   DWARF DIE: 80bb1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FreeModelInfoIds(CModelInfoAccelerator * this) */

void __thiscall CModelInfoAccelerator::FreeModelInfoIds(CModelInfoAccelerator *this)

{
  if (this->m_pArrayModelInfoIds != (uint16 *)0x0) {
    operator_delete__(this->m_pArrayModelInfoIds);
  }
  this->m_pArrayModelInfoIds = (uint16 *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d318` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x55d318` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d31c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x55d31c` | **CBRANCH** | `` | `(ram, 0x55d324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55d320` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55d324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x55d324` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55d330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d308 | — |
| block_1 | BlockNode | B1 | 0x55d320 | — |
| block_2 | BlockNode | B2 | 0x55d324 | — |
| stmt_0 | StmtNode | load | 0x55d318 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d318 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d31c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x55d31c | 3 |
| expr_7 | ExprNode | None (ram, 0x55d324, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x55d320 | 4 |
| expr_9 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55d324 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d324 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x55d330 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d318 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x55d318 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55d31c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55d31c | if ((unique, 0x31600, 1)) goto (ram, 0x55d324, 1) |  | (ram, 0x55d324, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x55d320 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55d324 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 6 | 0x55d324 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55d330 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d308\n0x55d31c"]
    BB1["Block 1\n0x55d320\n0x55d320"]
    BB2["Block 2\n0x55d324\n0x55d330"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d308 | 0x55d31c | 0 | 2 |
| 1 | 0x55d320 | 0x55d320 | 1 | 1 |
| 2 | 0x55d324 | 0x55d330 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d308\n0x55d31f"]
    BB1["Block 1\n0x55d320\n0x55d323"]
    BB2["Block 2\n0x55d324\n0x55d333"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d308 | 0x55d31f | 6 |
| 1 | 0x55d320 | 0x55d323 | 1 |
| 2 | 0x55d324 | 0x55d333 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeModelInfoIds["FreeModelInfoIds"]
    operator_delete___callee["operator.delete[]"]
    FreeModelInfoIds -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x55d320` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875830` | — | — | INDIRECTION | No | Yes |
| `0x8c3ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfoAccelerator::FreeModelInfoIds | CModelInfoAccelerator | WRITE | Yes | Yes |

## Class Context: `CModelInfoAccelerator`

```mermaid
classDiagram
    class CModelInfoAccelerator {
        uint16 * m_pArrayModelInfoIds
        uint16 m_nModelInfosAdded
        char[20] m_FileName
        bool m_bHasRun
        bool m_bFileFound
        GetEntry()
        GetNextModelInfoId()
        End()
        Begin()
        CModelInfoAccelerator()
    }
    note "No inheritance relations found"
```

