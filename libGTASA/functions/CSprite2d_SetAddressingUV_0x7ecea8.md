# Function: `SetAddressingUV`

> **Qualified Name:** `CSprite2d::SetAddressingUV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecea8` |
| **Signature** | `RwTexture * SetAddressingUV(CSprite2d * this, RwTextureAddressMode addressU, RwTextureAddressMode addressV)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7ecea8` .. `0x7eced7` |

## Function Metadata

**Comment:**

sprite2d.cpp:176
DWARF DIE: 129fb33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RwTexture * SetAddressingUV(CSprite2d * this, RwTextureAddressMode addressU, RwTextureAddressMode addressV)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ecea8
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: RwTexture * SetAddressingUV(CSprite2d * this, RwTextureAddressMode addressU, RwTextureAddressMode addressV)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTextureAddressMode | RwTextureAddressMode
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: RwTexture * | RwTexture
 */

/* sprite2d.cpp:176
   DWARF DIE: 129fb33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RwTexture * SetAddressingUV(CSprite2d * this, RwTextureAddressMode
   addressU, RwTextureAddressMode addressV) */

RwTexture * __thiscall
CSprite2d::SetAddressingUV
          (CSprite2d *this,RwTextureAddressMode addressU,RwTextureAddressMode addressV)

{
  RwTexture *pRVar1;
  
  pRVar1 = this->mpTexture;
  if (pRVar1 != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexture * tex1@[???]
                       Unresolved local var: RwTexture * tex2@[???] */
    pRVar1->filterAddressing =
         pRVar1->filterAddressing & 0xfffff000 |
         pRVar1->filterAddressing & 0xff | (addressU & 0xf) << 8;
    pRVar1 = this->mpTexture;
    pRVar1->filterAddressing =
         pRVar1->filterAddressing & 0xffff0000 |
         pRVar1->filterAddressing & 0xfff | (addressV & 0xf) << 0xc;
    return pRVar1;
  }
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 1 | `0x7ecea8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7eceac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7eceac` | **CBRANCH** | `` | `(ram, 0x7eced0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7eceb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7eceb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7eceb4` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 7 | `0x7eceb4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000008, 4)` | Bitwise OR |
| 8 | `0x7eceb4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 9 | `0x7eceb4` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000002c, 4), (const, 0x8, 4)` | Left bit shift |
| 10 | `0x7eceb4` | **INT_AND** | `(unique, 0x10000018, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x7eceb4` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 12 | `0x7eceb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 13 | `0x7eceb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ecebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 15 | `0x7ecebc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ecec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7ecec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ecec4` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x48f00, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 19 | `0x7ecec4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000014, 4)` | Bitwise OR |
| 20 | `0x7ecec4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 21 | `0x7ecec4` | **INT_LEFT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000034, 4), (const, 0xc, 4)` | Left bit shift |
| 22 | `0x7ecec4` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x48f00, 4), (const, 0xfff, 4)` | Bitwise AND |
| 23 | `0x7ecec4` | **INT_AND** | `(unique, 0x10000034, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Bitwise AND |
| 24 | `0x7ecec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 25 | `0x7ecec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ececc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x7eced0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x7eced4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| addressU | (register, 0x4008, 4) | ? | — | 82 | 82 | 0 |
| addressV | (register, 0x4010, 4) | ? | — | 84 | 84 | 0 |
| this | (register, 0x4000, 8) | ? | — | 86 | 89 | 3 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 27 | 91 | 64 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 1 | 88 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| addressU | RwTextureAddressMode | 1 |
| addressV | RwTextureAddressMode | 1 |
| this | CSprite2d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CSprite2d * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ecea8 | — |
| block_1 | BlockNode | B1 | 0x7eced0 | — |
| block_2 | BlockNode | B2 | 0x7eceb0 | — |
| stmt_0 | StmtNode | load | 0x7ecea8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ecea8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eceac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7eceac | 3 |
| expr_7 | ExprNode | None (ram, 0x7eced0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7eceb0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eceb0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eceb4 | 6 |
| expr_13 | ExprNode | (unique, 0x28600, 4) (unique, 0x48f00, 4), (const, 0xfffff000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eceb4 | 7 |
| expr_15 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000018, 4), (unique, 0x10000008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eceb4 | 8 |
| expr_17 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eceb4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 4) (unique, 0x1000002c, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eceb4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eceb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7eceb8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eceb8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7ecebc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ecebc | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7ecec0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ecec0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ecec4 | 18 |
| expr_37 | ExprNode | (unique, 0x28600, 4) (unique, 0x48f00, 4), (const, 0xffff0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ecec4 | 19 |
| expr_39 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000020, 4), (unique, 0x10000014, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ecec4 | 20 |
| expr_41 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ecec4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000014, 4) (unique, 0x10000034, 4), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ecec4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000020, 4) (unique, 0x48f00, 4), (const, 0xfff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ecec4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 4) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7ecec8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ecec8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7ececc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eced0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7eced4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ecea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 1 | 0x7ecea8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7eceac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7eceac | if ((unique, 0x31600, 1)) goto (ram, 0x7eced0, 1) |  | (ram, 0x7eced0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7eceb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7eceb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 6 | 0x7eceb4 | (unique, 0x28600, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff000, 4)) | (unique, 0x28600, 4) | (unique, 0x48f00, 4), (const, 0xfffff000, 4) | inferred |
| 7 | 0x7eceb4 | (unique, 0x28700, 4) = int_or((unique, 0x10000018, 4), (unique, 0x10000008, 4)) | (unique, 0x28700, 4) | (unique, 0x10000018, 4), (unique, 0x10000008, 4) | inferred |
| 8 | 0x7eceb4 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 9 | 0x7eceb4 | (unique, 0x10000008, 4) = int_left((unique, 0x1000002c, 4), (const, 0x8, 4)) | (unique, 0x10000008, 4) | (unique, 0x1000002c, 4), (const, 0x8, 4) | inferred |
| 10 | 0x7eceb4 | (unique, 0x10000018, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x10000018, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 11 | 0x7eceb4 | (unique, 0x1000002c, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x1000002c, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 12 | 0x7eceb8 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 13 | 0x7eceb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 14 | 0x7ecebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 15 | 0x7ecebc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ecec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7ecec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 18 | 0x7ecec4 | (unique, 0x28600, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff0000, 4)) | (unique, 0x28600, 4) | (unique, 0x48f00, 4), (const, 0xffff0000, 4) | inferred |
| 19 | 0x7ecec4 | (unique, 0x28700, 4) = int_or((unique, 0x10000020, 4), (unique, 0x10000014, 4)) | (unique, 0x28700, 4) | (unique, 0x10000020, 4), (unique, 0x10000014, 4) | inferred |
| 20 | 0x7ecec4 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 21 | 0x7ecec4 | (unique, 0x10000014, 4) = int_left((unique, 0x10000034, 4), (const, 0xc, 4)) | (unique, 0x10000014, 4) | (unique, 0x10000034, 4), (const, 0xc, 4) | inferred |
| 22 | 0x7ecec4 | (unique, 0x10000020, 4) = int_and((unique, 0x48f00, 4), (const, 0xfff, 4)) | (unique, 0x10000020, 4) | (unique, 0x48f00, 4), (const, 0xfff, 4) | inferred |
| 23 | 0x7ecec4 | (unique, 0x10000034, 4) = int_and((register, 0x4010, 4), (const, 0xf, 4)) | (unique, 0x10000034, 4) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 24 | 0x7ecec8 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 25 | 0x7ecec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 26 | 0x7ececc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7eced0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x7eced4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecea8\n0x7eceac"]
    BB1["Block 1\n0x7eced0\n0x7eced4"]
    BB2["Block 2\n0x7eceb0\n0x7ececc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecea8 | 0x7eceac | 0 | 2 |
| 1 | 0x7eced0 | 0x7eced4 | 1 | 0 |
| 2 | 0x7eceb0 | 0x7ececc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecea8\n0x7eceaf"]
    BB1["Block 1\n0x7eceb0\n0x7ececf"]
    BB2["Block 2\n0x7eced0\n0x7eced7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ecea8 | 0x7eceaf | 2 |
| 1 | 0x7eceb0 | 0x7ececf | 8 |
| 2 | 0x7eced0 | 0x7eced7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | addressU | RwTextureAddressMode |
| parameter | addressV | RwTextureAddressMode |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886e48` | — | — | INDIRECTION | No | Yes |
| `0x90ced0` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

