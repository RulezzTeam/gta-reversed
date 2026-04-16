# Function: `_rwStreamWriteVersionedChunkHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c9ac` |
| **Signature** | `RwStream * _rwStreamWriteVersionedChunkHeader(RwStream * stream, RwInt32 type, RwInt32 size, RwUInt32 version, RwUInt32 buildNum)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x37c9ac` .. `0x37c9ef` |

## Function Metadata

**Comment:**

babinary.cpp:348
DWARF DIE: 11c06a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c9ac
 * Signature: RwStream * _rwStreamWriteVersionedChunkHeader(RwStream * stream, RwInt32 type, RwInt32 size, RwUInt32 version, RwUInt32 buildNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 */

/* babinary.cpp:348
   DWARF DIE: 11c06a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
_rwStreamWriteVersionedChunkHeader
          (RwStream *stream,RwInt32 type,RwInt32 size,RwUInt32 version,RwUInt32 buildNum)

{
  RwStream *pRVar1;
  RwInt32 local_20;
  RwInt32 RStack_1c;
  uint local_18;
  
                    /* Unresolved local var: RwStream * streamRet@[???]
                       Unresolved local var: _rwMark mark@[???] */
  local_18 = buildNum & 0xffff | (version & 0x3f) << 0x10 |
             version * 0x4000 + 0x40000000 & 0xffc00000;
  local_20 = type;
  RStack_1c = size;
  pRVar1 = RwStreamWrite(stream,&local_20,0xc);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c9ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37c9bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x37c9c0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4018, 4), (const, 0x4000, 4)` | Integer multiplication |
| 3 | `0x37c9c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x40000000, 4)` | Integer addition |
| 4 | `0x37c9c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffc00000, 4)` | Bitwise AND |
| 5 | `0x37c9c8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000019, 4)` | Bitwise OR |
| 6 | `0x37c9c8` | **INT_LEFT** | `(unique, 0x10000019, 4)` | `(unique, 0x10000021, 4), (const, 0x10, 4)` | Left bit shift |
| 7 | `0x37c9c8` | **INT_AND** | `(unique, 0x10000021, 4)` | `(register, 0x4018, 4), (const, 0x3f, 4)` | Bitwise AND |
| 8 | `0x37c9d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 9 | `0x37c9e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 10 | `0x37c9e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000002d, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37c9e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000031, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37c9e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x5a100, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37c9e0` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 14 | `0x37c9e0` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 15 | `0x37c9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| version | (register, 0x4018, 4) | ? | — | 17 | 125 | 108 |
| buildNum | (register, 0x4020, 4) | ? | — | 15 | 15 | 0 |
| local_20 | (unique, 0x1000002d, 4) | ? | — | 126 | 132 | 6 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 126 | 126 | 0 |
| RStack_1c | (unique, 0x10000031, 4) | ? | — | 127 | 133 | 6 |
| RStack_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 127 | 127 | 0 |
| local_18 | (unique, 0x5a100, 4) | ? | — | 50 | 128 | 78 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 128 | 128 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 59 | 74 | 15 |
| stream | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |
| type | (register, 0x4008, 4) | ? | — | 132 | 132 | 0 |
| size | (register, 0x4010, 4) | ? | — | 133 | 133 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| version | typedef RwUInt32 dword | 1 |
| buildNum | typedef RwUInt32 dword | 1 |
| stream | RwStream * | 1 |
| type | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 17

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c9ac | — |
| stmt_0 | StmtNode | assignment | 0x37c9ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37c9bc | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37c9c0 | 2 |
| expr_5 | ExprNode | (unique, 0x7d00, 4) (register, 0x4018, 4), (const, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37c9c0 | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7d00, 4), (const, 0x40000000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c9c4 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xffc00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37c9c8 | 5 |
| expr_11 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000019, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37c9c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 4) (unique, 0x10000021, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37c9c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 4) (register, 0x4018, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37c9d0 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | call | 0x37c9e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x37c9e0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x1000002d, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37c9e0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x10000031, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37c9e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x5a100, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c9e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 4) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c9e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 4) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | return | 0x37c9ec | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c9ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x37c9bc | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x37c9c0 | (unique, 0x7d00, 4) = int_mult((register, 0x4018, 4), (const, 0x4000, 4)) | (unique, 0x7d00, 4) | (register, 0x4018, 4), (const, 0x4000, 4) | inferred |
| 3 | 0x37c9c0 | (unique, 0x23d00, 4) = (unique, 0x7d00, 4) + (const, 0x40000000, 4) | (unique, 0x23d00, 4) | (unique, 0x7d00, 4), (const, 0x40000000, 4) | exact |
| 4 | 0x37c9c4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffc00000, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffc00000, 4) | inferred |
| 5 | 0x37c9c8 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000019, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000019, 4) | inferred |
| 6 | 0x37c9c8 | (unique, 0x10000019, 4) = int_left((unique, 0x10000021, 4), (const, 0x10, 4)) | (unique, 0x10000019, 4) | (unique, 0x10000021, 4), (const, 0x10, 4) | inferred |
| 7 | 0x37c9c8 | (unique, 0x10000021, 4) = int_and((register, 0x4018, 4), (const, 0x3f, 4)) | (unique, 0x10000021, 4) | (register, 0x4018, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x37c9d0 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (unique, 0x24300, 4) | inferred |
| 9 | 0x37c9e0 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0xc, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 10 | 0x37c9e0 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x1000002d, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x1000002d, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x37c9e0 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x10000031, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x10000031, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x37c9e0 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x5a100, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x5a100, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x37c9e0 | (unique, 0x1000002d, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000002d, 4) | (register, 0x4008, 4) | inferred |
| 14 | 0x37c9e0 | (unique, 0x10000031, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000031, 4) | (register, 0x4010, 4) | inferred |
| 15 | 0x37c9ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37c9ac\n0x37c9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c9ac | 0x37c9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37c9ac\n0x37c9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c9ac | 0x37c9ef | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | version | typedef RwUInt32 dword |
| parameter | buildNum | typedef RwUInt32 dword |
| parameter | stream | RwStream * |
| parameter | type | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamWriteVersionedChunkHeader["_rwStreamWriteVersionedChunkHeader"]
    _rwStreamWriteVersionedChunkHeader_caller["_rwStreamWriteVersionedChunkHeader"]
    _rwStreamWriteVersionedChunkHeader_caller --> _rwStreamWriteVersionedChunkHeader
    RwStreamWrite_callee["RwStreamWrite"]
    _rwStreamWriteVersionedChunkHeader -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x37c9e0` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448b8` | — | — | DATA | No | Yes |
| `0x32701c` | _rwStreamWriteVersionedChunkHeader | — | COMPUTED_CALL | Yes | Yes |
| `0x8691f8` | — | — | INDIRECTION | No | Yes |
| `0x891230` | — | — | DATA | No | Yes |
