# Function: `GetPlantModelsTab`

> **Qualified Name:** `CGrassRenderer::GetPlantModelsTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ee98` |
| **Signature** | `RpAtomic * * GetPlantModelsTab(uint32 index)` |
| **Return Type** | `RpAtomic * *` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48ee98` .. `0x48eebb` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:144
DWARF DIE: 463101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ee98
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: RpAtomic * * GetPlantModelsTab(uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PC_GrassRenderer.cpp:144
   DWARF DIE: 463101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic ** CGrassRenderer::GetPlantModelsTab(uint32 index)

{
                    /* Begin: inline RpAtomic * * GetPlantModelsTab(CPPTriPlantBuffer * this, uint32
                       index)
                       Unresolved local var: RpAtomic * * plantModels@[???] */
  if (3 < index) {
    return (RpAtomic **)0x0;
  }
  return PPTriPlantBuffer.m_pPlantModelsTab[index];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ee9c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 1 | `0x48ee9c` | **CBRANCH** | `` | `(ram, 0x48eea8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48eea0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x48eea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x48eeb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x48eeb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x48eeb4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48eeb4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x10000005, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48eeb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x48eeb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ee98 | — |
| block_1 | BlockNode | B1 | 0x48eea8 | — |
| block_2 | BlockNode | B2 | 0x48eea0 | — |
| stmt_0 | StmtNode | assignment | 0x48ee9c | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48ee9c | 1 |
| expr_3 | ExprNode | None (ram, 0x48eea8, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48eea0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x48eea4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48eeb0 | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x48eeb4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48eeb4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48eeb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000005, 8), (const, 0xd10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48eeb4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | return | 0x48eeb8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ee9c | (unique, 0x2000, 1) = int_less((const, 0x3, 4), (register, 0x4000, 4)) | (unique, 0x2000, 1) | (const, 0x3, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x48ee9c | if ((unique, 0x2000, 1)) goto (ram, 0x48eea8, 1) |  | (ram, 0x48eea8, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x48eea0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x48eea4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x48eeb0 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x48eeb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x48eeb4 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 7 | 0x48eeb4 | (unique, 0x10000025, 8) = ptrsub((unique, 0x10000005, 8), (const, 0xd10, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000005, 8), (const, 0xd10, 8) | inferred |
| 8 | 0x48eeb4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 9 | 0x48eeb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ee98\n0x48ee9c"]
    BB1["Block 1\n0x48eea8\n0x48eeb8"]
    BB2["Block 2\n0x48eea0\n0x48eea4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ee98 | 0x48ee9c | 0 | 2 |
| 1 | 0x48eea8 | 0x48eeb8 | 1 | 0 |
| 2 | 0x48eea0 | 0x48eea4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ee98\n0x48ee9f"]
    BB1["Block 1\n0x48eea0\n0x48eea7"]
    BB2["Block 2\n0x48eea8\n0x48eebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ee98 | 0x48ee9f | 2 |
| 1 | 0x48eea0 | 0x48eea7 | 2 |
| 2 | 0x48eea8 | 0x48eebb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870770` | — | — | INDIRECTION | No | Yes |
| `0x8af428` | — | — | DATA | No | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

