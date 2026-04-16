# Function: `openglLightConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc65c` |
| **Signature** | `void * openglLightConstructor(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3cc65c` .. `0x3cc677` |

## Function Metadata

**Comment:**

opengllights.cpp:1044
DWARF DIE: 1e4f89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc65c
 * Signature: void * openglLightConstructor(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 */

/* opengllights.cpp:1044
   DWARF DIE: 1e4f89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * openglLightConstructor(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  long lVar1;
  
  if (object != (void *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: _rpOpenGLLightData * lightData@[???] */
    lVar1 = (long)rpOpenGLLightOffset;
    ((undefined8 *)((long)object + lVar1))[1] = 0x40a0000000000000;
    *(undefined8 *)((long)object + lVar1) = 0x3f80000040a00000;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc65c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3cc65c` | **CBRANCH** | `` | `(ram, 0x3cc674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cc668` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3cc670` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x3cc670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x40a000000000000...` | Store value to memory address |
| 5 | `0x3cc670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x3f80000040a00000, 8)` | Store value to memory address |
| 6 | `0x3cc670` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3cc670` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3cc670` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3cc670` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x3cc670` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x3cc674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x3cc674` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 13 | `0x3cc674` | **MULTIEQUAL** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 0 | 43 | 43 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| lVar1 | (register, 0x4040, 8) | ? | — | 6 | 12 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc65c | — |
| block_1 | BlockNode | B1 | 0x3cc660 | — |
| block_2 | BlockNode | B2 | 0x3cc674 | — |
| stmt_0 | StmtNode | assignment | 0x3cc65c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cc65c | 1 |
| expr_3 | ExprNode | None (ram, 0x3cc674, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc668 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc670 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3cc670 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x40a0000000000000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3cc670 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x3f80000040a00000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc670 | 6 |
| expr_13 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc670 | 7 |
| expr_15 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc670 | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 8) (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc670 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc670 | 10 |
| expr_21 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3cc674 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc674 | 12 |
| expr_25 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc674 | 13 |
| expr_27 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc65c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cc65c | if ((unique, 0x31600, 1)) goto (ram, 0x3cc674, 1) |  | (ram, 0x3cc674, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cc668 | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 3 | 0x3cc670 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (register, 0x4040, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8) | exact |
| 4 | 0x3cc670 | *((unique, 0x10000008, 8)) = (const, 0x40a0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x40a0000000000... | exact |
| 5 | 0x3cc670 | *((unique, 0x285300, 8)) = (const, 0x3f80000040a00000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x3f80000040a0000... | exact |
| 6 | 0x3cc670 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x15, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x15, 4) | inferred |
| 7 | 0x3cc670 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x16, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x16, 4) | inferred |
| 8 | 0x3cc670 | (unique, 0x10000008, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3cc670 | (unique, 0x10000019, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3cc670 | (unique, 0x285300, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x285300, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x3cc674 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3cc674 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 13 | 0x3cc674 | (ram, 0x99b2ec, 4) = phi((ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc65c\n0x3cc65c"]
    BB1["Block 1\n0x3cc660\n0x3cc670"]
    BB2["Block 2\n0x3cc674\n0x3cc674"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc65c | 0x3cc65c | 0 | 2 |
| 1 | 0x3cc660 | 0x3cc670 | 1 | 1 |
| 2 | 0x3cc674 | 0x3cc674 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc65c\n0x3cc65f"]
    BB1["Block 1\n0x3cc660\n0x3cc673"]
    BB2["Block 2\n0x3cc674\n0x3cc677"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc65c | 0x3cc65f | 1 |
| 1 | 0x3cc660 | 0x3cc673 | 5 |
| 2 | 0x3cc674 | 0x3cc677 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b728` | — | — | INDIRECTION | No | Yes |
| `0x89a730` | — | — | DATA | No | Yes |
| `0x3cc628` | _rpOpenGLLightPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3cc674` | openglLightConstructor | openglLightConstructor | — | CONDITIONAL_JUMP | No | Yes |
