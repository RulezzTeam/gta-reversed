# Function: `HasAlphaMaterialCB`

> **Qualified Name:** `CVehicleModelInfo::HasAlphaMaterialCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f400` |
| **Signature** | `RpMaterial * HasAlphaMaterialCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x55f400` .. `0x55f41b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1001
DWARF DIE: 81a0a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f400
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpMaterial * HasAlphaMaterialCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 */

/* VehicleModelInfo.cpp:1001
   DWARF DIE: 81a0a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial * CVehicleModelInfo::HasAlphaMaterialCB(RpMaterial *pMaterial,void *pData)

{
                    /* Unresolved local var: RwRGBA * pColour@[DW_OP_reg0(x0); DW_OP_plus_uconst: 8]
                        */
  if ((pMaterial->color).super_RwRGBA_Base.field_0.field_0.alpha != 0xff) {
    pMaterial = (RpMaterial *)0x0;
    *(undefined1 *)pData = 1;
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x55f400` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f400` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f400` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55f400` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x55f404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 7 | `0x55f408` | **CBRANCH** | `` | `(ram, 0x55f418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55f40c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x55f414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x55f414` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x55f418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x55f418` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 20 | 24 | 4 |
| pMaterial | (register, 0x4000, 8) | ? | — | 24 | 35 | 11 |
| pMaterial | (register, 0x4000, 8) | ? | — | 14 | 24 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pMaterial | RpMaterial * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | 0x55f418 | RETURN@0x55f418 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f400 | — |
| block_1 | BlockNode | B1 | 0x55f40c | — |
| block_2 | BlockNode | B2 | 0x55f418 | — |
| stmt_0 | StmtNode | load | 0x55f400 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f400 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f400 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f400 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55f400 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f400 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000025, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55f404 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x55f408 | 7 |
| expr_15 | ExprNode | None (ram, 0x55f418, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f40c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x55f414 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55f414 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x55f418 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55f418 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x55f400 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x55f400 | (unique, 0x10000015, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f400 | (unique, 0x10000025, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55f400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x3, 8) | inferred |
| 5 | 0x55f400 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 4)) | (unique, 0x1000003d, 8) | (unique, 0x10000025, 8), (const, 0x0, 4) | inferred |
| 6 | 0x55f404 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 7 | 0x55f408 | if ((register, 0x108, 1)) goto (ram, 0x55f418, 1) |  | (ram, 0x55f418, 1), (register, 0x108, 1) | inferred |
| 8 | 0x55f40c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x55f414 | *((unique, 0x10000045, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x1, 1) | exact |
| 10 | 0x55f414 | (unique, 0x10000045, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x55f418 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x55f418 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55f400\n0x55f408"]
    BB1["Block 1\n0x55f40c\n0x55f414"]
    BB2["Block 2\n0x55f418\n0x55f418"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f400 | 0x55f408 | 0 | 2 |
| 1 | 0x55f40c | 0x55f414 | 1 | 1 |
| 2 | 0x55f418 | 0x55f418 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55f400\n0x55f40b"]
    BB1["Block 1\n0x55f40c\n0x55f417"]
    BB2["Block 2\n0x55f418\n0x55f41b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f400 | 0x55f40b | 3 |
| 1 | 0x55f40c | 0x55f417 | 3 |
| 2 | 0x55f418 | 0x55f41b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950560` | — | — | DATA | No | Yes |
| `0x8759d0` | — | — | INDIRECTION | No | Yes |
| `0x8c4568` | — | — | DATA | No | Yes |
| `0x7b11ec` | CVehicle::CreateReplacementAtomic | CVehicle | PARAM | No | Yes |
| `0x7b105c` | CVehicle::CreateUpgradeAtomic | CVehicle | PARAM | No | Yes |
| `0x55f8c8` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f464` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f594` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f680` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f738` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | PARAM | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
