# Function: `NodeNameStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674128` |
| **Signature** | `RwStream * NodeNameStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x674128` .. `0x67416f` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:67
DWARF DIE: cba65d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674128
 * Signature: RwStream * NodeNameStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 */

/* NodeNamePlugin.cpp:67
   DWARF DIE: cba65d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * NodeNameStreamRead(RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
                    /* Unresolved local var: char * pExtData@[???] */
  lVar1 = (long)gPluginOffset;
  RwStreamRead(pStream,(void *)((long)pData + lVar1),len);
  *(undefined1 *)((long)pData + lVar1 + (long)len) = 0;
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67413c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd885c0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x674148` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x674148` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x674148` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x674154` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 5 | `0x674154` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x674158` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x674158` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (unique, 0xb700, 8)` | Integer addition |
| 8 | `0x674158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x674158` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x674158` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 11 | `0x67415c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x67416c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x67416c` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 38 | 46 | 8 |
| pData | (register, 0x4010, 8) | ? | — | 101 | 101 | 0 |
| len | (register, 0x4008, 4) | ? | — | 38 | 41 | 3 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| lVar1 | (register, 0x4040, 8) | ? | — | 25 | 31 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| pData | void * | 1 |
| len | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674128 | — |
| stmt_0 | StmtNode | assignment | 0x67413c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd885c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x674148 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x674148 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x674148 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x674154 | 4 |
| expr_9 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_10 | StmtNode | assignment | 0x674154 | 5 |
| expr_11 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674158 | 6 |
| expr_13 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x674158 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (unique, 0xb700, 8) | — | — |
| stmt_16 | StmtNode | store | 0x674158 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x674158 | 9 |
| expr_19 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x674158 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67415c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x67416c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67416c | 13 |
| expr_27 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67413c | (register, 0x4040, 8) = int_sext((ram, 0xd885c0, 4)) | (register, 0x4040, 8) | (ram, 0xd885c0, 4) | inferred |
| 1 | 0x674148 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (register, 0x4040, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8) | exact |
| 2 | 0x674148 | (unique, 0x10000009, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000009, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x674148 | (unique, 0x24100, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x674154 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4008, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 5 | 0x674154 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x26, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x26, 4) | inferred |
| 6 | 0x674158 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x674158 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (unique, 0xb700, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (unique, 0xb700, 8) | exact |
| 8 | 0x674158 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 9 | 0x674158 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x2d, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x674158 | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 11 | 0x67415c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x67416c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x67416c | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674128\n0x67416c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674128 | 0x67416c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674128\n0x67416f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674128 | 0x67416f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | pData | void * |
| parameter | len | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NodeNameStreamRead["NodeNameStreamRead"]
    RwStreamRead_callee["RwStreamRead"]
    NodeNameStreamRead -->|"call"| RwStreamRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x674154` | No | Yes | RwStreamRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87be28` | — | — | INDIRECTION | No | Yes |
| `0x8dea98` | — | — | DATA | No | Yes |
| `0x6740a8` | NodeNamePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NodeNameStreamRead | — | WRITE | Yes | Yes |
