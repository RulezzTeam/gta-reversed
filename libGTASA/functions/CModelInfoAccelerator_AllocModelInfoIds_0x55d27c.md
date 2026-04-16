# Function: `AllocModelInfoIds`

> **Qualified Name:** `CModelInfoAccelerator::AllocModelInfoIds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d27c` |
| **Signature** | `void AllocModelInfoIds(CModelInfoAccelerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x55d27c` .. `0x55d2ab` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:128
DWARF DIE: 80ba75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocModelInfoIds(CModelInfoAccelerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d27c
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void AllocModelInfoIds(CModelInfoAccelerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: uint16 * | uint16
 */

/* ModelInfoAccel.cpp:128
   DWARF DIE: 80ba75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocModelInfoIds(CModelInfoAccelerator * this) */

void __thiscall CModelInfoAccelerator::AllocModelInfoIds(CModelInfoAccelerator *this)

{
  uint16 *__s;
  
  __s = operator_new__(0xa08c);
  this->m_pArrayModelInfoIds = __s;
  memset(__s,0,0xa08c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xa08c, 8)` | Direct function call |
| 1 | `0x55d294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2 | `0x55d294` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55d2a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 4 | `0x55d2a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d27c | — |
| stmt_0 | StmtNode | call | 0x55d290 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xa08c, 8) | — | — |
| stmt_2 | StmtNode | store | 0x55d294 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d294 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x55d2a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa0... | — | — |
| stmt_8 | StmtNode | return | 0x55d2a8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d290 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xa08c, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xa08c, 8) | inferred |
| 1 | 0x55d294 | *((unique, 0x10000012, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4000, 8) | exact |
| 2 | 0x55d294 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55d2a8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa08c, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 4 | 0x55d2a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d27c\n0x55d2a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d27c | 0x55d2a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d27c\n0x55d2ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d27c | 0x55d2ab | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocModelInfoIds["AllocModelInfoIds"]
    operator_new___callee["operator.new[]"]
    AllocModelInfoIds -->|"call"| operator_new___callee
    memset_callee["memset"]
    AllocModelInfoIds -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x55d290` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55d2a8` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875820` | — | — | INDIRECTION | No | Yes |
| `0x8c3e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfoAccelerator::AllocModelInfoIds | CModelInfoAccelerator | WRITE | Yes | Yes |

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

