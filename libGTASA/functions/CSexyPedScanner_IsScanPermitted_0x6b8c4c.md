# Function: `IsScanPermitted`

> **Qualified Name:** `CSexyPedScanner::IsScanPermitted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8c4c` |
| **Signature** | `bool IsScanPermitted(CSexyPedScanner * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CSexyPedScanner` |
| **Class** | `CSexyPedScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6b8c4c` .. `0x6b8c6f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2210
DWARF DIE: de0a7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsScanPermitted(CSexyPedScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8c4c
 * Qualified namespace: CSexyPedScanner
 * Class / struct (namespace): CSexyPedScanner
 * Signature: bool IsScanPermitted(CSexyPedScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CSexyPedScanner * | CSexyPedScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2210
   DWARF DIE: de0a7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsScanPermitted(CSexyPedScanner * this, CPed * ped) */

bool __thiscall CSexyPedScanner::IsScanPermitted(CSexyPedScanner *this,CPed *ped)

{
                    /* Unresolved local var: bool bIsPermitted@[DW_OP_constu: 1; DW_OP_stack_value]
                        */
  if (ped->CharCreatedBy == '\x02') {
    return true;
  }
  return ((ped->m_nPedFlags).field_0x1 & 1) == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6b8c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b8c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x6b8c54` | **CBRANCH** | `` | `(ram, 0x6b8c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b8c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x6b8c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x6b8c60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b8c60` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b8c60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000016, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b8c64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6b8c64` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x6b8c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x6b8c6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 42 | 43 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CSexyPedScanner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8c4c | — |
| block_1 | BlockNode | B1 | 0x6b8c60 | — |
| block_2 | BlockNode | B2 | 0x6b8c58 | — |
| stmt_0 | StmtNode | load | 0x6b8c4c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8c4c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8c50 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6b8c54 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b8c60, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6b8c5c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b8c5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b8c60 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8c60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000016, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8c60 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000016, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b8c64 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8c64 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x6b8c6c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8c6c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8c4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6b8c4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 2 | 0x6b8c50 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x6b8c54 | if ((register, 0x108, 1)) goto (ram, 0x6b8c60, 1) |  | (ram, 0x6b8c60, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6b8c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x6b8c5c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x6b8c60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b8c60 | (unique, 0x10000016, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000016, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x6b8c60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000016, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6b8c64 | (register, 0x108, 1) = int_equal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6b8c64 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x6b8c6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x6b8c6c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8c4c\n0x6b8c54"]
    BB1["Block 1\n0x6b8c60\n0x6b8c6c"]
    BB2["Block 2\n0x6b8c58\n0x6b8c5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8c4c | 0x6b8c54 | 0 | 2 |
| 1 | 0x6b8c60 | 0x6b8c6c | 1 | 0 |
| 2 | 0x6b8c58 | 0x6b8c5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8c4c\n0x6b8c57"]
    BB1["Block 1\n0x6b8c58\n0x6b8c5f"]
    BB2["Block 2\n0x6b8c60\n0x6b8c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8c4c | 0x6b8c57 | 3 |
| 1 | 0x6b8c58 | 0x6b8c5f | 2 |
| 2 | 0x6b8c60 | 0x6b8c6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CSexyPedScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9c0` | — | — | INDIRECTION | No | Yes |
| `0x8e5f68` | — | — | DATA | No | Yes |

## Class Context: `CSexyPedScanner`

```mermaid
classDiagram
    class CSexyPedScanner {
        CTaskTimer m_timer
        IsScanPermitted()
        ScanForSexyPedEvents()
    }
    note "No inheritance relations found"
```

