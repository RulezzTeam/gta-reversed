# Function: `~CVehicleStructure`

> **Qualified Name:** `CVehicleModelInfo::CVehicleStructure::~CVehicleStructure`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ddbc` |
| **Signature** | `void ~CVehicleStructure(CVehicleStructure * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo::CVehicleStructure` |
| **Class** | `CVehicleStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x55ddbc` .. `0x55de23` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:621
DWARF DIE: 818dab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CVehicleStructure(CVehicleStructure * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ddbc
 * Qualified namespace: CVehicleModelInfo::CVehicleStructure
 * Class / struct (namespace): CVehicleStructure
 * Signature: void ~CVehicleStructure(CVehicleStructure * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * TYPE: CVehicleStructure * | CVehicleStructure
 * TYPE: RwFrame * | RwFrame
 * TYPE: long | long
 */

/* VehicleModelInfo.cpp:621
   DWARF DIE: 818dab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CVehicleStructure(CVehicleStructure * this) */

void __thiscall CVehicleModelInfo::CVehicleStructure::~CVehicleStructure(CVehicleStructure *this)

{
  RwFrame *frame;
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numXtraAtomics) {
    lVar1 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwFrame * pFrame@[???] */
      frame = (this->m_pXtraAtomic[lVar1]->object).object.parent;
      RpAtomicDestroy(this->m_pXtraAtomic[lVar1]);
      if (this->m_pXtraAtomicLOD[lVar1] != (RpAtomic *)0x0) {
        RpAtomicDestroy(this->m_pXtraAtomicLOD[lVar1]);
      }
      RwFrameDestroy(frame);
      lVar1 = lVar1 + 1;
    } while (lVar1 < this->m_numXtraAtomics);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ddd0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x55ddd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55ddd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 3 | `0x55ddd8` | **CBRANCH** | `` | `(ram, 0x55de14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55dddc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x55dde0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x55dde4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55dde4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55dde4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x55dde8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55dde8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55dde8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55dde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55ddec` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x55ddf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x55ddf0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55ddf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x55ddf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x55ddf4` | **CBRANCH** | `` | `(ram, 0x55ddfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x55ddf8` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x55de00` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 21 | `0x55de04` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x55de04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x55de04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55de08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x55de10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 26 | `0x55de10` | **CBRANCH** | `` | `(ram, 0x55dde0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x55de20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 266 | 279 | 13 |
| frame | (register, 0x40a0, 8) | ? | — | 53 | 64 | 11 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 71 | 219 | 148 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 71 | 283 | 212 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 41 | 219 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleStructure * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x55dde0 | PTRADD@0x55dde4, PTRADD@0x55ddf0, INT_ADD@0x55de08 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ddbc | — |
| block_1 | BlockNode | B1 | 0x55dddc | — |
| block_2 | BlockNode | B2 | 0x55dde0 | — |
| block_3 | BlockNode | B3 | 0x55ddf8 | — |
| block_4 | BlockNode | B4 | 0x55ddfc | — |
| block_5 | BlockNode | B5 | 0x55de14 | — |
| stmt_0 | StmtNode | load | 0x55ddd0 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ddd0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x358, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ddd8 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x55ddd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x55de14, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55dddc | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55dde0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55dde4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55dde4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x2f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55dde4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x55dde8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55dde8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55dde8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55dde8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55ddec | 13 |
| expr_27 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x55ddf0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ddf0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55ddf0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x55ddf4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x55ddf4 | 18 |
| expr_37 | ExprNode | None (ram, 0x55ddfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x55ddf8 | 19 |
| expr_39 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x55de00 | 20 |
| expr_41 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x55de04 | 21 |
| expr_43 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55de04 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x55de04 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55de08 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55de10 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x55de10 | 26 |
| expr_53 | ExprNode | None (ram, 0x55dde0, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | return | 0x55de20 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ddd0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x55ddd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x358, 8) | inferred |
| 2 | 0x55ddd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 3 | 0x55ddd8 | if ((unique, 0x2400, 1)) goto (ram, 0x55de14, 1) |  | (ram, 0x55de14, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x55dddc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x55dde0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x55dde4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55dde4 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 8 | 0x55dde4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x55dde8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55dde8 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55dde8 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55dde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x55ddec | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x55ddf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x55ddf0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 16 | 0x55ddf0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 17 | 0x55ddf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x55ddf4 | if ((unique, 0x31600, 1)) goto (ram, 0x55ddfc, 1) |  | (ram, 0x55ddfc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x55ddf8 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x55de00 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x55de04 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x55de04 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 23 | 0x55de04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x358, 8) | inferred |
| 24 | 0x55de08 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 25 | 0x55de10 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x55de10 | if ((unique, 0x2400, 1)) goto (ram, 0x55dde0, 1) |  | (ram, 0x55dde0, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x55de20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55ddbc\n0x55ddd8"]
    BB1["Block 1\n0x55dddc\n0x55dddc"]
    BB2["Block 2\n0x55dde0\n0x55ddf4"]
    BB3["Block 3\n0x55ddf8\n0x55ddf8"]
    BB4["Block 4\n0x55ddfc\n0x55de10"]
    BB5["Block 5\n0x55de14\n0x55de20"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ddbc | 0x55ddd8 | 0 | 2 |
| 1 | 0x55dddc | 0x55dddc | 1 | 1 |
| 2 | 0x55dde0 | 0x55ddf4 | 2 | 2 |
| 3 | 0x55ddf8 | 0x55ddf8 | 1 | 1 |
| 4 | 0x55ddfc | 0x55de10 | 2 | 2 |
| 5 | 0x55de14 | 0x55de20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55ddbc\n0x55dddb"]
    BB1["Block 1\n0x55dddc\n0x55dddf"]
    BB2["Block 2\n0x55dde0\n0x55ddf7"]
    BB3["Block 3\n0x55ddf8\n0x55ddfb"]
    BB4["Block 4\n0x55ddfc\n0x55de13"]
    BB5["Block 5\n0x55de14\n0x55de23"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ddbc | 0x55dddb | 8 |
| 1 | 0x55dddc | 0x55dddf | 1 |
| 2 | 0x55dde0 | 0x55ddf7 | 6 |
| 3 | 0x55ddf8 | 0x55ddfb | 1 |
| 4 | 0x55ddfc | 0x55de13 | 6 |
| 5 | 0x55de14 | 0x55de23 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CVehicleStructure["~CVehicleStructure"]
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    _CVehicleStructure -->|"call"| RpAtomicDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    _CVehicleStructure -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    _CVehicleStructure -->|"call"| RwFrameDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55ddec` | No | Yes | RpAtomicDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55ddf8` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55de00` | No | Yes | RwFrameDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8758e8` | — | — | INDIRECTION | No | Yes |
| `0x8c41b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleModelInfo::CVehicleStructure::~CVehicleStructure | CVehicleStructure | WRITE | Yes | Yes |

## Class Context: `CVehicleStructure`

```mermaid
classDiagram
    class CVehicleStructure {
        CVector[15] m_positions
        UpgradePosnDesc[18] m_upgrades
        RpAtomic *[6] m_pXtraAtomic
        RpAtomic *[6] m_pXtraAtomicLOD
        int8 m_numXtraAtomics
        CVehicleStructure()
        ~CVehicleStructure()
    }
    note "No inheritance relations found"
```

