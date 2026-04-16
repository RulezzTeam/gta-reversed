# Function: `pluginExtraVertColourStreamGetSizeCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::pluginExtraVertColourStreamGetSizeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c324` |
| **Signature** | `RwInt32 pluginExtraVertColourStreamGetSizeCB(void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x48c324` .. `0x48c353` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:452
DWARF DIE: 450c4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c324
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwInt32 pluginExtraVertColourStreamGetSizeCB(void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* CustomBuildingDNPipeline.cpp:452
   DWARF DIE: 450c4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 CCustomBuildingDNPipeline::pluginExtraVertColourStreamGetSizeCB
                  (void *pData,RwInt32 offset,RwInt32 size)

{
  int iVar1;
  
                    /* Unresolved local var: RpGeometry * pGeom@[DW_OP_reg0(x0)]
                       Unresolved local var: uint8 * pInfo@[???]
                       Unresolved local var: uint32 uiSize@[???] */
  iVar1 = 0;
  if ((pData != (void *)0x0) && (*(long *)((long)pData + (long)ms_extraVertColourPluginOffset) != 0)
     ) {
    iVar1 = *(int *)((long)pData + 0x1c) * 4 + 4;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c328` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x48c32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x48c32c` | **CBRANCH** | `` | `(ram, 0x48c350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48c338` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x48c33c` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(unique, 0x10000002, 8), (register, 0x4048, 8)` | Integer addition |
| 5 | `0x48c33c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x48c33c` | **CAST** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x48c33c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 8 | `0x48c340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x48c340` | **CBRANCH** | `` | `(ram, 0x48c350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48c344` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x1c, 8)` | Integer addition |
| 11 | `0x48c344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x48c344` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x48c344` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 14 | `0x48c348` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x48c34c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x48c350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x48c350` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 18 | `0x48c350` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48c350` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 26 | 61 | 35 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 61 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| pData | (register, 0x4000, 8) | ? | — | 3 | 70 | 67 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x48c350 | COPY@0x48c350 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c324 | — |
| block_1 | BlockNode | B1 | 0x48c330 | — |
| block_2 | BlockNode | B2 | 0x48c344 | — |
| block_3 | BlockNode | B3 | 0x48c350 | — |
| stmt_0 | StmtNode | assignment | 0x48c328 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c32c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x48c32c | 2 |
| expr_5 | ExprNode | None (ram, 0x48c350, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c338 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c33c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x10000002, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | load | 0x48c33c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c33c | 6 |
| expr_13 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c33c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48c340 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48c340 | 9 |
| expr_19 | ExprNode | None (ram, 0x48c350, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c344 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x48c344 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c344 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c344 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c348 | 14 |
| expr_29 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c34c | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | return | 0x48c350 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c350 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c350 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x48c350 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c328 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x48c32c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48c32c | if ((unique, 0x31600, 1)) goto (ram, 0x48c350, 1) |  | (ram, 0x48c350, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x48c338 | (register, 0x4048, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4048, 8) | (ram, 0x95ebb8, 4) | inferred |
| 4 | 0x48c33c | (unique, 0x1000000a, 8) = (unique, 0x10000002, 8) + (register, 0x4048, 8) | (unique, 0x1000000a, 8) | (unique, 0x10000002, 8), (register, 0x4048, 8) | exact |
| 5 | 0x48c33c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x48c33c | (unique, 0x10000002, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x48c33c | (unique, 0xe300, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8) | inferred |
| 8 | 0x48c340 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48c340 | if ((unique, 0x31600, 1)) goto (ram, 0x48c350, 1) |  | (ram, 0x48c350, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48c344 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x1c, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x1c, 8) | exact |
| 11 | 0x48c344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x48c344 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x48c344 | (unique, 0xc000, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8) | inferred |
| 14 | 0x48c348 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x48c34c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 16 | 0x48c350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x48c350 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x48c350 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x48c350 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48c324\n0x48c32c"]
    BB1["Block 1\n0x48c330\n0x48c340"]
    BB2["Block 2\n0x48c344\n0x48c34c"]
    BB3["Block 3\n0x48c350\n0x48c350"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c324 | 0x48c32c | 0 | 2 |
| 1 | 0x48c330 | 0x48c340 | 1 | 2 |
| 2 | 0x48c344 | 0x48c34c | 1 | 1 |
| 3 | 0x48c350 | 0x48c350 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48c324\n0x48c32f"]
    BB1["Block 1\n0x48c330\n0x48c343"]
    BB2["Block 2\n0x48c344\n0x48c34f"]
    BB3["Block 3\n0x48c350\n0x48c353"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c324 | 0x48c32f | 3 |
| 1 | 0x48c330 | 0x48c343 | 5 |
| 2 | 0x48c344 | 0x48c34f | 3 |
| 3 | 0x48c350 | 0x48c353 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94acb0` | — | — | DATA | No | Yes |
| `0x8704b8` | — | — | INDIRECTION | No | Yes |
| `0x8aea28` | — | — | DATA | No | Yes |
| `0x48c058` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | PARAM | No | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

