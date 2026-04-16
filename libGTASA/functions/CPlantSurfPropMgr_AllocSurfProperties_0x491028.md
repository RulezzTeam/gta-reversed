# Function: `AllocSurfProperties`

> **Qualified Name:** `CPlantSurfPropMgr::AllocSurfProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491028` |
| **Signature** | `CPlantSurfProp * AllocSurfProperties(uint16 nSurfaceType, bool8 restartAlloc)` |
| **Return Type** | `CPlantSurfProp *` |
| **Namespace** | `CPlantSurfPropMgr` |
| **Class** | `CPlantSurfPropMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x491028` .. `0x49108b` |

## Function Metadata

**Comment:**

PC_PlantsMgr_overlay.cpp:743
DWARF DIE: 46ff5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491028
 * Qualified namespace: CPlantSurfPropMgr
 * Class / struct (namespace): CPlantSurfPropMgr
 * Signature: CPlantSurfProp * AllocSurfProperties(uint16 nSurfaceType, bool8 restartAlloc)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: ulong | ulong
 */

/* PC_PlantsMgr_overlay.cpp:743
   DWARF DIE: 46ff5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPlantSurfProp * CPlantSurfPropMgr::AllocSurfProperties(uint16 nSurfaceType,bool8 restartAlloc)

{
  ulong uVar1;
  
                    /* Unresolved local var: CPlantSurfProp * pSurfProp@[???] */
  if (restartAlloc != '\0') {
    m_countSurfPropsAllocated = 0;
    return (CPlantSurfProp *)0x0;
  }
  uVar1 = (ulong)m_countSurfPropsAllocated;
  if (0x38 < m_countSurfPropsAllocated) {
    return (CPlantSurfProp *)0x0;
  }
  m_countSurfPropsAllocated = m_countSurfPropsAllocated + 1;
  m_SurfPropPtrTab[nSurfaceType] = m_SurfPropTab + uVar1;
  return m_SurfPropTab + uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491028` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x49102c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x49102c` | **CBRANCH** | `` | `(ram, 0x491044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x491038` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x49103c` | **COPY** | `(ram, 0xdc09fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x491040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x491040` | **COPY** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4)` | Direct copy/assignment of a value |
| 7 | `0x49104c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc09fc, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x491054` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x38, 4), (ram, 0xdc09fc, 4)` | Unsigned integer less-than (<) |
| 9 | `0x491054` | **CBRANCH** | `` | `(ram, 0x491060, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x491058` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x49105c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x49105c` | **COPY** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4)` | Direct copy/assignment of a value |
| 13 | `0x491064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdc09fc, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x491080` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xdbee60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x491080` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x7c, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x491084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x491084` | **INDIRECT** | `(ram, 0xdc09fc, 4)` | `(unique, 0x22f00, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x491084` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(const, 0x0, 8), (const, 0xdbe8d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x491084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000006, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x491088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x491088` | **COPY** | `(ram, 0xdc09fc, 4)` | `(ram, 0xdc09fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| restartAlloc | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| nSurfaceType | (register, 0x4000, 2) | ? | — | 65 | 65 | 0 |
| uVar1 | (register, 0x4048, 8) | ? | — | 18 | 90 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| restartAlloc | typedef bool8 uchar | 1 |
| nSurfaceType | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491028 | — |
| block_1 | BlockNode | B1 | 0x491044 | — |
| block_2 | BlockNode | B2 | 0x491060 | — |
| block_3 | BlockNode | B3 | 0x491058 | — |
| block_4 | BlockNode | B4 | 0x491030 | — |
| stmt_0 | StmtNode | assignment | 0x491028 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x49102c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x49102c | 2 |
| expr_5 | ExprNode | None (ram, 0x491044, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x491038 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49103c | 4 |
| expr_9 | ExprNode | (ram, 0xdc09fc, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x491040 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x491040 | 6 |
| expr_13 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49104c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0xdc09fc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x491054 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (const, 0x38, 4), (ram, 0xdc09fc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x491054 | 9 |
| expr_19 | ExprNode | None (ram, 0x491060, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x491058 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x49105c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49105c | 12 |
| expr_25 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x491064 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdc09fc, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x491080 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xdbee60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x491080 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000e, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_32 | StmtNode | store | 0x491084 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x491084 | 17 |
| expr_35 | ExprNode | (ram, 0xdc09fc, 4) (unique, 0x22f00, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x491084 | 18 |
| expr_37 | ExprNode | (unique, 0x10000006, 8) (const, 0x0, 8), (const, 0xdbe8d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x491084 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000006, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | return | 0x491088 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x491088 | 21 |
| expr_43 | ExprNode | (ram, 0xdc09fc, 4) (ram, 0xdc09fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491028 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x49102c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 2 | 0x49102c | if ((unique, 0x31500, 1)) goto (ram, 0x491044, 1) |  | (ram, 0x491044, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x491038 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x49103c | (ram, 0xdc09fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdc09fc, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x491040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x491040 | (ram, 0xdc09fc, 4) = copy((ram, 0xdc09fc, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4) | inferred |
| 7 | 0x49104c | (register, 0x4048, 8) = int_zext((ram, 0xdc09fc, 4)) | (register, 0x4048, 8) | (ram, 0xdc09fc, 4) | inferred |
| 8 | 0x491054 | (unique, 0x2000, 1) = int_less((const, 0x38, 4), (ram, 0xdc09fc, 4)) | (unique, 0x2000, 1) | (const, 0x38, 4), (ram, 0xdc09fc, 4) | inferred |
| 9 | 0x491054 | if ((unique, 0x2000, 1)) goto (ram, 0x491060, 1) |  | (ram, 0x491060, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x491058 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x49105c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x49105c | (ram, 0xdc09fc, 4) = copy((ram, 0xdc09fc, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4) | inferred |
| 13 | 0x491064 | (unique, 0x22f00, 4) = (ram, 0xdc09fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdc09fc, 4), (const, 0x1, 4) | exact |
| 14 | 0x491080 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xdbee60, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xdbee60, 8) | inferred |
| 15 | 0x491080 | (register, 0x4000, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x7c, 8)) | (register, 0x4000, 8) | (unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x7c, 8) | inferred |
| 16 | 0x491084 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 17 | 0x491084 | (ram, 0xdc09fc, 4) = indirect((unique, 0x22f00, 4), (const, 0x3e, 4)) | (ram, 0xdc09fc, 4) | (unique, 0x22f00, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x491084 | (unique, 0x10000006, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8d0, 8)) | (unique, 0x10000006, 8) | (const, 0x0, 8), (const, 0xdbe8d0, 8) | inferred |
| 19 | 0x491084 | (unique, 0xe300, 8) = ptradd((unique, 0x10000006, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000006, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x491088 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x491088 | (ram, 0xdc09fc, 4) = copy((ram, 0xdc09fc, 4)) | (ram, 0xdc09fc, 4) | (ram, 0xdc09fc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x491028\n0x49102c"]
    BB1["Block 1\n0x491044\n0x491054"]
    BB2["Block 2\n0x491060\n0x491088"]
    BB3["Block 3\n0x491058\n0x49105c"]
    BB4["Block 4\n0x491030\n0x491040"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491028 | 0x49102c | 0 | 2 |
| 1 | 0x491044 | 0x491054 | 1 | 2 |
| 2 | 0x491060 | 0x491088 | 1 | 0 |
| 3 | 0x491058 | 0x49105c | 1 | 0 |
| 4 | 0x491030 | 0x491040 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x491028\n0x49102f"]
    BB1["Block 1\n0x491030\n0x491043"]
    BB2["Block 2\n0x491044\n0x491057"]
    BB3["Block 3\n0x491058\n0x49105f"]
    BB4["Block 4\n0x491060\n0x49108b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491028 | 0x49102f | 2 |
| 1 | 0x491030 | 0x491043 | 5 |
| 2 | 0x491044 | 0x491057 | 5 |
| 3 | 0x491058 | 0x49105f | 2 |
| 4 | 0x491060 | 0x49108b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | restartAlloc | typedef bool8 uchar |
| parameter | nSurfaceType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8708b0` | — | — | INDIRECTION | No | Yes |
| `0x8af9c0` | — | — | DATA | No | Yes |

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

