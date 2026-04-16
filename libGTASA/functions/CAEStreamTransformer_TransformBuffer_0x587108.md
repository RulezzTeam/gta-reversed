# Function: `TransformBuffer`

> **Qualified Name:** `CAEStreamTransformer::TransformBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587108` |
| **Signature** | `void TransformBuffer(CAEStreamTransformer * this, void * buffer, ulong bufferSize, ulong virtualOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamTransformer` |
| **Class** | `CAEStreamTransformer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x587108` .. `0x58712f` |

## Function Metadata

**Comment:**

AEStreamTransformer.cpp:25
DWARF DIE: 903194
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void TransformBuffer(CAEStreamTransformer * this, void * buffer, ulong bufferSize, ulong virtualOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587108
 * Qualified namespace: CAEStreamTransformer
 * Class / struct (namespace): CAEStreamTransformer
 * Signature: void TransformBuffer(CAEStreamTransformer * this, void * buffer, ulong bufferSize, ulong virtualOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAEStreamTransformer * | CAEStreamTransformer
 * TYPE: ulong | ulong
 */

/* AEStreamTransformer.cpp:25
   DWARF DIE: 903194
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void TransformBuffer(CAEStreamTransformer * this, void * buffer, ulong
   bufferSize, ulong virtualOffset) */

void __thiscall
CAEStreamTransformer::TransformBuffer
          (CAEStreamTransformer *this,void *buffer,ulong bufferSize,ulong virtualOffset)

{
  ulong uVar1;
  
                    /* Unresolved local var: ulong offset@[DW_OP_reg3(x3)]
                       Begin: lexical_block_0
                       Unresolved local var: ulong i@[???] */
  for (; bufferSize != 0; bufferSize = bufferSize - 1) {
    uVar1 = virtualOffset & 0xf;
    virtualOffset = virtualOffset + 1;
    *(byte *)buffer = *(byte *)buffer ^ this->key[uVar1];
    buffer = (byte *)((long)buffer + 1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587108` | **INT_NOTEQUAL** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x587108` | **CBRANCH** | `` | `(ram, 0x58712c, 1), (unique, 0x1000000a, 1)` | Conditional branch based on boolean condition |
| 2 | `0x587108` | **MULTIEQUAL** | `(unique, 0x1000000b, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x587108` | **MULTIEQUAL** | `(unique, 0x10000013, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x587108` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x587108` | **COPY** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 6 | `0x58710c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000001b, 8), (const, 0xf, 8)` | Bitwise AND |
| 7 | `0x587110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 8 | `0x587110` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000000b, 8)` | Type cast without changing bit representation |
| 9 | `0x587114` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x587114` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x587114` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x587118` | **INT_SUB** | `(register, 0x4010, 8)` | `(unique, 0x10000013, 8), (const, 0x1, 8)` | Integer subtraction |
| 13 | `0x58711c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000001b, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x587120` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | Bitwise exclusive OR |
| 15 | `0x587124` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x587124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 17 | `0x587124` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000000b, 8)` | Type cast without changing bit representation |
| 18 | `0x587124` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 19 | `0x587124` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000000b, 8)` | Type cast without changing bit representation |
| 20 | `0x587128` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 21 | `0x58712c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (unique, 0x1000000b, 8) | ? | — | 89 | 99 | 10 |
| buffer | (unique, 0x10000033, 8) | ? | — | 89 | 94 | 5 |
| buffer | (unique, 0x1000003b, 8) | ? | — | 89 | 95 | 6 |
| buffer | (register, 0x4008, 8) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| virtualOffset | (unique, 0x23700, 8) | ? | — | 16 | 91 | 75 |
| virtualOffset | (unique, 0x1000001b, 8) | ? | — | 2 | 91 | 89 |
| virtualOffset | (register, 0x4018, 8) | ? | — | 91 | 91 | 0 |
| bufferSize | (unique, 0x10000013, 8) | ? | — | 0 | 90 | 90 |
| bufferSize | (register, 0x4010, 8) | ? | — | 90 | 90 | 0 |
| bufferSize | (register, 0x4010, 8) | ? | — | 12 | 90 | 78 |
| uVar1 | (register, 0x4040, 8) | ? | — | 2 | 93 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | void * | 4 |
| this | CAEStreamTransformer * | 1 |
| virtualOffset | ulong | 3 |
| bufferSize | ulong | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| buffer | (unique, 0x1000000b, 8) | 0x587108 | CAST@0x587110, CAST@0x587124, CAST@0x587124 |
| virtualOffset | (unique, 0x1000001b, 8) | 0x587108 | INT_AND@0x58710c, INT_ADD@0x58711c |
| bufferSize | (unique, 0x10000013, 8) | 0x587108 | INT_NOTEQUAL@0x587108, INT_SUB@0x587118 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587108 | — |
| block_1 | BlockNode | B1 | 0x587108 | — |
| block_2 | BlockNode | B2 | 0x58710c | — |
| block_3 | BlockNode | B3 | 0x58712c | — |
| stmt_0 | StmtNode | assignment | 0x587108 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x587108 | 1 |
| expr_3 | ExprNode | None (ram, 0x58712c, 1), (unique, 0x1000000a, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x587108 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x587108 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x587108 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x587108 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58710c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001b, 8), (const, 0xf, 8) | — | — |
| stmt_14 | StmtNode | load | 0x587110 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x587110 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000000b, 8) | — | — |
| stmt_18 | StmtNode | load | 0x587114 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x587114 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587114 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x587118 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (unique, 0x10000013, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58711c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001b, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587120 | 14 |
| expr_29 | ExprNode | (unique, 0x3fe00, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x587124 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x587124 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x3fe00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x587124 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000000b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x587124 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (unique, 0x10000053, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x587124 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000000b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x587128 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | return | 0x58712c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587108 | (unique, 0x1000000a, 1) = int_notequal((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 1) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 1 | 0x587108 | if ((unique, 0x1000000a, 1)) goto (ram, 0x58712c, 1) |  | (ram, 0x58712c, 1), (unique, 0x1000000a, 1) | inferred |
| 2 | 0x587108 | (unique, 0x1000000b, 8) = phi((unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (unique, 0x1000000b, 8) | (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | inferred |
| 3 | 0x587108 | (unique, 0x10000013, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (unique, 0x10000013, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 4 | 0x587108 | (unique, 0x1000001b, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (unique, 0x1000001b, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x587108 | (unique, 0x10000033, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x58710c | (register, 0x4040, 8) = int_and((unique, 0x1000001b, 8), (const, 0xf, 8)) | (register, 0x4040, 8) | (unique, 0x1000001b, 8), (const, 0xf, 8) | inferred |
| 7 | 0x587110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 8 | 0x587110 | (unique, 0x10000043, 8) = cast((unique, 0x1000000b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000000b, 8) | inferred |
| 9 | 0x587114 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x587114 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x587114 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x587118 | (register, 0x4010, 8) = (unique, 0x10000013, 8) - (const, 0x1, 8) | (register, 0x4010, 8) | (unique, 0x10000013, 8), (const, 0x1, 8) | exact |
| 13 | 0x58711c | (unique, 0x23700, 8) = (unique, 0x1000001b, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000001b, 8), (const, 0x1, 8) | exact |
| 14 | 0x587120 | (unique, 0x3fe00, 1) = int_xor((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (unique, 0x3fe00, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 15 | 0x587124 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x1, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8) | exact |
| 16 | 0x587124 | *((unique, 0x1000005b, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x3fe00, 1) | exact |
| 17 | 0x587124 | (unique, 0x1000004b, 8) = cast((unique, 0x1000000b, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000000b, 8) | inferred |
| 18 | 0x587124 | (register, 0x4008, 8) = cast((unique, 0x10000053, 8)) | (register, 0x4008, 8) | (unique, 0x10000053, 8) | inferred |
| 19 | 0x587124 | (unique, 0x1000005b, 8) = cast((unique, 0x1000000b, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000000b, 8) | inferred |
| 20 | 0x587128 | (unique, 0x1000003b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x58712c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x587108\n0x587108"]
    BB1["Block 1\n0x587108\n0x587108"]
    BB2["Block 2\n0x58710c\n0x587128"]
    BB3["Block 3\n0x58712c\n0x58712c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587108 | 0x587108 | 0 | 1 |
| 1 | 0x587108 | 0x587108 | 2 | 2 |
| 2 | 0x58710c | 0x587128 | 1 | 1 |
| 3 | 0x58712c | 0x58712c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x587108\n0x58710b"]
    BB1["Block 1\n0x58710c\n0x58712b"]
    BB2["Block 2\n0x58712c\n0x58712f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587108 | 0x58710b | 1 |
| 1 | 0x58710c | 0x58712b | 8 |
| 2 | 0x58712c | 0x58712f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | void * |
| parameter | this | CAEStreamTransformer * |
| parameter | virtualOffset | ulong |
| parameter | bufferSize | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformBuffer["TransformBuffer"]
    TransformBuffer_caller["TransformBuffer"]
    TransformBuffer_caller --> TransformBuffer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformBuffer` | `CAEStreamTransformer` | `0x3317c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c90` | — | — | DATA | No | Yes |
| `0x3317cc` | CAEStreamTransformer::TransformBuffer | CAEStreamTransformer | COMPUTED_CALL | Yes | Yes |
| `0x876fb0` | — | — | INDIRECTION | No | Yes |
| `0x8c9b00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x58712c` | CAEStreamTransformer::TransformBuffer | CAEStreamTransformer::TransformBuffer | CAEStreamTransformer | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CAEStreamTransformer`

```mermaid
classDiagram
    class CAEStreamTransformer {
        uchar[16] key
        Initialise()
        TransformBuffer()
        Initialise()
        TransformBuffer()
    }
    note "No inheritance relations found"
```

