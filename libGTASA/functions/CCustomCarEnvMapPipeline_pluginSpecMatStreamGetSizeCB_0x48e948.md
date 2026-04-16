# Function: `pluginSpecMatStreamGetSizeCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginSpecMatStreamGetSizeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e948` |
| **Signature** | `RwInt32 pluginSpecMatStreamGetSizeCB(void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48e948` .. `0x48e963` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1457
DWARF DIE: 45d3df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e948
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwInt32 pluginSpecMatStreamGetSizeCB(void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* CustomCarEnvMapPipeline.cpp:1457
   DWARF DIE: 45d3df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 CCustomCarEnvMapPipeline::pluginSpecMatStreamGetSizeCB
                  (void *pData,RwInt32 offset,RwInt32 size)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pExtData@[???] */
  RVar1 = 0x1c;
  if (ms_specularMapPluginOffset == -1) {
    RVar1 = -1;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95ebc8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x48e958` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 2 | `0x48e95c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48e95c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x48e95c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x48e960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x48e960` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 7 | `0x48e960` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| RVar1 | (unique, 0x3cc00, 4) | ? | — | 29 | 30 | 1 |
| RVar1 | (unique, 0x3cc00, 4) | ? | — | 23 | 29 | 6 |
| RVar1 | (register, 0x4040, 4) | ? | — | 29 | 38 | 9 |
| pData | (register, 0x4000, 8) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x3cc00, 4) | 0x48e95c | COPY@0x48e960 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e948 | — |
| block_1 | BlockNode | B1 | 0x48e95c | — |
| block_2 | BlockNode | B2 | 0x48e95c | — |
| stmt_0 | StmtNode | assignment | 0x48e954 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x95ebc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e958 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x48e95c | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e95c | 3 |
| expr_7 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e95c | 4 |
| expr_9 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x48e960 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e960 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e960 | 7 |
| expr_15 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e954 | (register, 0x108, 1) = int_equal((ram, 0x95ebc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95ebc8, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x48e958 | (register, 0x4040, 4) = copy((const, 0x1c, 4)) | (register, 0x4040, 4) | (const, 0x1c, 4) | inferred |
| 2 | 0x48e95c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x48e95c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x48e95c | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 5 | 0x48e960 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x48e960 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 7 | 0x48e960 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48e948\n0x48e95c"]
    BB1["Block 1\n0x48e95c\n0x48e95c"]
    BB2["Block 2\n0x48e95c\n0x48e960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e948 | 0x48e95c | 0 | 2 |
| 1 | 0x48e95c | 0x48e95c | 1 | 1 |
| 2 | 0x48e95c | 0x48e960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e948\n0x48e963"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e948 | 0x48e963 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c7a0` | — | — | DATA | No | Yes |
| `0x8706f8` | — | — | INDIRECTION | No | Yes |
| `0x8af258` | — | — | DATA | No | Yes |
| `0x48e130` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCustomCarEnvMapPipeline::pluginSpecMatStreamGetSizeCB | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

