# Function: `Render`

> **Qualified Name:** `FxSystemBP_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ee78` |
| **Signature** | `void Render(FxSystemBP_c * this, RwCamera * camPtr, float brightness, bool8 doHeatHaze)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x53ee78` .. `0x53eef3` |

## Function Metadata

**Comment:**

fxSystem.cpp:320
DWARF DIE: 78c2a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(FxSystemBP_c * this, RwCamera * camPtr, float brightness, bool8 doHeatHaze)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ee78
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: void Render(FxSystemBP_c * this, RwCamera * camPtr, float brightness, bool8 doHeatHaze)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: undefined4 | undefined4
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

/* fxSystem.cpp:320
   DWARF DIE: 78c2a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(FxSystemBP_c * this, RwCamera * camPtr, float brightness,
   bool8 doHeatHaze) */

void __thiscall
FxSystemBP_c::Render(FxSystemBP_c *this,RwCamera *camPtr,float brightness,bool8 doHeatHaze)

{
  long lVar1;
  undefined4 in_register_00005004;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numFxPrimBPs) {
    lVar1 = 0;
    do {
      (*this->m_fxPrimBPPtrs[lVar1]->_vptr_FxPrimBP_c[6])
                (CONCAT44(in_register_00005004,brightness),this->m_fxPrimBPPtrs[lVar1],camPtr,0,
                 (ulong)doHeatHaze);
      lVar1 = lVar1 + 1;
    } while (lVar1 < this->m_numFxPrimBPs);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ee78` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x53ee78` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x53ee90` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x53ee90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53eea4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 5 | `0x53eea4` | **CBRANCH** | `` | `(ram, 0x53eee0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53eea8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x53eeac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x53eeac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x53eeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53eebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x53eebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x53eec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 13 | `0x53eec4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53eec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x53eec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x53eecc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x53eed0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x53eed0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x53eed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53eed4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x53eedc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 22 | `0x53eedc` | **CBRANCH** | `` | `(ram, 0x53eeac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x53eef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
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
| lVar1 | (unique, 0x23700, 8) | ? | — | 76 | 201 | 125 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 76 | 253 | 177 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 48 | 201 | 153 |
| this | (register, 0x4000, 8) | ? | — | 251 | 255 | 4 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 204 | 204 | 0 |
| camPtr | (register, 0x4008, 8) | ? | — | 69 | 69 | 0 |
| doHeatHaze | (register, 0x4010, 1) | ? | — | 117 | 117 | 0 |
| brightness | (register, 0x5000, 4) | ? | — | 204 | 204 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystemBP_c * | 1 |
| camPtr | RwCamera * | 1 |
| doHeatHaze | typedef bool8 uchar | 1 |
| brightness | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40b0, 8) | 0x53eeac | PTRADD@0x53eebc, INT_ADD@0x53eed4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ee78 | — |
| block_1 | BlockNode | B1 | 0x53eea8 | — |
| block_2 | BlockNode | B2 | 0x53eeac | — |
| block_3 | BlockNode | B3 | 0x53eee0 | — |
| stmt_0 | StmtNode | assignment | 0x53ee78 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ee78 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x53ee90 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ee90 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53eea4 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x53eea4 | 5 |
| expr_11 | ExprNode | None (ram, 0x53eee0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53eea8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53eeac | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53eeac | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53eeac | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x53eebc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53eebc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | load | 0x53eec4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53eec4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x53eec8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53eec8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x53eecc | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_34 | StmtNode | load | 0x53eed0 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53eed0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x53eed0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53eed4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53eedc | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x53eedc | 22 |
| expr_45 | ExprNode | None (ram, 0x53eeac, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | return | 0x53eef0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ee78 | (register, 0x4010, 8) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 8) | (register, 0x4010, 1) | inferred |
| 1 | 0x53ee78 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53ee90 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x53ee90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 4 | 0x53eea4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 5 | 0x53eea4 | if ((unique, 0x2400, 1)) goto (ram, 0x53eee0, 1) |  | (ram, 0x53eee0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x53eea8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x53eeac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x53eeac | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x53eeac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x53eebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x53eebc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x53eec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 13 | 0x53eec4 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53eec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x53eec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 16 | 0x53eecc | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x4000, 8)... | inferred |
| 17 | 0x53eed0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x53eed0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x53eed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 20 | 0x53eed4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 21 | 0x53eedc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x53eedc | if ((unique, 0x2400, 1)) goto (ram, 0x53eeac, 1) |  | (ram, 0x53eeac, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x53eef0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53ee78\n0x53eea4"]
    BB1["Block 1\n0x53eea8\n0x53eea8"]
    BB2["Block 2\n0x53eeac\n0x53eedc"]
    BB3["Block 3\n0x53eee0\n0x53eef0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ee78 | 0x53eea4 | 0 | 2 |
| 1 | 0x53eea8 | 0x53eea8 | 1 | 1 |
| 2 | 0x53eeac | 0x53eedc | 2 | 2 |
| 3 | 0x53eee0 | 0x53eef0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53ee78\n0x53eea7"]
    BB1["Block 1\n0x53eea8\n0x53eeab"]
    BB2["Block 2\n0x53eeac\n0x53eedf"]
    BB3["Block 3\n0x53eee0\n0x53eef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ee78 | 0x53eea7 | 12 |
| 1 | 0x53eea8 | 0x53eeab | 1 |
| 2 | 0x53eeac | 0x53eedf | 13 |
| 3 | 0x53eee0 | 0x53eef3 | 5 |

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
| parameter | this | FxSystemBP_c * |
| parameter | camPtr | RwCamera * |
| parameter | doHeatHaze | typedef bool8 uchar |
| parameter | brightness | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    None_callee[""]
    Render --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FxSystemBP_c` | `0x320c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53eecc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416c0` | — | — | DATA | No | Yes |
| `0x320c2c` | FxSystemBP_c::Render | FxSystemBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873df0` | — | — | INDIRECTION | No | Yes |
| `0x8bddc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxSystemBP_c::Render | FxSystemBP_c | WRITE | Yes | Yes |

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

