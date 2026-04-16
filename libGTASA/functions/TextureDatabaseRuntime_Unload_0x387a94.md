# Function: `Unload`

> **Qualified Name:** `TextureDatabaseRuntime::Unload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387a94` |
| **Signature** | `void Unload(TextureDatabaseRuntime * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x387a94` .. `0x387af3` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1498
DWARF DIE: 15778a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Unload(TextureDatabaseRuntime * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387a94
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void Unload(TextureDatabaseRuntime * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint | uint
 */

/* batexdb_runtime.cpp:1498
   DWARF DIE: 15778a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Unload(TextureDatabaseRuntime * this) */

void __thiscall TextureDatabaseRuntime::Unload(TextureDatabaseRuntime *this)

{
  RwTexture *texture;
  uint uVar1;
  uint uVar2;
  TextureDatabaseEntry *pTVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->super_TextureDatabase).entries.numEntries;
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar3 = (this->super_TextureDatabase).entries.dataPtr;
      if ((((byte)pTVar3[uVar2].flags >> 2 & 1) == 0) &&
         (texture = pTVar3[uVar2].field_12.instance, texture != (RwTexture *)0x0)) {
        RwTextureDestroy(texture);
        uVar1 = (this->super_TextureDatabase).entries.numEntries;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x387aa4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x387aa4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000001e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x387aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x387aa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x387aa8` | **CBRANCH** | `` | `(ram, 0x387ae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x387aac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x387ab0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x387ab0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x387ab0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x387ab0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x387ab0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000002e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x387ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x387ab4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x387ab4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x387ac4` | **LOAD** | `(unique, 0x100000d6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x387ac4` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x387ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x387ac4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000d6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x387ac8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x387ac8` | **CBRANCH** | `` | `(ram, 0x387adc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x387ac8` | **INT_RIGHT** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x387ac8` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x387acc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 24 | `0x387acc` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x387acc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006e, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x387acc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x387ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x387ad0` | **CBRANCH** | `` | `(ram, 0x387adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x387ad4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x387ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x387ad8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x387ad8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000007e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x387ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x387adc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x387adc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x387ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 37 | `0x387ae4` | **CBRANCH** | `` | `(ram, 0x387ab0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x387af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar3 | (register, 0x4050, 8) | ? | — | 28 | 245 | 217 |
| this | (register, 0x4000, 8) | ? | — | 233 | 247 | 14 |
| texture | (register, 0x4000, 8) | ? | — | 48 | 52 | 4 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 59 | 208 | 149 |
| uVar2 | (register, 0x4048, 4) | ? | — | 59 | 242 | 183 |
| uVar2 | (register, 0x4048, 4) | ? | — | 207 | 208 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 204 | 183 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 205 | 151 |
| uVar1 | (register, 0x4040, 4) | ? | — | 204 | 205 | 1 |
| uVar1 | (register, 0x4040, 4) | ? | — | 63 | 205 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | 0x387ab0 | INT_ZEXT@0x387ab4, INT_ZEXT@0x387ab4, INT_ADD@0x387adc |
| uVar1 | (register, 0x4040, 4) | 0x387ab0 | MULTIEQUAL@0x387adc, MULTIEQUAL@0x387adc |
| uVar1 | (register, 0x4040, 4) | 0x387adc | MULTIEQUAL@0x387ab0, INT_LESS@0x387ae0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387a94 | — |
| block_1 | BlockNode | B1 | 0x387aac | — |
| block_2 | BlockNode | B2 | 0x387ab0 | — |
| block_3 | BlockNode | B3 | 0x387acc | — |
| block_4 | BlockNode | B4 | 0x387ad4 | — |
| block_5 | BlockNode | B5 | 0x387adc | — |
| block_6 | BlockNode | B6 | 0x387ae8 | — |
| stmt_0 | StmtNode | load | 0x387aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x387aa4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x387aa4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000001e, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x387aa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387aa8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x387aa8 | 5 |
| expr_11 | ExprNode | None (ram, 0x387ae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x387aac | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x387ab0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387ab0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x387ab0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x387ab0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x387ab0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000002e, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387ab0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387ab4 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x387ab4 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | load | 0x387ac4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x387ac4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4050, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x387ac4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8), (const, 0xe, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x387ac4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000d6, 2), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x387ac8 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x387ac8 | 20 |
| expr_41 | ExprNode | None (ram, 0x387adc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x387ac8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x387ac8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | load | 0x387acc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x387acc | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4050, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x387acc | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006e, 8), (const, 0x17, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x387acc | 26 |
| expr_53 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x387ad0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x387ad0 | 28 |
| expr_57 | ExprNode | None (ram, 0x387adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x387ad4 | 29 |
| expr_59 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x387ad8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x387ad8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x387ad8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000007e, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x387ad8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x387adc | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x387adc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x387ae0 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x387ae4 | 37 |
| expr_75 | ExprNode | None (ram, 0x387ab0, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | return | 0x387af0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x387aa4 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x387aa4 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x20, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000001e, 8), (const, 0x20, 8) | inferred |
| 3 | 0x387aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8) | inferred |
| 4 | 0x387aa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x387aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x387ae8, 1) |  | (ram, 0x387ae8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x387aac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x387ab0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x387ab0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x387ab0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x387ab0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x387ab0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x20, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000002e, 8), (const, 0x20, 8) | inferred |
| 12 | 0x387ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 13 | 0x387ab4 | (register, 0x40a0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a0, 8) | (register, 0x4048, 4) | inferred |
| 14 | 0x387ab4 | (register, 0x40a0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a0, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x387ac4 | (unique, 0x100000d6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x387ac4 | (unique, 0x1000005e, 8) = ptradd((register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x1000005e, 8) | (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 17 | 0x387ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8), (const, 0xe, 8) | inferred |
| 18 | 0x387ac4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000d6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000d6, 2), (const, 0x0, 4) | inferred |
| 19 | 0x387ac8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 20 | 0x387ac8 | if ((unique, 0x30c00, 1)) goto (ram, 0x387adc, 1) |  | (ram, 0x387adc, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x387ac8 | (unique, 0x10000019, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 22 | 0x387ac8 | (unique, 0x1000001a, 1) = int_and((unique, 0x10000019, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (const, 0x1, 1) | inferred |
| 23 | 0x387acc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 24 | 0x387acc | (unique, 0x1000006e, 8) = ptradd((register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x1000006e, 8) | (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 25 | 0x387acc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006e, 8), (const, 0x17, 8) | inferred |
| 26 | 0x387acc | (unique, 0x100000d8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000d8, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 27 | 0x387ad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x387ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x387adc, 1) |  | (ram, 0x387adc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x387ad4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x387ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x387ad8 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x387ad8 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x20, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000007e, 8), (const, 0x20, 8) | inferred |
| 33 | 0x387ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x4, 8) | inferred |
| 34 | 0x387adc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 35 | 0x387adc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x387ae0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x387ae4 | if ((register, 0x105, 1)) goto (ram, 0x387ab0, 1) |  | (ram, 0x387ab0, 1), (register, 0x105, 1) | inferred |
| 38 | 0x387af0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x387a94\n0x387aa8"]
    BB1["Block 1\n0x387aac\n0x387aac"]
    BB2["Block 2\n0x387ab0\n0x387ac8"]
    BB3["Block 3\n0x387acc\n0x387ad0"]
    BB4["Block 4\n0x387ad4\n0x387ad8"]
    BB5["Block 5\n0x387adc\n0x387ae4"]
    BB6["Block 6\n0x387ae8\n0x387af0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387a94 | 0x387aa8 | 0 | 2 |
| 1 | 0x387aac | 0x387aac | 1 | 1 |
| 2 | 0x387ab0 | 0x387ac8 | 2 | 2 |
| 3 | 0x387acc | 0x387ad0 | 1 | 2 |
| 4 | 0x387ad4 | 0x387ad8 | 1 | 1 |
| 5 | 0x387adc | 0x387ae4 | 3 | 2 |
| 6 | 0x387ae8 | 0x387af0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x387a94\n0x387aab"]
    BB1["Block 1\n0x387aac\n0x387aaf"]
    BB2["Block 2\n0x387ab0\n0x387acb"]
    BB3["Block 3\n0x387acc\n0x387ad3"]
    BB4["Block 4\n0x387ad4\n0x387adb"]
    BB5["Block 5\n0x387adc\n0x387ae7"]
    BB6["Block 6\n0x387ae8\n0x387af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387a94 | 0x387aab | 6 |
| 1 | 0x387aac | 0x387aaf | 1 |
| 2 | 0x387ab0 | 0x387acb | 7 |
| 3 | 0x387acc | 0x387ad3 | 2 |
| 4 | 0x387ad4 | 0x387adb | 2 |
| 5 | 0x387adc | 0x387ae7 | 3 |
| 6 | 0x387ae8 | 0x387af3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unload["Unload"]
    Unload_caller["Unload"]
    Unload_caller --> Unload
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unload` | `TextureDatabaseRuntime` | `0x331460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x387ad4` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ae0` | — | — | DATA | No | Yes |
| `0x33146c` | TextureDatabaseRuntime::Unload | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x869938` | — | — | INDIRECTION | No | Yes |
| `0x892e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseRuntime::Unload | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
