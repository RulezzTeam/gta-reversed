# Function: `HasSpecialCharLoaded`

> **Qualified Name:** `CStreaming::HasSpecialCharLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b2a8` |
| **Signature** | `bool HasSpecialCharLoaded(int32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x49b2a8` .. `0x49b2cb` |

## Function Metadata

**Comment:**

streaming.cpp:6016
DWARF DIE: 48f1d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b2a8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool HasSpecialCharLoaded(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:6016
   DWARF DIE: 48f1d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::HasSpecialCharLoaded(int32 index)

{
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  return ms_aInfoForModel[(long)index + 0x122].m_status == '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b2b4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49b2bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x49b2bc` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49b2bc` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x6db00, 8), (const, 0x122, 8)` | Integer addition |
| 4 | `0x49b2bc` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x10000004, 8), (unique, 0x1000001c, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x49b2bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49b2c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x49b2c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x49b2c8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b2a8 | — |
| stmt_0 | StmtNode | assignment | 0x49b2b4 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x49b2bc | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b2bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b2bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x6db00, 8), (const, 0x122, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49b2bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000004, 8), (unique, 0x1000001c, 8), (co... | — | — |
| stmt_10 | StmtNode | assignment | 0x49b2bc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b2c0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | return | 0x49b2c8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b2c8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b2b4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x49b2bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x49b2bc | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x49b2bc | (unique, 0x1000001c, 8) = (unique, 0x6db00, 8) + (const, 0x122, 8) | (unique, 0x1000001c, 8) | (unique, 0x6db00, 8), (const, 0x122, 8) | exact |
| 4 | 0x49b2bc | (unique, 0x10000024, 8) = ptradd((unique, 0x10000004, 8), (unique, 0x1000001c, 8), (const, 0x14, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000004, 8), (unique, 0x1000001c, 8), (const, 0x14, 8) | inferred |
| 5 | 0x49b2bc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (const, 0x10, 8) | inferred |
| 6 | 0x49b2c0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 7 | 0x49b2c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x49b2c8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49b2a8\n0x49b2c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b2a8 | 0x49b2c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49b2a8\n0x49b2cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b2a8 | 0x49b2cb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasSpecialCharLoaded["HasSpecialCharLoaded"]
    HasSpecialCharLoaded_caller["HasSpecialCharLoaded"]
    HasSpecialCharLoaded_caller --> HasSpecialCharLoaded
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasSpecialCharLoaded` | `CStreaming` | `0x319ce0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df20` | — | — | DATA | No | Yes |
| `0x319cec` | CStreaming::HasSpecialCharLoaded | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ca0` | — | — | INDIRECTION | No | Yes |
| `0x8b0ae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::HasSpecialCharLoaded | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

