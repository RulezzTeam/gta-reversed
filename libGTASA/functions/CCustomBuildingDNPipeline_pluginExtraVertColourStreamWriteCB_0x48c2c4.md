# Function: `pluginExtraVertColourStreamWriteCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c2c4` |
| **Signature** | `RwStream * pluginExtraVertColourStreamWriteCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x48c2c4` .. `0x48c323` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:437
DWARF DIE: 450bc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c2c4
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwStream * pluginExtraVertColourStreamWriteCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* CustomBuildingDNPipeline.cpp:437
   DWARF DIE: 450bc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB
          (RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  void *buffer;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint8 * pInfo@[???] */
  buffer = *(void **)((long)pData + (long)ms_extraVertColourPluginOffset);
  RwStreamWrite(pStream,buffer,8);
  if (buffer != (void *)0x0) {
    RwStreamWrite(pStream,buffer,*(int *)((long)pData + 0x1c) << 2);
  }
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c2e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48c2ec` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x48c2ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48c2ec` | **CAST** | `(unique, 0x10000013, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4 | `0x48c2ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 5 | `0x48c2f4` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 6 | `0x48c2f4` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48c2f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x48c2f8` | **CBRANCH** | `` | `(ram, 0x48c310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48c2fc` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x1c, 8)` | Integer addition |
| 10 | `0x48c2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x48c2fc` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 12 | `0x48c2fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 13 | `0x48c308` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 14 | `0x48c30c` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 15 | `0x48c30c` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48c310` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x48c310` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48c320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x48c320` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| len | (register, 0x4008, 4) | ? | — | — | — | — |
| pStream | (register, 0x4000, 8) | ? | — | 38 | 50 | 12 |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| pData | (register, 0x4010, 8) | ? | — | 138 | 140 | 2 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| buffer | (register, 0x40a0, 8) | ? | — | 35 | 49 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| len | typedef RwInt32 sdword | 1 |
| pStream | RwStream * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c2c4 | — |
| block_1 | BlockNode | B1 | 0x48c2fc | — |
| block_2 | BlockNode | B2 | 0x48c310 | — |
| stmt_0 | StmtNode | assignment | 0x48c2e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c2ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48c2ec | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c2ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c2ec | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48c2f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x48c2f4 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c2f8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48c2f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x48c310, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c2fc | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x48c2fc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c2fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c2fc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c308 | 13 |
| expr_27 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | call | 0x48c30c | 14 |
| expr_29 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_30 | StmtNode | assignment | 0x48c30c | 15 |
| expr_31 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c310 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c310 | 17 |
| expr_35 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_36 | StmtNode | return | 0x48c320 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c320 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c2e8 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 1 | 0x48c2ec | (unique, 0x1000001b, 8) = (unique, 0x10000013, 8) + (register, 0x4040, 8) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8) | exact |
| 2 | 0x48c2ec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48c2ec | (unique, 0x10000013, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000013, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x48c2ec | (unique, 0xe300, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8) | inferred |
| 5 | 0x48c2f4 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 6 | 0x48c2f4 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x26, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x26, 4) | inferred |
| 7 | 0x48c2f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48c2f8 | if ((unique, 0x31600, 1)) goto (ram, 0x48c310, 1) |  | (ram, 0x48c310, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x48c2fc | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x1c, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x1c, 8) | exact |
| 10 | 0x48c2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x48c2fc | (unique, 0x10000023, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000023, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x48c2fc | (unique, 0xc000, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8) | inferred |
| 13 | 0x48c308 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x48c30c | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 15 | 0x48c30c | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x31, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x31, 4) | inferred |
| 16 | 0x48c310 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x48c310 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 18 | 0x48c320 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x48c320 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c2c4\n0x48c2f8"]
    BB1["Block 1\n0x48c2fc\n0x48c30c"]
    BB2["Block 2\n0x48c310\n0x48c320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c2c4 | 0x48c2f8 | 0 | 2 |
| 1 | 0x48c2fc | 0x48c30c | 1 | 1 |
| 2 | 0x48c310 | 0x48c320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c2c4\n0x48c2fb"]
    BB1["Block 1\n0x48c2fc\n0x48c30f"]
    BB2["Block 2\n0x48c310\n0x48c323"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c2c4 | 0x48c2fb | 14 |
| 1 | 0x48c2fc | 0x48c30f | 5 |
| 2 | 0x48c310 | 0x48c323 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | len | typedef RwInt32 sdword |
| parameter | pStream | RwStream * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pluginExtraVertColourStreamWriteCB["pluginExtraVertColourStreamWriteCB"]
    RwStreamWrite_callee["RwStreamWrite"]
    pluginExtraVertColourStreamWriteCB -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    pluginExtraVertColourStreamWriteCB -->|"call"| RwStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x48c2f4` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x48c30c` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94aa88` | — | — | DATA | No | Yes |
| `0x8704b0` | — | — | INDIRECTION | No | Yes |
| `0x8aea08` | — | — | DATA | No | Yes |
| `0x48c054` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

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

