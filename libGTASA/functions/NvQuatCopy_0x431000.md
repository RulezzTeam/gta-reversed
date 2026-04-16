# Function: `NvQuatCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431000` |
| **Signature** | `void NvQuatCopy(GLfloat * r, GLfloat * q)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x431000` .. `0x43100b` |

## Function Metadata

**Comment:**

nv_quat.cpp:25
DWARF DIE: 24cd77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431000
 * Signature: void NvQuatCopy(GLfloat * r, GLfloat * q)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat * | GLfloat
 * TYPE: undefined8 | undefined8
 */

/* nv_quat.cpp:25
   DWARF DIE: 24cd77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvQuatCopy(GLfloat *r,GLfloat *q)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)q;
  *(undefined8 *)(r + 2) = *(undefined8 *)(q + 2);
  *(undefined8 *)r = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431000` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 1 | `0x431000` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 2 | `0x431000` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x431000` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 4 | `0x431000` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x431004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8)` | Store value to memory address |
| 6 | `0x431004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7 | `0x431004` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x431004` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 9 | `0x431004` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x431008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 15 | 19 | 4 |
| q | (register, 0x4008, 8) | ? | — | 14 | 17 | 3 |
| uVar1 | (register, 0x5000, 8) | ? | — | 9 | 12 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat * | 1 |
| q | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431000 | — |
| stmt_0 | StmtNode | load | 0x431000 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_2 | StmtNode | load | 0x431000 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x431000 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431000 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x431000 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | store | 0x431004 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | — | — |
| stmt_12 | StmtNode | store | 0x431004 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x431004 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x431004 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x431004 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x431008 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431000 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 1 | 0x431000 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 2 | 0x431000 | (unique, 0x10000000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x431000 | (unique, 0x10000020, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8) | inferred |
| 4 | 0x431000 | (unique, 0x10000028, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x431004 | *((unique, 0x10000030, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | exact |
| 6 | 0x431004 | *((unique, 0x10000038, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 8) | exact |
| 7 | 0x431004 | (unique, 0x10000008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x431004 | (unique, 0x10000030, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000008, 8) | inferred |
| 9 | 0x431004 | (unique, 0x10000038, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x431008 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431000\n0x431008"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431000 | 0x431008 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431000\n0x43100b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431000 | 0x43100b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat * |
| parameter | q | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dac0` | — | — | INDIRECTION | No | Yes |
| `0x8a3d98` | — | — | DATA | No | Yes |
