# Function: `RwMatrixMultiply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e230` |
| **Signature** | `RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1, RwMatrix * src2)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x37e230` .. `0x37e27f` |

## Function Metadata

**Comment:**

bamatrix.cpp:1175
DWARF DIE: 12f03a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e230
 * Signature: RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1, RwMatrix * src2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1175
   DWARF DIE: 12f03a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixMultiply(RwMatrix *dst,RwMatrix *src1,RwMatrix *src2)

{
  uint uVar1;
  uint uVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 matrixIn1Flags@[???]
                       Unresolved local var: RwInt32 matrixIn2Flags@[???]
                       Unresolved local var: RwInt32 identityOptimization@[???] */
  uVar1 = src1->flags;
  uVar2 = src2->flags;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwInt32 matrixFlags@[???] */
  (**(code **)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x10))();
  dst->flags = uVar2 & uVar1;
  return dst;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e248` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37e24c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x37e24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37e254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x37e254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37e260` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000019, 8)` | Integer addition |
| 6 | `0x37e260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x37e260` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 8 | `0x37e260` | **CAST** | `(unique, 0x10000029, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x37e260` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 10 | `0x37e264` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 11 | `0x37e268` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x37e268` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37e268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37e26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 15 | `0x37e26c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37e26c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37e26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37e274` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x37e27c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x37e27c` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 21 | `0x37e27c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 32 | 44 | 12 |
| dst | (register, 0x4000, 8) | ? | — | 57 | 100 | 43 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 44 | 17 |
| src1 | (register, 0x4008, 8) | ? | — | 97 | 97 | 0 |
| src2 | (register, 0x4010, 8) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src1 | RwMatrix * | 1 |
| src2 | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dst | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e230 | — |
| stmt_0 | StmtNode | assignment | 0x37e248 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_2 | StmtNode | load | 0x37e24c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e24c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x37e254 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e254 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e260 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37e260 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37e260 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e260 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e260 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e264 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | call | 0x37e268 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e268 | 12 |
| expr_25 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37e268 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | store | 0x37e26c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e26c | 15 |
| expr_31 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e26c | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e26c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37e274 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x37e27c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37e27c | 20 |
| expr_41 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e27c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e248 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 1 | 0x37e24c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x37e24c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 3 | 0x37e254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x37e254 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 5 | 0x37e260 | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (unique, 0x10000019, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (unique, 0x10000019, 8) | exact |
| 6 | 0x37e260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x37e260 | (unique, 0x10000019, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000019, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 8 | 0x37e260 | (unique, 0x10000029, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000029, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x37e260 | (unique, 0xc200, 8) = cast((unique, 0x10000031, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8) | inferred |
| 10 | 0x37e264 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x37e268 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 12 | 0x37e268 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x30, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x30, 4) | inferred |
| 13 | 0x37e268 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 14 | 0x37e26c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 15 | 0x37e26c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x32, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x32, 4) | inferred |
| 16 | 0x37e26c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 17 | 0x37e26c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x37e274 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x37e27c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x37e27c | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 21 | 0x37e27c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e230\n0x37e27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e230 | 0x37e27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e230\n0x37e27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e230 | 0x37e27f | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src1 | RwMatrix * |
| parameter | src2 | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixMultiply["RwMatrixMultiply"]
    RwMatrixMultiply_caller["RwMatrixMultiply"]
    RwMatrixMultiply_caller --> RwMatrixMultiply
    None_callee[""]
    RwMatrixMultiply --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixMultiply` | `—` | `0x330c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37e268` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496c8` | — | — | DATA | No | Yes |
| `0x330c3c` | RwMatrixMultiply | — | COMPUTED_CALL | Yes | Yes |
| `0x869458` | — | — | INDIRECTION | No | Yes |
| `0x891a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwMatrixMultiply | — | WRITE | Yes | Yes |
