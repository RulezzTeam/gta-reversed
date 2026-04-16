# Function: `GetSurfProperties`

> **Qualified Name:** `CPlantSurfPropMgr::GetSurfProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0880` |
| **Signature** | `CPlantSurfProp * GetSurfProperties(uint16 nSurfaceType)` |
| **Return Type** | `CPlantSurfProp *` |
| **Namespace** | `CPlantSurfPropMgr` |
| **Class** | `CPlantSurfPropMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7c0880` .. `0x7c08a3` |

## Function Metadata

**Comment:**

PlantSurfPropMgr.cpp:216
DWARF DIE: 11ed2e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0880
 * Qualified namespace: CPlantSurfPropMgr
 * Class / struct (namespace): CPlantSurfPropMgr
 * Signature: CPlantSurfProp * GetSurfProperties(uint16 nSurfaceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* PlantSurfPropMgr.cpp:216
   DWARF DIE: 11ed2e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPlantSurfProp * CPlantSurfPropMgr::GetSurfProperties(uint16 nSurfaceType)

{
  if (nSurfaceType < 0xb2) {
    return m_SurfPropPtrTab[nSurfaceType];
  }
  return (CPlantSurfProp *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0880` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c0888` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0xb2, 2)` | Unsigned integer less-than (<) |
| 2 | `0x7c0888` | **CBRANCH** | `` | `(ram, 0x7c089c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c0894` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7c0894` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xdbe8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c0894` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7c0898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x7c089c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7c08a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSurfaceType | (register, 0x4000, 2) | ? | — | 13 | 28 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSurfaceType | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0880 | — |
| block_1 | BlockNode | B1 | 0x7c089c | — |
| block_2 | BlockNode | B2 | 0x7c088c | — |
| stmt_0 | StmtNode | assignment | 0x7c0880 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0888 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0xb2, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7c0888 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c089c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7c0894 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0894 | 4 |
| expr_9 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xdbe8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0894 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | return | 0x7c0898 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c089c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7c08a0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0880 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x7c0888 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0xb2, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0xb2, 2) | inferred |
| 2 | 0x7c0888 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c089c, 1) |  | (ram, 0x7c089c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7c0894 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7c0894 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8d0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xdbe8d0, 8) | inferred |
| 5 | 0x7c0894 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7c0898 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7c089c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7c08a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0880\n0x7c0888"]
    BB1["Block 1\n0x7c089c\n0x7c08a0"]
    BB2["Block 2\n0x7c088c\n0x7c0898"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0880 | 0x7c0888 | 0 | 2 |
| 1 | 0x7c089c | 0x7c08a0 | 1 | 0 |
| 2 | 0x7c088c | 0x7c0898 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0880\n0x7c088b"]
    BB1["Block 1\n0x7c088c\n0x7c089b"]
    BB2["Block 2\n0x7c089c\n0x7c08a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0880 | 0x7c088b | 3 |
| 1 | 0x7c088c | 0x7c089b | 4 |
| 2 | 0x7c089c | 0x7c08a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSurfaceType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSurfProperties["GetSurfProperties"]
    GetSurfProperties_caller["GetSurfProperties"]
    GetSurfProperties_caller --> GetSurfProperties
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSurfProperties` | `CPlantSurfPropMgr` | `0x32e7d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948498` | — | — | DATA | No | Yes |
| `0x32e7dc` | CPlantSurfPropMgr::GetSurfProperties | CPlantSurfPropMgr | COMPUTED_CALL | Yes | Yes |
| `0x885f40` | — | — | INDIRECTION | No | Yes |
| `0x9089b0` | — | — | DATA | No | Yes |

## Class Context: `CPlantSurfPropMgr`

```mermaid
classDiagram
    class CPlantSurfPropMgr {
        undefined ?
        GetSurfProperties()
        Initialise()
        AllocSurfProperties()
        LoadPlantsDat()
        CPlantSurfPropMgr()
    }
    note "No inheritance relations found"
```

