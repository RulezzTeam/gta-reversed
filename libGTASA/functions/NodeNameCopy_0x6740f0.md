# Function: `NodeNameCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6740f0` |
| **Signature** | `void * NodeNameCopy(void * pDst, void * pSrc, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6740f0` .. `0x674127` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:52
DWARF DIE: cba603
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6740f0
 * Signature: void * NodeNameCopy(void * pDst, void * pSrc, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* NodeNamePlugin.cpp:52
   DWARF DIE: cba603
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * NodeNameCopy(void *pDst,void *pSrc,RwInt32 offset,RwInt32 size)

{
  strncpy((char *)((long)pDst + (long)gPluginOffset),(char *)((long)pSrc + (long)gPluginOffset),0x17
         );
  return pDst;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674100` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd885c0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x67410c` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x67410c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x67410c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x674110` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x674110` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x674110` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 7 | `0x674114` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 8 | `0x674114` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67411c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x674124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x674124` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |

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
| pDst | (register, 0x4000, 8) | ? | — | 44 | 70 | 26 |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| pSrc | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| size | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDst | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pSrc | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDst | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6740f0 | — |
| stmt_0 | StmtNode | assignment | 0x674100 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd885c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67410c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67410c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67410c | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x674110 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x674110 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x674110 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | call | 0x674114 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x674114 | 8 |
| expr_17 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67411c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x674124 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x674124 | 11 |
| expr_23 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674100 | (register, 0x4040, 8) = int_sext((ram, 0xd885c0, 4)) | (register, 0x4040, 8) | (ram, 0xd885c0, 4) | inferred |
| 1 | 0x67410c | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (register, 0x4040, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8) | exact |
| 2 | 0x67410c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x67410c | (unique, 0x24100, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x674110 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (register, 0x4040, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8) | exact |
| 5 | 0x674110 | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x674110 | (unique, 0x24100, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x24100, 8) | (unique, 0x10000021, 8) | inferred |
| 7 | 0x674114 | (ram, 0x32f890, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x17, 8)) |  | (ram, 0x32f890, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 8 | 0x674114 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x25, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x25, 4) | inferred |
| 9 | 0x67411c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x674124 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x674124 | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6740f0\n0x674124"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6740f0 | 0x674124 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6740f0\n0x674127"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6740f0 | 0x674127 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDst | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pSrc | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NodeNameCopy["NodeNameCopy"]
    strncpy_callee["strncpy"]
    NodeNameCopy -->|"call"| strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x674114` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87be20` | — | — | INDIRECTION | No | Yes |
| `0x8dea78` | — | — | DATA | No | Yes |
| `0x674080` | NodeNamePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NodeNameCopy | — | WRITE | Yes | Yes |
