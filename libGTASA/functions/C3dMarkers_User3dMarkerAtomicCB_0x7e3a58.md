# Function: `User3dMarkerAtomicCB`

> **Qualified Name:** `C3dMarkers::User3dMarkerAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3a58` |
| **Signature** | `RpAtomic * User3dMarkerAtomicCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7e3a58` .. `0x7e3a7b` |

## Function Metadata

**Comment:**

specialfx.cpp:294
DWARF DIE: 128e815
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3a58
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: RpAtomic * User3dMarkerAtomicCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* specialfx.cpp:294
   DWARF DIE: 128e815
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * C3dMarkers::User3dMarkerAtomicCB(RpAtomic *pAtomic,void *pData)

{
                    /* Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RpMaterial * pMaterial@[???] */
  ((*(pAtomic->geometry->matList).materials)->color).super_RwRGBA_Base.field_0.field_0 =
       (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
       m_user3dMarkerColor.super_RwRGBA_Base.field_0;
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7e3a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e3a60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7e3a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 4 | `0x7e3a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e3a64` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e3a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x7e3a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000038, 4)` | Store value to memory address |
| 8 | `0x7e3a74` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e3a74` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e3a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e3a74` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e3a74` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e3a74` | **CAST** | `(unique, 0x10000038, 4)` | `(ram, 0xdfe4b4, 4)` | Type cast without changing bit representation |
| 14 | `0x7e3a78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x7e3a78` | **COPY** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3a58 | — |
| stmt_0 | StmtNode | load | 0x7e3a58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3a58 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3a60 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7e3a64 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3a64 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e3a64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7e3a6c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7e3a74 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000038, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3a74 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4), (const, 0xe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3a74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3a74 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e3a74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3a74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3a74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 4) (ram, 0xdfe4b4, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7e3a78 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e3a78 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7e3a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7e3a60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7e3a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 4 | 0x7e3a64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 5 | 0x7e3a64 | (unique, 0x10000010, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e3a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x7e3a74 | *((unique, 0x10000030, 8)) = (unique, 0x10000038, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000038, 4) | exact |
| 8 | 0x7e3a74 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0xe, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0xe, 4) | inferred |
| 9 | 0x7e3a74 | (unique, 0x10000018, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7e3a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7e3a74 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7e3a74 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 4)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7e3a74 | (unique, 0x10000038, 4) = cast((ram, 0xdfe4b4, 4)) | (unique, 0x10000038, 4) | (ram, 0xdfe4b4, 4) | inferred |
| 14 | 0x7e3a78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7e3a78 | (ram, 0xdfe4b4, 4) = copy((ram, 0xdfe4b4, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3a58\n0x7e3a78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3a58 | 0x7e3a78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3a58\n0x7e3a7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3a58 | 0x7e3a7b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9513c0` | — | — | DATA | No | Yes |
| `0x886b40` | — | — | INDIRECTION | No | Yes |
| `0x90c0a8` | — | — | DATA | No | Yes |
| `0x7e39d4` | C3dMarkers::User3dMarkersDraw | C3dMarkers | PARAM | No | Yes |
| `0x7e3e1c` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | PARAM | No | Yes |
| `0x7e3ebc` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | PARAM | No | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

