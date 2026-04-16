# Function: `MovingFog_Delete`

> **Qualified Name:** `CClouds::MovingFog_Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5210` |
| **Signature** | `void MovingFog_Delete(Int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7c5210` .. `0x7c522f` |

## Function Metadata

**Comment:**

clouds.cpp:2399
DWARF DIE: 120535b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c5210
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void MovingFog_Delete(Int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* clouds.cpp:2399
   DWARF DIE: 120535b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClouds::MovingFog_Delete(Int32 id)

{
  uint uVar1;
  
  uVar1 = id & (id >> 0x1f ^ 0xffffffffU);
  if (0x30 < (int)uVar1) {
    uVar1 = 0x31;
  }
  ms_mf.bUsed[uVar1] = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5210` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1 | `0x7c5210` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 2 | `0x7c5210` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 3 | `0x7c521c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x30, 4), (unique, 0x1000001d, 4)` | Signed integer less-than (<) |
| 4 | `0x7c521c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c521c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 6 | `0x7c521c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7c521c` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 8 | `0x7c5228` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7c5228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7c5228` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c5228` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c5228` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7c522c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 4) | ? | — | 0 | 3 | 3 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 3 | 53 | 50 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 26 | 34 | 8 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 19 | 34 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x7c521c | INT_ZEXT@0x7c5228 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c5210 | — |
| block_1 | BlockNode | B1 | 0x7c521c | — |
| block_2 | BlockNode | B2 | 0x7c521c | — |
| stmt_0 | StmtNode | assignment | 0x7c5210 | 0 |
| expr_1 | ExprNode | (unique, 0x8100, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c5210 | 1 |
| expr_3 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c5210 | 2 |
| expr_5 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c521c | 3 |
| expr_7 | ExprNode | (unique, 0x3d00, 1) (const, 0x30, 4), (unique, 0x1000001d, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7c521c | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c521c | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c521c | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c521c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c5228 | 8 |
| expr_17 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7c5228 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c5228 | 10 |
| expr_21 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c5228 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c5228 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | return | 0x7c522c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5210 | (unique, 0x8100, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x7c5210 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x7c5210 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 3 | 0x7c521c | (unique, 0x3d00, 1) = int_sless((const, 0x30, 4), (unique, 0x1000001d, 4)) | (unique, 0x3d00, 1) | (const, 0x30, 4), (unique, 0x1000001d, 4) | inferred |
| 4 | 0x7c521c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 5 | 0x7c521c | (unique, 0x3b200, 4) = copy((const, 0x31, 4)) | (unique, 0x3b200, 4) | (const, 0x31, 4) | inferred |
| 6 | 0x7c521c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 7 | 0x7c521c | (unique, 0x1000001d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000001d, 4) | (unique, 0x2b900, 4) | inferred |
| 8 | 0x7c5228 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 9 | 0x7c5228 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 10 | 0x7c5228 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 11 | 0x7c5228 | (unique, 0x1000000d, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7c5228 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 13 | 0x7c522c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5210\n0x7c521c"]
    BB1["Block 1\n0x7c521c\n0x7c521c"]
    BB2["Block 2\n0x7c521c\n0x7c522c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5210 | 0x7c521c | 0 | 2 |
| 1 | 0x7c521c | 0x7c521c | 1 | 1 |
| 2 | 0x7c521c | 0x7c522c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5210\n0x7c522f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c5210 | 0x7c522f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860d8` | — | — | INDIRECTION | No | Yes |
| `0x9090d0` | — | — | DATA | No | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

