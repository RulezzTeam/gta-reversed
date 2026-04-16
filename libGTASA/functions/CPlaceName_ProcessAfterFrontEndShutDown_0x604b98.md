# Function: `ProcessAfterFrontEndShutDown`

> **Qualified Name:** `CPlaceName::ProcessAfterFrontEndShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604b98` |
| **Signature** | `void ProcessAfterFrontEndShutDown(CPlaceName * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceName` |
| **Class** | `CPlaceName` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x604b98` .. `0x604bbb` |

## Function Metadata

**Comment:**

user.cpp:154
DWARF DIE: ab4d5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessAfterFrontEndShutDown(CPlaceName * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604b98
 * Qualified namespace: CPlaceName
 * Class / struct (namespace): CPlaceName
 * Signature: void ProcessAfterFrontEndShutDown(CPlaceName * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlaceName * | CPlaceName
 */

/* user.cpp:154
   DWARF DIE: ab4d5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessAfterFrontEndShutDown(CPlaceName * this) */

void __thiscall CPlaceName::ProcessAfterFrontEndShutDown(CPlaceName *this)

{
  CHud::m_ZoneState = 0;
  CHud::m_pLastZoneName = (GxtChar *)0x0;
  this->Timer = 0xfa;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604bac` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x604bb0` | **COPY** | `(ram, 0xd1fa50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x604bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xfa, 2)` | Store value to memory address |
| 3 | `0x604bb4` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x604bb4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x604bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x604bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x604bb8` | **COPY** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8)` | Direct copy/assignment of a value |
| 8 | `0x604bb8` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceName * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604b98 | — |
| stmt_0 | StmtNode | assignment | 0x604bac | 0 |
| expr_1 | ExprNode | (ram, 0xd20d88, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604bb0 | 1 |
| expr_3 | ExprNode | (ram, 0xd1fa50, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x604bb4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xfa, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x604bb4 | 3 |
| expr_7 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x604bb4 | 4 |
| expr_9 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604bb4 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x604bb8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x604bb8 | 7 |
| expr_15 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x604bb8 | 8 |
| expr_17 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604bac | (ram, 0xd20d88, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d88, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x604bb0 | (ram, 0xd1fa50, 8) = copy((const, 0x0, 8)) | (ram, 0xd1fa50, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x604bb4 | *((unique, 0xbe00, 8)) = (const, 0xfa, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xfa, 2) | exact |
| 3 | 0x604bb4 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0xf, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0xf, 4) | inferred |
| 4 | 0x604bb4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xf, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xf, 4) | inferred |
| 5 | 0x604bb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x604bb8 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x604bb8 | (ram, 0xd1fa50, 8) = copy((ram, 0xd1fa50, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8) | inferred |
| 8 | 0x604bb8 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604b98\n0x604bb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604b98 | 0x604bb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604b98\n0x604bbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604b98 | 0x604bbb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceName * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a58` | — | — | INDIRECTION | No | Yes |
| `0x8d4a38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPlaceName::ProcessAfterFrontEndShutDown | CPlaceName | DATA | Yes | Yes |

## Class Context: `CPlaceName`

```mermaid
classDiagram
    class CPlaceName {
        CZone * pNavZone
        UInt16 Timer
        GetForMap()
        CPlaceName()
        Init()
        GetForMap()
        Process()
    }
    note "No inheritance relations found"
```

