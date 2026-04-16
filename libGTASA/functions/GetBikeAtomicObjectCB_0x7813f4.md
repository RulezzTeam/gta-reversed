# Function: `GetBikeAtomicObjectCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7813f4` |
| **Signature** | `RwObject * GetBikeAtomicObjectCB(RwObject * pObject, void * data)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7813f4` .. `0x781403` |

## Function Metadata

**Comment:**

Bike.cpp:123
DWARF DIE: 10ec823
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7813f4
 * Signature: RwObject * GetBikeAtomicObjectCB(RwObject * pObject, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* Bike.cpp:123
   DWARF DIE: 10ec823
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwObject * GetBikeAtomicObjectCB(RwObject *pObject,void *data)

{
  if ((pObject->flags >> 2 & 1) != 0) {
    *(RwObject **)data = pObject;
  }
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7813f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7813f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7813f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x7813f8` | **CBRANCH** | `` | `(ram, 0x781400, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7813f8` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7813f8` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x7813fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x7813fc` | **CAST** | `(unique, 0x1000000b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x781400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 9 | 17 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pObject | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7813f4 | — |
| block_1 | BlockNode | B1 | 0x7813fc | — |
| block_2 | BlockNode | B2 | 0x781400 | — |
| stmt_0 | StmtNode | load | 0x7813f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7813f4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7813f8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7813f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x781400, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7813f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7813f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | store | 0x7813fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000b, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7813fc | 7 |
| expr_15 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x781400 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7813f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7813f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 2 | 0x7813f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7813f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x781400, 1) |  | (ram, 0x781400, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x7813f8 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 5 | 0x7813f8 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7813fc | *((unique, 0x1000000b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000000b, 8), (register, 0x4000, 8) | exact |
| 7 | 0x7813fc | (unique, 0x1000000b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000000b, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x781400 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7813f4\n0x7813f8"]
    BB1["Block 1\n0x7813fc\n0x7813fc"]
    BB2["Block 2\n0x781400\n0x781400"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7813f4 | 0x7813f8 | 0 | 2 |
| 1 | 0x7813fc | 0x7813fc | 1 | 1 |
| 2 | 0x781400 | 0x781400 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7813f4\n0x7813fb"]
    BB1["Block 1\n0x7813fc\n0x7813ff"]
    BB2["Block 2\n0x781400\n0x781403"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7813f4 | 0x7813fb | 2 |
| 1 | 0x7813fc | 0x7813ff | 1 |
| 2 | 0x781400 | 0x781403 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pObject | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c20` | — | — | INDIRECTION | No | Yes |
| `0x903790` | — | — | DATA | No | Yes |
