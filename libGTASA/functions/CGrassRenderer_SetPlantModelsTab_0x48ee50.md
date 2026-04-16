# Function: `SetPlantModelsTab`

> **Qualified Name:** `CGrassRenderer::SetPlantModelsTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ee50` |
| **Signature** | `bool8 SetPlantModelsTab(uint32 index, RpAtomic * * plantModels)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x48ee50` .. `0x48ee77` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:134
DWARF DIE: 463053
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ee50
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: bool8 SetPlantModelsTab(uint32 index, RpAtomic * * plantModels)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PC_GrassRenderer.cpp:134
   DWARF DIE: 463053
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CGrassRenderer::SetPlantModelsTab(uint32 index,RpAtomic **plantModels)

{
                    /* Begin: inline bool8 SetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index,
                       RpAtomic * * pPlantModels) */
  if (3 < index) {
    return '\0';
  }
  PPTriPlantBuffer.m_pPlantModelsTab[index] = plantModels;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ee54` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 1 | `0x48ee54` | **CBRANCH** | `` | `(ram, 0x48ee60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48ee5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x48ee5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x48ee68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x48ee70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x48ee70` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48ee70` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x10000005, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48ee70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x48ee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x48ee74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plantModels | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 25 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| plantModels | RpAtomic * * | 1 |
| index | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ee50 | — |
| block_1 | BlockNode | B1 | 0x48ee60 | — |
| block_2 | BlockNode | B2 | 0x48ee58 | — |
| stmt_0 | StmtNode | assignment | 0x48ee54 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48ee54 | 1 |
| expr_3 | ExprNode | None (ram, 0x48ee60, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x48ee5c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ee5c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ee68 | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x48ee70 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ee70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ee70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000005, 8), (const, 0xd10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ee70 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | return | 0x48ee74 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ee74 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ee54 | (unique, 0x2000, 1) = int_less((const, 0x3, 4), (register, 0x4000, 4)) | (unique, 0x2000, 1) | (const, 0x3, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x48ee54 | if ((unique, 0x2000, 1)) goto (ram, 0x48ee60, 1) |  | (ram, 0x48ee60, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x48ee5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x48ee5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x48ee68 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x48ee70 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 6 | 0x48ee70 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 7 | 0x48ee70 | (unique, 0x10000025, 8) = ptrsub((unique, 0x10000005, 8), (const, 0xd10, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000005, 8), (const, 0xd10, 8) | inferred |
| 8 | 0x48ee70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 9 | 0x48ee74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x48ee74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ee50\n0x48ee54"]
    BB1["Block 1\n0x48ee60\n0x48ee74"]
    BB2["Block 2\n0x48ee58\n0x48ee5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ee50 | 0x48ee54 | 0 | 2 |
| 1 | 0x48ee60 | 0x48ee74 | 1 | 0 |
| 2 | 0x48ee58 | 0x48ee5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ee50\n0x48ee57"]
    BB1["Block 1\n0x48ee58\n0x48ee5f"]
    BB2["Block 2\n0x48ee60\n0x48ee77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ee50 | 0x48ee57 | 2 |
| 1 | 0x48ee58 | 0x48ee5f | 2 |
| 2 | 0x48ee60 | 0x48ee77 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | plantModels | RpAtomic * * |
| parameter | index | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870760` | — | — | INDIRECTION | No | Yes |
| `0x8af3f8` | — | — | DATA | No | Yes |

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

