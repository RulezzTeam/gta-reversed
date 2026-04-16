# Function: `GetButtonID`

> **Qualified Name:** `CHIDJoystick::GetButtonID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447a30` |
| **Signature** | `int GetButtonID(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `int` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x447a30` .. `0x447a77` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:515
DWARF DIE: 28de6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetButtonID(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447a30
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: int GetButtonID(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* HIDJoystick.cpp:515
   DWARF DIE: 28de6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetButtonID(CHIDJoystick * this, HIDMapping Mapping) */

int __thiscall CHIDJoystick::GetButtonID(CHIDJoystick *this,HIDMapping Mapping)

{
  uint uVar1;
  ulong uVar2;
  HIDMapping *pHVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 == 0) {
    return -1;
  }
  uVar2 = 0;
  pHVar3 = &((this->m_Mappings).dataPtr)->mapping;
  do {
    if (*pHVar3 == Mapping) {
      return ((JoystickButtonMapping *)(pHVar3 + -1))->nButtonID;
    }
    uVar2 = uVar2 + 1;
    pHVar3 = pHVar3 + 5;
  } while (uVar2 < uVar1);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447a30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447a30` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000004, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447a34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x447a34` | **CBRANCH** | `` | `(ram, 0x447a68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447a38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447a38` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447a3c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x447a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x447a44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447a44` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x447a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x447a4c` | **CBRANCH** | `` | `(ram, 0x447a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447a50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x447a54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 18 | `0x447a58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x447a5c` | **CBRANCH** | `` | `(ram, 0x447a44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447a64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x447a64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x447a6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x447a6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x447a70` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 25 | `0x447a70` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x447a70` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x447a70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 28 | `0x447a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x447a74` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 98 | 100 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 31 | 88 | 57 |
| uVar2 | (register, 0x4048, 8) | ? | — | 31 | 88 | 57 |
| uVar2 | (register, 0x4048, 8) | ? | — | 7 | 88 | 81 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 89 | 102 | 13 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 89 | 103 | 14 |
| pHVar3 | (register, 0x4050, 8) | ? | — | 16 | 104 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x447a44 | INT_ADD@0x447a50 |
| pHVar3 | (register, 0x4050, 8) | 0x447a44 | LOAD@0x447a44, PTRADD@0x447a70, PTRADD@0x447a58 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447a30 | — |
| block_1 | BlockNode | B1 | 0x447a68 | — |
| block_2 | BlockNode | B2 | 0x447a38 | — |
| block_3 | BlockNode | B3 | 0x447a44 | — |
| block_4 | BlockNode | B4 | 0x447a70 | — |
| block_5 | BlockNode | B5 | 0x447a50 | — |
| block_6 | BlockNode | B6 | 0x447a60 | — |
| stmt_0 | StmtNode | load | 0x447a30 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447a30 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447a30 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447a30 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000004, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447a34 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447a34 | 5 |
| expr_11 | ExprNode | None (ram, 0x447a68, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447a38 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447a38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447a38 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447a3c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x447a40 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x447a44 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447a44 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447a44 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447a48 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x447a4c | 15 |
| expr_31 | ExprNode | None (ram, 0x447a70, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x447a50 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447a54 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447a58 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x447a5c | 19 |
| expr_39 | ExprNode | None (ram, 0x447a44, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | return | 0x447a64 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x447a64 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | return | 0x447a6c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x447a6c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | load | 0x447a70 | 24 |
| expr_49 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447a70 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x447a70 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x447a70 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000054, 8) | — | — |
| stmt_56 | StmtNode | return | 0x447a74 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x447a74 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x49100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447a30 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447a30 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000004, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447a34 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447a34 | if ((unique, 0x31500, 1)) goto (ram, 0x447a68, 1) |  | (ram, 0x447a68, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447a38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447a38 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447a3c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447a40 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x447a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x447a44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447a44 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x447a48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x447a4c | if ((register, 0x108, 1)) goto (ram, 0x447a70, 1) |  | (ram, 0x447a70, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447a50 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x447a54 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x447a58 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 19 | 0x447a5c | if ((register, 0x105, 1)) goto (ram, 0x447a44, 1) |  | (ram, 0x447a44, 1), (register, 0x105, 1) | inferred |
| 20 | 0x447a64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x447a64 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 22 | 0x447a6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x447a6c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x447a70 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 25 | 0x447a70 | (unique, 0x10000054, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000054, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 26 | 0x447a70 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x447a70 | (unique, 0xcb00, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000054, 8) | inferred |
| 28 | 0x447a74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x447a74 | (register, 0x4000, 4) = copy((unique, 0x49100, 4)) | (register, 0x4000, 4) | (unique, 0x49100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447a30\n0x447a34"]
    BB1["Block 1\n0x447a68\n0x447a6c"]
    BB2["Block 2\n0x447a38\n0x447a40"]
    BB3["Block 3\n0x447a44\n0x447a4c"]
    BB4["Block 4\n0x447a70\n0x447a74"]
    BB5["Block 5\n0x447a50\n0x447a5c"]
    BB6["Block 6\n0x447a60\n0x447a64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447a30 | 0x447a34 | 0 | 2 |
| 1 | 0x447a68 | 0x447a6c | 1 | 0 |
| 2 | 0x447a38 | 0x447a40 | 1 | 1 |
| 3 | 0x447a44 | 0x447a4c | 2 | 2 |
| 4 | 0x447a70 | 0x447a74 | 1 | 0 |
| 5 | 0x447a50 | 0x447a5c | 1 | 2 |
| 6 | 0x447a60 | 0x447a64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447a30\n0x447a37"]
    BB1["Block 1\n0x447a38\n0x447a43"]
    BB2["Block 2\n0x447a44\n0x447a4f"]
    BB3["Block 3\n0x447a50\n0x447a5f"]
    BB4["Block 4\n0x447a60\n0x447a67"]
    BB5["Block 5\n0x447a68\n0x447a6f"]
    BB6["Block 6\n0x447a70\n0x447a77"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447a30 | 0x447a37 | 2 |
| 1 | 0x447a38 | 0x447a43 | 3 |
| 2 | 0x447a44 | 0x447a4f | 3 |
| 3 | 0x447a50 | 0x447a5f | 4 |
| 4 | 0x447a60 | 0x447a67 | 2 |
| 5 | 0x447a68 | 0x447a6f | 2 |
| 6 | 0x447a70 | 0x447a77 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetButtonID["GetButtonID"]
    GetButtonID_caller["GetButtonID"]
    GetButtonID_caller --> GetButtonID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetButtonID` | `CHIDJoystick` | `0x323b40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e50` | — | — | DATA | No | Yes |
| `0x323b4c` | CHIDJoystick::GetButtonID | CHIDJoystick | COMPUTED_CALL | Yes | Yes |
| `0x86e448` | — | — | INDIRECTION | No | Yes |
| `0x8a6340` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
