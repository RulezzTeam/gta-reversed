# Function: `SwitchOn`

> **Qualified Name:** `CCarGenerator::SwitchOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f52c` |
| **Signature** | `void SwitchOn(CCarGenerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x78f52c` .. `0x78f54b` |

## Function Metadata

**Comment:**

cargen.cpp:112
DWARF DIE: 111b749
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SwitchOn(CCarGenerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f52c
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void SwitchOn(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCarGenerator * | CCarGenerator
 */

/* cargen.cpp:112
   DWARF DIE: 111b749
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SwitchOn(CCarGenerator * this) */

void __thiscall CCarGenerator::SwitchOn(CCarGenerator *this)

{
  this->GenerateCount = 0xffff;
                    /* Begin: inline UInt32 CalcNextGen(CCarGenerator * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->NextGen = CTimer::m_snTimeInMilliseconds + 4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x78f530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x78f530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78f540` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x78f544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 5 | `0x78f544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x78f544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78f548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x78f548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarGenerator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f52c | — |
| stmt_0 | StmtNode | store | 0x78f530 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x78f530 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78f530 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78f540 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | store | 0x78f544 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78f544 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f544 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | return | 0x78f548 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78f548 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f530 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x78f530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5, 4) | inferred |
| 2 | 0x78f530 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 3 | 0x78f540 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | exact |
| 4 | 0x78f544 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 5 | 0x78f544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14, 4) | inferred |
| 6 | 0x78f544 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x78f548 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x78f548 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f52c\n0x78f548"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f52c | 0x78f548 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f52c\n0x78f54b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f52c | 0x78f54b | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchOn["SwitchOn"]
    SwitchOn_caller["SwitchOn"]
    SwitchOn_caller --> SwitchOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchOn` | `CCarGenerator` | `0x31d400` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fab0` | — | — | DATA | No | Yes |
| `0x31d40c` | CCarGenerator::SwitchOn | CCarGenerator | COMPUTED_CALL | Yes | Yes |
| `0x885020` | — | — | INDIRECTION | No | Yes |
| `0x9047b8` | — | — | DATA | No | Yes |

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

