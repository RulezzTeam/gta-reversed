# Function: `Update`

> **Qualified Name:** `FxSystemBP_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ee14` |
| **Signature** | `int32 Update(FxSystemBP_c * this, float deltaTime)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x53ee14` .. `0x53ee77` |

## Function Metadata

**Comment:**

fxSystem.cpp:304
DWARF DIE: 78c256
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Update(FxSystemBP_c * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ee14
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: int32 Update(FxSystemBP_c * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

/* fxSystem.cpp:304
   DWARF DIE: 78c256
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Update(FxSystemBP_c * this, float deltaTime) */

int32 __thiscall FxSystemBP_c::Update(FxSystemBP_c *this,float deltaTime)

{
  long lVar1;
  undefined4 in_register_00005004;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numFxPrimBPs) {
    lVar1 = 0;
    do {
      (*this->m_fxPrimBPPtrs[lVar1]->_vptr_FxPrimBP_c[5])(CONCAT44(in_register_00005004,deltaTime));
      lVar1 = lVar1 + 1;
    } while (lVar1 < this->m_numFxPrimBPs);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ee14` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x53ee28` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53ee28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ee34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 4 | `0x53ee34` | **CBRANCH** | `` | `(ram, 0x53ee64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x53ee38` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x53ee3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x53ee3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x53ee3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ee44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x53ee44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x53ee48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 12 | `0x53ee48` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53ee4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x53ee4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x53ee50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x53ee54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x53ee54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x53ee54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53ee58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x53ee60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x53ee60` | **CBRANCH** | `` | `(ram, 0x53ee3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x53ee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x53ee74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 64 | 171 | 107 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 64 | 218 | 154 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 40 | 171 | 131 |
| deltaTime | (register, 0x5000, 4) | ? | — | 174 | 174 | 0 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 174 | 174 | 0 |
| this | (register, 0x4000, 8) | ? | — | 216 | 220 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | FxSystemBP_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x53ee3c | PTRADD@0x53ee44, INT_ADD@0x53ee58 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ee14 | — |
| block_1 | BlockNode | B1 | 0x53ee38 | — |
| block_2 | BlockNode | B2 | 0x53ee3c | — |
| block_3 | BlockNode | B3 | 0x53ee64 | — |
| stmt_0 | StmtNode | assignment | 0x53ee14 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x53ee28 | 1 |
| expr_3 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ee28 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ee34 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x53ee34 | 4 |
| expr_9 | ExprNode | None (ram, 0x53ee64, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ee38 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53ee3c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ee3c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ee3c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x53ee44 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ee44 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x53ee48 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ee48 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x53ee4c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ee4c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x53ee50 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53ee54 | 16 |
| expr_33 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ee54 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x53ee54 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ee58 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53ee60 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x53ee60 | 21 |
| expr_43 | ExprNode | None (ram, 0x53ee3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | return | 0x53ee74 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53ee74 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ee14 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x53ee28 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53ee28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 3 | 0x53ee34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 4 | 0x53ee34 | if ((unique, 0x2400, 1)) goto (ram, 0x53ee64, 1) |  | (ram, 0x53ee64, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x53ee38 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x53ee3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x53ee3c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x53ee3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x53ee44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x53ee44 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x53ee48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 12 | 0x53ee48 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53ee4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x53ee4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x53ee50 | (register, 0x4040, 8)((register, 0x5000, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8) | inferred |
| 16 | 0x53ee54 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x53ee54 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 18 | 0x53ee54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 19 | 0x53ee58 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 20 | 0x53ee60 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x53ee60 | if ((unique, 0x2400, 1)) goto (ram, 0x53ee3c, 1) |  | (ram, 0x53ee3c, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x53ee74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x53ee74 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53ee14\n0x53ee34"]
    BB1["Block 1\n0x53ee38\n0x53ee38"]
    BB2["Block 2\n0x53ee3c\n0x53ee60"]
    BB3["Block 3\n0x53ee64\n0x53ee74"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ee14 | 0x53ee34 | 0 | 2 |
| 1 | 0x53ee38 | 0x53ee38 | 1 | 1 |
| 2 | 0x53ee3c | 0x53ee60 | 2 | 2 |
| 3 | 0x53ee64 | 0x53ee74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53ee14\n0x53ee37"]
    BB1["Block 1\n0x53ee38\n0x53ee3b"]
    BB2["Block 2\n0x53ee3c\n0x53ee63"]
    BB3["Block 3\n0x53ee64\n0x53ee77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ee14 | 0x53ee37 | 9 |
| 1 | 0x53ee38 | 0x53ee3b | 1 |
| 2 | 0x53ee3c | 0x53ee63 | 10 |
| 3 | 0x53ee64 | 0x53ee77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | this | FxSystemBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxSystemBP_c` | `0x320290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53ee50` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411f8` | — | — | DATA | No | Yes |
| `0x32029c` | FxSystemBP_c::Update | FxSystemBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873de8` | — | — | INDIRECTION | No | Yes |
| `0x8bdda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystemBP_c::Update | FxSystemBP_c | WRITE | Yes | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```

