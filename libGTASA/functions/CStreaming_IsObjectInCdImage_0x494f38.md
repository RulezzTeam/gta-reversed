# Function: `IsObjectInCdImage`

> **Qualified Name:** `CStreaming::IsObjectInCdImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494f38` |
| **Signature** | `bool IsObjectInCdImage(int32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x494f38` .. `0x494f57` |

## Function Metadata

**Comment:**

streaming.cpp:1303
DWARF DIE: 487e1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494f38
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool IsObjectInCdImage(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:1303
   DWARF DIE: 487e1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::IsObjectInCdImage(int32 index)

{
                    /* Unresolved local var: uint32 posn@[???]
                       Unresolved local var: uint32 size@[???]
                       Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
  return ms_aInfoForModel[index].m_cdSize != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494f44` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x494f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x494f48` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x494f48` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000004, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x494f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x494f4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x494f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x494f54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494f38 | — |
| stmt_0 | StmtNode | assignment | 0x494f44 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x494f48 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x494f48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x494f48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000004, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x494f48 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x494f4c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x494f54 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x494f54 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494f44 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x494f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x494f48 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x494f48 | (unique, 0x1000001c, 8) = ptradd((unique, 0x10000004, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000004, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x494f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0xc, 8) | inferred |
| 5 | 0x494f4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x494f54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x494f54 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x494f38\n0x494f54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494f38 | 0x494f54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x494f38\n0x494f57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494f38 | 0x494f57 | 8 |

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
    IsObjectInCdImage["IsObjectInCdImage"]
    IsObjectInCdImage_caller["IsObjectInCdImage"]
    IsObjectInCdImage_caller --> IsObjectInCdImage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsObjectInCdImage` | `CStreaming` | `0x3246e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943420` | — | — | DATA | No | Yes |
| `0x3246ec` | CStreaming::IsObjectInCdImage | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a70` | — | — | INDIRECTION | No | Yes |
| `0x8b0130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::IsObjectInCdImage | CStreaming | DATA | Yes | Yes |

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

