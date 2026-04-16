# Function: `SetColourID`

> **Qualified Name:** `COnscreenCounterEntry::SetColourID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dacf0` |
| **Signature** | `void SetColourID(COnscreenCounterEntry * this, uint8 iCol_id)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenCounterEntry` |
| **Class** | `COnscreenCounterEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4dacf0` .. `0x4dacf7` |

## Function Metadata

**Comment:**

onsctime.cpp:94
DWARF DIE: 58e426
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetColourID(COnscreenCounterEntry * this, uint8 iCol_id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dacf0
 * Qualified namespace: COnscreenCounterEntry
 * Class / struct (namespace): COnscreenCounterEntry
 * Signature: void SetColourID(COnscreenCounterEntry * this, uint8 iCol_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: COnscreenCounterEntry * | COnscreenCounterEntry
 */

/* onsctime.cpp:94
   DWARF DIE: 58e426
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetColourID(COnscreenCounterEntry * this, uint8 iCol_id) */

void __thiscall COnscreenCounterEntry::SetColourID(COnscreenCounterEntry *this,uint8 iCol_id)

{
  this->iColour_id = iCol_id;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dacf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x4dacf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4dacf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iCol_id | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iCol_id | typedef uint8 uchar | 1 |
| this | COnscreenCounterEntry * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dacf0 | — |
| stmt_0 | StmtNode | store | 0x4dacf0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dacf0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4dacf4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dacf0 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 1 | 0x4dacf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x4dacf4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dacf0\n0x4dacf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dacf0 | 0x4dacf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dacf0\n0x4dacf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dacf0 | 0x4dacf7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iCol_id | typedef uint8 uchar |
| parameter | this | COnscreenCounterEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872130` | — | — | INDIRECTION | No | Yes |
| `0x8b6518` | — | — | DATA | No | Yes |

## Class Context: `COnscreenCounterEntry`

```mermaid
classDiagram
    class COnscreenCounterEntry {
        UInt32 CounterIndex
        UInt32 CounterIndex2
        Char[10] CounterTextKey
        UInt16 CounterDisplayMethod
        char[42] CounterString
        ProcessForDisplayCounter()
        SetColourID()
    }
    note "No inheritance relations found"
```

