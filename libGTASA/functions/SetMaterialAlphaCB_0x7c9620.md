# Function: `SetMaterialAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9620` |
| **Signature** | `RpMaterial * SetMaterialAlphaCB(RpMaterial * pMaterial, void * data)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7c9620` .. `0x7c9627` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:683
DWARF DIE: 121e0d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9620
 * Signature: RpMaterial * SetMaterialAlphaCB(RpMaterial * pMaterial, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 */

/* CustomRoadsignMgr.cpp:683
   DWARF DIE: 121e0d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial * SetMaterialAlphaCB(RpMaterial *pMaterial,void *data)

{
                    /* Unresolved local var: RwRGBA * matCol@[DW_OP_reg0(x0); DW_OP_plus_uconst: 8]
                       Unresolved local var: uint32 alpha@[???]
                       Unresolved local var: RwRGBA color@[???] */
  (pMaterial->color).super_RwRGBA_Base.field_0.field_0.alpha = (RwUInt8)data;
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1 | `0x7c9620` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7c9620` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c9620` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c9620` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c9620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c9620` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c9624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 4 | 8 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9620 | — |
| stmt_0 | StmtNode | store | 0x7c9620 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9620 | 1 |
| expr_3 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9620 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9620 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9620 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9620 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9620 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7c9624 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9620 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 1 | 0x7c9620 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7c9620 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7c9620 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c9620 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c9620 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x3, 8) | inferred |
| 6 | 0x7c9620 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 4)) | (unique, 0x10000038, 8) | (unique, 0x10000020, 8), (const, 0x0, 4) | inferred |
| 7 | 0x7c9624 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9620\n0x7c9624"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9620 | 0x7c9624 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9620\n0x7c9627"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9620 | 0x7c9627 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x886240` | — | — | INDIRECTION | No | Yes |
| `0x9097a8` | — | — | DATA | No | Yes |
| `0x7c9c30` | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | PARAM | No | Yes |
| `0x7c9c64` | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | PARAM | No | Yes |
| `0x7c9608` | CCustomRoadsignMgr::SetAtomicAlpha | CCustomRoadsignMgr | PARAM | No | Yes |
