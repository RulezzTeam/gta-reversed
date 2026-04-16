# Function: `PipelineStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6742f4` |
| **Signature** | `RwStream * PipelineStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6742f4` .. `0x67432b` |

## Function Metadata

**Comment:**

PipelinePlugin.cpp:52
DWARF DIE: cbc4a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6742f4
 * Signature: RwStream * PipelineStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 */

/* PipelinePlugin.cpp:52
   DWARF DIE: cbc4a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * PipelineStreamRead(RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
                    /* Unresolved local var: char * pipelineID@[???] */
  RwStreamRead(pStream,(void *)((long)pData + (long)gPluginOffset),len);
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674304` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98bdb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x674310` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x674310` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x674310` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x674318` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 5 | `0x674318` | **INDIRECT** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x674320` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x674328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x674328` | **COPY** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4010, 8) | ? | — | 77 | 77 | 0 |
| len | (register, 0x4008, 4) | ? | — | 31 | 31 | 0 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| pStream | (register, 0x4000, 8) | ? | — | 31 | 38 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| len | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6742f4 | — |
| stmt_0 | StmtNode | assignment | 0x674304 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x98bdb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x674310 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x674310 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x674310 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x674318 | 4 |
| expr_9 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_10 | StmtNode | assignment | 0x674318 | 5 |
| expr_11 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674320 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x674328 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x674328 | 8 |
| expr_17 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674304 | (register, 0x4048, 8) = int_sext((ram, 0x98bdb8, 4)) | (register, 0x4048, 8) | (ram, 0x98bdb8, 4) | inferred |
| 1 | 0x674310 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (register, 0x4048, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (register, 0x4048, 8) | exact |
| 2 | 0x674310 | (unique, 0x10000009, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000009, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x674310 | (unique, 0x24100, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x674318 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4008, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 5 | 0x674318 | (ram, 0x98bdb8, 4) = indirect((ram, 0x98bdb8, 4), (const, 0x1f, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x674320 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x674328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x674328 | (ram, 0x98bdb8, 4) = copy((ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6742f4\n0x674328"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6742f4 | 0x674328 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6742f4\n0x67432b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6742f4 | 0x67432b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | len | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PipelineStreamRead["PipelineStreamRead"]
    RwStreamRead_callee["RwStreamRead"]
    PipelineStreamRead -->|"call"| RwStreamRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x674318` | No | Yes | RwStreamRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87be68` | — | — | INDIRECTION | No | Yes |
| `0x8deb80` | — | — | DATA | No | Yes |
| `0x674280` | PipelinePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | PipelineStreamRead | — | WRITE | Yes | Yes |
