# Function: `GetMapZone`

> **Qualified Name:** `CTheZones::GetMapZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613248` |
| **Signature** | `CZone * GetMapZone(UInt16 Index)` |
| **Return Type** | `CZone *` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x613248` .. `0x61325b` |

## Function Metadata

**Comment:**

zones.cpp:1331
DWARF DIE: ae2291
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613248
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: CZone * GetMapZone(UInt16 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* zones.cpp:1331
   DWARF DIE: ae2291
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CZone * CTheZones::GetMapZone(UInt16 Index)

{
  return MapZoneArray + Index;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613248` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x613254` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2 | `0x613254` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x613254` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x613258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 2) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613248 | — |
| stmt_0 | StmtNode | assignment | 0x613248 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x613254 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x613254 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd1d940, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x613254 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_8 | StmtNode | return | 0x613258 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x613248 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x613254 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 2 | 0x613254 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 3 | 0x613254 | (unique, 0x24100, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x613258 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x613248\n0x613258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613248 | 0x613258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x613248\n0x61325b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613248 | 0x61325b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ee8` | — | — | INDIRECTION | No | Yes |
| `0x8d60b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CTheZones::GetMapZone | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

