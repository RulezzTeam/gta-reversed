# Function: `Unload`

> **Qualified Name:** `CData::Unload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d278` |
| **Signature** | `void Unload(CData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CData` |
| **Class** | `CData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x76d278` .. `0x76d2a7` |

## Function Metadata

**Comment:**

text.cpp:451
DWARF DIE: 10b2abd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Unload(CData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d278
 * Qualified namespace: CData
 * Class / struct (namespace): CData
 * Signature: void Unload(CData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CData * | CData
 */

/* text.cpp:451
   DWARF DIE: 10b2abd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Unload(CData * this) */

void __thiscall CData::Unload(CData *this)

{
  if (this->pBuffer != (GxtChar *)0x0) {
    operator_delete__(this->pBuffer);
    this->pBuffer = (GxtChar *)0x0;
  }
  this->Count = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x76d288` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76d28c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x76d28c` | **CBRANCH** | `` | `(ram, 0x76d298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76d290` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x76d294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x76d294` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76d298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x76d298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76d2a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 64 | 66 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d278 | — |
| block_1 | BlockNode | B1 | 0x76d290 | — |
| block_2 | BlockNode | B2 | 0x76d298 | — |
| stmt_0 | StmtNode | load | 0x76d288 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d288 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76d28c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x76d28c | 3 |
| expr_7 | ExprNode | None (ram, 0x76d298, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x76d290 | 4 |
| expr_9 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x76d294 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d294 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x76d298 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76d298 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | return | 0x76d2a4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x76d288 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76d28c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76d28c | if ((unique, 0x31600, 1)) goto (ram, 0x76d298, 1) |  | (ram, 0x76d298, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x76d290 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x76d294 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 6 | 0x76d294 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76d298 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x76d298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x76d2a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76d278\n0x76d28c"]
    BB1["Block 1\n0x76d290\n0x76d294"]
    BB2["Block 2\n0x76d298\n0x76d2a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d278 | 0x76d28c | 0 | 2 |
| 1 | 0x76d290 | 0x76d294 | 1 | 1 |
| 2 | 0x76d298 | 0x76d2a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76d278\n0x76d28f"]
    BB1["Block 1\n0x76d290\n0x76d297"]
    BB2["Block 2\n0x76d298\n0x76d2a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d278 | 0x76d28f | 6 |
| 1 | 0x76d290 | 0x76d297 | 2 |
| 2 | 0x76d298 | 0x76d2a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unload["Unload"]
    operator_delete___callee["operator.delete[]"]
    Unload -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76d290` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847e8` | — | — | INDIRECTION | No | Yes |
| `0x902390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CData::Unload | CData | WRITE | Yes | Yes |

## Class Context: `CData`

```mermaid
classDiagram
    class CData {
        GxtChar * pBuffer
        Int32 Count
        Load()
        Unload()
    }
    note "No inheritance relations found"
```

