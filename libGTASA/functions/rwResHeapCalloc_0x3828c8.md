# Function: `_rwResHeapCalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3828c8` |
| **Signature** | `void * _rwResHeapCalloc(void * resHeap, RwUInt32 num, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3828c8` .. `0x382907` |

## Function Metadata

**Comment:**

resmem.cpp:632
DWARF DIE: 1437f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3828c8
 * Signature: void * _rwResHeapCalloc(void * resHeap, RwUInt32 num, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwResHeapAlloc @ 0x3827bc | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* resmem.cpp:632
   DWARF DIE: 1437f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwResHeapCalloc(void *resHeap,RwUInt32 num,RwUInt32 size)

{
  void *__s;
  
                    /* Unresolved local var: void * mem@[???] */
  __s = _rwResHeapAlloc(resHeap,size * num);
  if (__s != (void *)0x0) {
    memset(__s,0,(ulong)(size * num));
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3828d4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1 | `0x3828dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3827bc, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)` | Direct function call |
| 2 | `0x3828e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3828e4` | **CBRANCH** | `` | `(ram, 0x3828f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3828e8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3828f4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 6 | `0x3828fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x382904` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| resHeap | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| num | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |
| size | (register, 0x4010, 4) | ? | — | 19 | 19 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 23 | 39 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| resHeap | void * | 1 |
| num | typedef RwUInt32 dword | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| resHeap | void * | (register, 0x4000, 8) |
| __s | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3828c8 | — |
| block_1 | BlockNode | B1 | 0x3828e8 | — |
| block_2 | BlockNode | B2 | 0x3828f8 | — |
| stmt_0 | StmtNode | assignment | 0x3828d4 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x3828dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x3827bc, 8), (register, 0x4000, 8), (unique, 0x5... | — | — |
| stmt_4 | StmtNode | assignment | 0x3828e4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3828e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3828f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3828e8 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (unique, 0x55e00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x3828f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3828fc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x382904 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3828d4 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x3828dc | (register, 0x4000, 8) = (ram, 0x3827bc, 8)((register, 0x4000, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 8) | (ram, 0x3827bc, 8), (register, 0x4000, 8), (unique, 0x55e00, 4) | inferred |
| 2 | 0x3828e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3828e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3828f8, 1) |  | (ram, 0x3828f8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3828e8 | (register, 0x4010, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 5 | 0x3828f4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 6 | 0x3828fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x382904 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3828c8\n0x3828e4"]
    BB1["Block 1\n0x3828e8\n0x3828f4"]
    BB2["Block 2\n0x3828f8\n0x382904"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3828c8 | 0x3828e4 | 0 | 2 |
| 1 | 0x3828e8 | 0x3828f4 | 1 | 1 |
| 2 | 0x3828f8 | 0x382904 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3828c8\n0x3828e7"]
    BB1["Block 1\n0x3828e8\n0x3828f7"]
    BB2["Block 2\n0x3828f8\n0x382907"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3828c8 | 0x3828e7 | 8 |
| 1 | 0x3828e8 | 0x3828f7 | 4 |
| 2 | 0x3828f8 | 0x382907 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | resHeap | void * |
| parameter | num | typedef RwUInt32 dword |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3827bc, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwResHeapCalloc["_rwResHeapCalloc"]
    _rwResHeapAlloc_callee["_rwResHeapAlloc"]
    _rwResHeapCalloc -->|"call"| _rwResHeapAlloc_callee
    memset_callee["memset"]
    _rwResHeapCalloc -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwResHeapAlloc` | `—` | `0x3827bc` | `0x3828dc` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3828f4` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869720` | — | — | INDIRECTION | No | Yes |
| `0x892548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwResHeapCalloc | — | WRITE | Yes | Yes |
