# Function: `CPedStuckChecker`

> **Qualified Name:** `CPedStuckChecker::CPedStuckChecker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b53e4` |
| **Signature** | `void CPedStuckChecker(CPedStuckChecker * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedStuckChecker` |
| **Class** | `CPedStuckChecker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b53e4` .. `0x6b53eb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:71
DWARF DIE: dd8970
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPedStuckChecker(CPedStuckChecker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b53e4
 * Qualified namespace: CPedStuckChecker
 * Class / struct (namespace): CPedStuckChecker
 * Signature: void CPedStuckChecker(CPedStuckChecker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedStuckChecker * | CPedStuckChecker
 */

/* PedIntelligence.cpp:71
   DWARF DIE: dd8970
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPedStuckChecker(CPedStuckChecker * this) */

void __thiscall CPedStuckChecker::CPedStuckChecker(CPedStuckChecker *this)

{
  this->m_nStuckCounter = 0;
  this->m_nStuck = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b53e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x6b53e4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b53e4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b53e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x6b53e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6 | 7 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedStuckChecker * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b53e4 | — |
| stmt_0 | StmtNode | store | 0x6b53e4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b53e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b53e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6b53e4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | return | 0x6b53e8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b53e4 | *((unique, 0x10000008, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 2) | exact |
| 1 | 0x6b53e4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x6b53e4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 3 | 0x6b53e4 | *((unique, 0x10000010, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 2) | exact |
| 4 | 0x6b53e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b53e4\n0x6b53e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b53e4 | 0x6b53e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b53e4\n0x6b53eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b53e4 | 0x6b53eb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedStuckChecker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d888` | — | — | INDIRECTION | No | Yes |
| `0x8e59e8` | — | — | DATA | No | Yes |

## Class Context: `CPedStuckChecker`

```mermaid
classDiagram
    class CPedStuckChecker {
        CVector m_vecPreviousPos
        uint16 m_nStuckCounter
        uint16 m_nStuck
        CPedStuckChecker()
        TestPedStuck()
    }
    note "No inheritance relations found"
```

