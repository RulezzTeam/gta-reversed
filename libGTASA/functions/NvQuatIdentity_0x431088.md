# Function: `NvQuatIdentity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431088` |
| **Signature** | `void NvQuatIdentity(GLfloat * r)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x431088` .. `0x431097` |

## Function Metadata

**Comment:**

nv_quat.cpp:64
DWARF DIE: 24ce8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431088
 * Signature: void NvQuatIdentity(GLfloat * r)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat * | GLfloat
 */

/* nv_quat.cpp:64
   DWARF DIE: 24ce8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvQuatIdentity(GLfloat *r)

{
  r[2] = 0.0;
  r[3] = 1.0;
  r[0] = 0.0;
  r[1] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x431090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x431090` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x431090` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x431090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 5 | `0x431090` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x431090` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x431090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x431094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 16 | 20 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431088 | — |
| stmt_0 | StmtNode | store | 0x431090 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x431090 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x431090 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431090 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x431090 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x431090 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x431090 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x431090 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | return | 0x431094 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431090 | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 1 | 0x431090 | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 2 | 0x431090 | (unique, 0x10000018, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x431090 | (unique, 0x10000020, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 4 | 0x431090 | *((unique, 0x10000020, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3f800000, 4) | exact |
| 5 | 0x431090 | (unique, 0x10000028, 8) = ptradd((register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 6 | 0x431090 | (unique, 0x10000030, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x431090 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 8 | 0x431094 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431088\n0x431094"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431088 | 0x431094 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431088\n0x431097"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431088 | 0x431097 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dad0` | — | — | INDIRECTION | No | Yes |
| `0x8a3dc8` | — | — | DATA | No | Yes |
