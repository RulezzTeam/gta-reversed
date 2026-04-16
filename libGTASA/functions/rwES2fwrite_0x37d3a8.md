# Function: `_rwES2fwrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d3a8` |
| **Signature** | `size_t _rwES2fwrite(void * addr, size_t size, size_t count, void * fptr)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x37d3a8` .. `0x37d3df` |

## Function Metadata

**Comment:**

es2bafsys.inl:67
DWARF DIE: 12669e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d3a8
 * Signature: size_t _rwES2fwrite(void * addr, size_t size, size_t count, void * fptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* es2bafsys.inl:67
   DWARF DIE: 12669e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

size_t _rwES2fwrite(void *addr,size_t size,size_t count,void *fptr)

{
  OSFileError OVar1;
  
                    /* Unresolved local var: OSFileError ret@[???] */
  OVar1 = OS_FileWrite(fptr,addr,(int)count * (int)size);
  if (OVar1 != OSFE_NoError) {
    count = 0;
  }
  return count;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d3bc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4098, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1 | `0x37d3bc` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x37d3bc` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x37d3c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ce0, 8), (register, 0x4018, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 4 | `0x37d3d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x37d3d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37d3d4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x37d3d4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 8 | `0x37d3d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4010, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x37d3dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 23 | 35 | 12 |
| addr | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| size | (register, 0x4008, 8) | ? | — | 69 | 69 | 0 |
| count | (unique, 0x3b500, 8) | ? | — | 43 | 52 | 9 |
| count | (unique, 0x3b500, 8) | ? | — | 42 | 52 | 10 |
| count | (register, 0x4010, 8) | ? | — | 52 | 75 | 23 |
| fptr | (register, 0x4018, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| addr | void * | 1 |
| size | typedef size_t ulong | 1 |
| count | typedef size_t ulong | 3 |
| fptr | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| addr | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| count | (unique, 0x3b500, 8) | 0x37d3d4 | COPY@0x37d3d4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d3a8 | — |
| block_1 | BlockNode | B1 | 0x37d3d4 | — |
| block_2 | BlockNode | B2 | 0x37d3d4 | — |
| stmt_0 | StmtNode | assignment | 0x37d3bc | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4098, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d3bc | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d3bc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x37d3c8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x328ce0, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x37d3d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37d3d4 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d3d4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d3d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d3d4 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (register, 0x4010, 8), (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | return | 0x37d3dc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d3bc | (unique, 0x55e00, 4) = int_mult((register, 0x4098, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4098, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x37d3bc | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 2 | 0x37d3bc | (register, 0x4098, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 3 | 0x37d3c8 | (register, 0x4000, 4) = (ram, 0x328ce0, 8)((register, 0x4018, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 4) | (ram, 0x328ce0, 8), (register, 0x4018, 8), (register, 0x4000, 8), (... | inferred |
| 4 | 0x37d3d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x37d3d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x37d3d4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x37d3d4 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 8 | 0x37d3d4 | (unique, 0x3b500, 8) = phi((register, 0x4010, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4010, 8), (unique, 0x3b500, 8) | inferred |
| 9 | 0x37d3dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37d3a8\n0x37d3d4"]
    BB1["Block 1\n0x37d3d4\n0x37d3d4"]
    BB2["Block 2\n0x37d3d4\n0x37d3dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d3a8 | 0x37d3d4 | 0 | 2 |
| 1 | 0x37d3d4 | 0x37d3d4 | 1 | 1 |
| 2 | 0x37d3d4 | 0x37d3dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d3a8\n0x37d3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d3a8 | 0x37d3df | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | addr | void * |
| parameter | size | typedef size_t ulong |
| parameter | count | typedef size_t ulong |
| parameter | fptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwES2fwrite["_rwES2fwrite"]
    OS_FileWrite_callee["OS_FileWrite"]
    _rwES2fwrite -->|"call"| OS_FileWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x37d3c8` | No | Yes | OS_FileWrite |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f4c0` | — | — | DATA | No | Yes |
| `0x8692d8` | — | — | INDIRECTION | No | Yes |
| `0x891560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwES2fwrite | — | WRITE | Yes | Yes |
