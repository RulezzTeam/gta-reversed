# Function: `MatFXAtomicStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35a998` |
| **Signature** | `RwStream * MatFXAtomicStreamWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x35a998` .. `0x35a9cb` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1410
DWARF DIE: 81b81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35a998
 * Signature: RwStream * MatFXAtomicStreamWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* rpmatfx.cpp:1410
   DWARF DIE: 81b81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MatFXAtomicStreamWrite
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RwInt32 local_14;
  
                    /* Unresolved local var: RwInt32 temp@[???]
                       Unresolved local var: RwStream * streamOut@[???]
                       Unresolved local var: MatFXAtomicData * atomicData@[???] */
  local_14 = *(RwInt32 *)((long)object + (long)MatFXAtomicDataOffset);
  pRVar1 = RwStreamWriteInt32(stream,&local_14,4);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35a9a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994758, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35a9ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35a9b0` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x35a9b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x35a9b0` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 5 | `0x35a9b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x35a9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 7 | `0x35a9bc` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35a9bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x49a00, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35a9c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x35a9c8` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 75 | 75 | 0 |
| local_14 | (unique, 0x49a00, 4) | ? | — | 23 | 71 | 48 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 71 | 71 | 0 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 30 | 45 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35a998 | — |
| stmt_0 | StmtNode | assignment | 0x35a9a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994758, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35a9ac | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35a9b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35a9b0 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35a9b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35a9b0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | call | 0x35a9bc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x35a9bc | 7 |
| expr_15 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35a9bc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x49a00, 4), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | return | 0x35a9c8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35a9c8 | 10 |
| expr_21 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35a9a8 | (register, 0x4040, 8) = int_sext((ram, 0x994758, 4)) | (register, 0x4040, 8) | (ram, 0x994758, 4) | inferred |
| 1 | 0x35a9ac | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 2 | 0x35a9b0 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (register, 0x4040, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8) | exact |
| 3 | 0x35a9b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x35a9b0 | (unique, 0x10000021, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8) | inferred |
| 5 | 0x35a9b0 | (unique, 0xe300, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x35a9bc | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 7 | 0x35a9bc | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x1e, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x1e, 4) | inferred |
| 8 | 0x35a9bc | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x49a00, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x49a00, 4), (const, 0x1e, 4) | inferred |
| 9 | 0x35a9c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x35a9c8 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35a998\n0x35a9c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35a998 | 0x35a9c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35a998\n0x35a9cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35a998 | 0x35a9cb | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXAtomicStreamWrite["MatFXAtomicStreamWrite"]
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXAtomicStreamWrite -->|"call"| RwStreamWriteInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a9bc` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867da0` | — | — | INDIRECTION | No | Yes |
| `0x88c260` | — | — | DATA | No | Yes |
| `0x359c80` | RpMatFXPluginAttach | — | PARAM | No | Yes |
