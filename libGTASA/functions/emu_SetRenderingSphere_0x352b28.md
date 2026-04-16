# Function: `emu_SetRenderingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352b28` |
| **Signature** | `void emu_SetRenderingSphere(float * direction, GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x352b28` .. `0x352b4b` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:52
DWARF DIE: 5bbc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352b28
 * Signature: void emu_SetRenderingSphere(float * direction, GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* ImplEnvMap.cpp:52
   DWARF DIE: 5bbc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetRenderingSphere(float *direction,GLboolean with)

{
  uint uVar1;
  
  uVar1 = curShaderStateFlags | 0x800000;
  if (with == '\0') {
    uVar1 = curShaderStateFlags & 0xff7fffff;
  }
  curShaderStateFlags = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352b30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x352b38` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 2 | `0x352b3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x800000, 4)` | Bitwise OR |
| 3 | `0x352b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x352b40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000001, 4), (unique, 0x10000005, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x352b40` | **COPY** | `(unique, 0x10000001, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 6 | `0x352b40` | **COPY** | `(unique, 0x10000005, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 7 | `0x352b44` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 8 | `0x352b48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x352b48` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 23 | 27 | 4 |
| uVar1 | (unique, 0x10000001, 4) | ? | — | 27 | 41 | 14 |
| uVar1 | (unique, 0x10000005, 4) | ? | — | 27 | 42 | 15 |
| direction | (register, 0x4000, 8) | ? | — | — | — | — |
| with | (register, 0x4008, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| direction | float * | 1 |
| with | typedef GLboolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x352b40 | COPY@0x352b44 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352b28 | — |
| block_1 | BlockNode | B1 | 0x352b40 | — |
| block_2 | BlockNode | B2 | 0x352b40 | — |
| stmt_0 | StmtNode | assignment | 0x352b30 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x352b38 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x352b3c | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x352b40 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x352b40 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000001, 4), (unique, 0x10000005, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x352b40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 4) (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x352b40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 4) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x352b44 | 7 |
| expr_15 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | return | 0x352b48 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x352b48 | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352b30 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x352b38 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xff7fffff, 4) | inferred |
| 2 | 0x352b3c | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x800000, 4) | inferred |
| 3 | 0x352b40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x352b40 | (unique, 0x3b200, 4) = phi((unique, 0x10000001, 4), (unique, 0x10000005, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000001, 4), (unique, 0x10000005, 4) | inferred |
| 5 | 0x352b40 | (unique, 0x10000001, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000001, 4) | (unique, 0x59b00, 4) | inferred |
| 6 | 0x352b40 | (unique, 0x10000005, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000005, 4) | (unique, 0x24300, 4) | inferred |
| 7 | 0x352b44 | (ram, 0x9944a8, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9944a8, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x352b48 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x352b48 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x352b28\n0x352b40"]
    BB1["Block 1\n0x352b40\n0x352b40"]
    BB2["Block 2\n0x352b40\n0x352b48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352b28 | 0x352b40 | 0 | 2 |
| 1 | 0x352b40 | 0x352b40 | 1 | 1 |
| 2 | 0x352b40 | 0x352b48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352b28\n0x352b4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352b28 | 0x352b4b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | direction | float * |
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetRenderingSphere["emu_SetRenderingSphere"]
    emu_SetRenderingSphere_caller["emu_SetRenderingSphere"]
    emu_SetRenderingSphere_caller --> emu_SetRenderingSphere
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetRenderingSphere` | `—` | `0x31d970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd68` | — | — | DATA | No | Yes |
| `0x31d97c` | emu_SetRenderingSphere | — | COMPUTED_CALL | Yes | Yes |
| `0x8678a8` | — | — | INDIRECTION | No | Yes |
| `0x88aea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_SetRenderingSphere | — | DATA | Yes | Yes |
