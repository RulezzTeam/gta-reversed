# Function: `RpAtomicStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bb090` |
| **Signature** | `RpAtomic * RpAtomicStreamWrite(RpAtomic * atomic, RwStream * stream)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3bb090` .. `0x3bb0c3` |

## Function Metadata

**Comment:**

baclump.cpp:4264
DWARF DIE: 1aca26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bb090
 * Signature: RpAtomic * RpAtomicStreamWrite(RpAtomic * atomic, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClumpAtomicStreamWrite @ 0x3bb0c4 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwStream *[2] | RwStream *[2
 * TYPE: RwStream * | RwStream
 */

/* baclump.cpp:4264
   DWARF DIE: 1aca26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicStreamWrite(RpAtomic *atomic,RwStream *stream)

{
  RpAtomic *pRVar1;
  RwStream *local_40 [2];
  uint local_30;
  uint local_20;
  uint local_18;
  
                    /* Unresolved local var: RpClumpStreamWriteStatus streamStatus@[???] */
  local_18 = 1;
  local_30 = 0;
  local_20 = 0;
  local_40[0] = stream;
  pRVar1 = ClumpAtomicStreamWrite(atomic,local_40);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bb090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bb0a8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x3bb0ac` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3bb0b0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3bb0b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bb0c4, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 5 | `0x3bb0b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000019, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bb0b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bb0b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bb0b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bb0b4` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 10 | `0x3bb0c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 25 | 56 | 31 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 56 | 56 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 19 | 57 | 38 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 57 | 57 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 27 | 42 | 15 |
| local_40 | (unique, 0x10000019, 8) | ? | — | 54 | 61 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 54 | 54 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 22 | 55 | 33 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 55 | 55 | 0 |
| atomic | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 16

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bb090 | — |
| stmt_0 | StmtNode | assignment | 0x3bb090 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bb0a8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bb0ac | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bb0b0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x3bb0b4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3bb0c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3bb0b4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x10000019, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bb0b4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bb0b4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bb0b4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bb0b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3bb0c0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bb090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3bb0a8 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x3bb0ac | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3bb0b0 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3bb0b4 | (register, 0x4000, 8) = (ram, 0x3bb0c4, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x3bb0c4, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 5 | 0x3bb0b4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x10000019, 8), (const, 0x1b, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000019, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x3bb0b4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x3bb0b4 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x3bb0b4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x3bb0b4 | (unique, 0x10000019, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x3bb0c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb090\n0x3bb0c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bb090 | 0x3bb0c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb090\n0x3bb0c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bb090 | 0x3bb0c3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bb0c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicStreamWrite["RpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_callee["ClumpAtomicStreamWrite"]
    RpAtomicStreamWrite -->|"call"| ClumpAtomicStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` | `0x3bb0b4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae48` | — | — | INDIRECTION | No | Yes |
| `0x8983e8` | — | — | DATA | No | Yes |
