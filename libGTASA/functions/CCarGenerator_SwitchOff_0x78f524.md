# Function: `SwitchOff`

> **Qualified Name:** `CCarGenerator::SwitchOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f524` |
| **Signature** | `void SwitchOff(CCarGenerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78f524` .. `0x78f52b` |

## Function Metadata

**Comment:**

cargen.cpp:107
DWARF DIE: 111b40a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SwitchOff(CCarGenerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f524
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void SwitchOff(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCarGenerator * | CCarGenerator
 */

/* cargen.cpp:107
   DWARF DIE: 111b40a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SwitchOff(CCarGenerator * this) */

void __thiscall CCarGenerator::SwitchOff(CCarGenerator *this)

{
  this->GenerateCount = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x78f524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78f528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarGenerator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f524 | — |
| stmt_0 | StmtNode | store | 0x78f524 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x78f524 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_4 | StmtNode | return | 0x78f528 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f524 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 1 | 0x78f524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 2 | 0x78f528 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f524\n0x78f528"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f524 | 0x78f528 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f524\n0x78f52b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f524 | 0x78f52b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchOff["SwitchOff"]
    SwitchOff_caller["SwitchOff"]
    SwitchOff_caller --> SwitchOff
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchOff` | `CCarGenerator` | `0x320b50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941658` | — | — | DATA | No | Yes |
| `0x320b5c` | CCarGenerator::SwitchOff | CCarGenerator | COMPUTED_CALL | Yes | Yes |
| `0x885018` | — | — | INDIRECTION | No | Yes |
| `0x9047a0` | — | — | DATA | No | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

