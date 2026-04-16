# Function: `LIB_PointerGetWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42706c` |
| **Signature** | `float LIB_PointerGetWheel(int deviceIndex)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x42706c` .. `0x42708f` |

## Function Metadata

**Comment:**

LIBInput.cpp:347
DWARF DIE: 244d17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42706c
 * Signature: float LIB_PointerGetWheel(int deviceIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* LIBInput.cpp:347
   DWARF DIE: 244d17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float LIB_PointerGetWheel(int deviceIndex)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (deviceIndex < 2) {
    fVar1 = pointers[deviceIndex].WheelDelta;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427070` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x427074` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2 | `0x427074` | **CBRANCH** | `` | `(ram, 0x42708c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x427084` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x427088` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x427088` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x427088` | **PTRADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x427088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001d, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x42708c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x42708c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 37 | 54 | 17 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 54 | 43 |
| fVar1 | (register, 0x5000, 4) | ? | — | 31 | 54 | 23 |
| deviceIndex | (register, 0x4000, 4) | ? | — | 18 | 26 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x42708c | RETURN@0x42708c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42706c | — |
| block_1 | BlockNode | B1 | 0x427078 | — |
| block_2 | BlockNode | B2 | 0x42708c | — |
| stmt_0 | StmtNode | assignment | 0x427070 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x427074 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x427074 | 2 |
| expr_5 | ExprNode | None (ram, 0x42708c, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x427084 | 3 |
| expr_7 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x427088 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x427088 | 5 |
| expr_11 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x427088 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_14 | StmtNode | assignment | 0x427088 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001d, 8), (const, 0x74, 8) | — | — |
| stmt_16 | StmtNode | return | 0x42708c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42708c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427070 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x427074 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 2 | 0x427074 | if ((unique, 0x2800, 1)) goto (ram, 0x42708c, 1) |  | (ram, 0x42708c, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x427084 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x427088 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x427088 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 6 | 0x427088 | (unique, 0x1000001d, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 7 | 0x427088 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001d, 8), (const, 0x74, 8) | inferred |
| 8 | 0x42708c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x42708c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42706c\n0x427074"]
    BB1["Block 1\n0x427078\n0x427088"]
    BB2["Block 2\n0x42708c\n0x42708c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42706c | 0x427074 | 0 | 2 |
| 1 | 0x427078 | 0x427088 | 1 | 1 |
| 2 | 0x42708c | 0x42708c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42706c\n0x427077"]
    BB1["Block 1\n0x427078\n0x42708b"]
    BB2["Block 2\n0x42708c\n0x42708f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42706c | 0x427077 | 3 |
| 1 | 0x427078 | 0x42708b | 5 |
| 2 | 0x42708c | 0x42708f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_PointerGetWheel["LIB_PointerGetWheel"]
    LIB_PointerGetWheel_caller["LIB_PointerGetWheel"]
    LIB_PointerGetWheel_caller --> LIB_PointerGetWheel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_PointerGetWheel` | `—` | `0x319840` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dcd0` | — | — | DATA | No | Yes |
| `0x31984c` | LIB_PointerGetWheel | — | COMPUTED_CALL | Yes | Yes |
| `0x86d728` | — | — | INDIRECTION | No | Yes |
| `0x8a2eb0` | — | — | DATA | No | Yes |
