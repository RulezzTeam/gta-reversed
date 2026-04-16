# Function: `_GLOBAL__sub_I_WidgetListShop.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332c38` |
| **Signature** | `void _GLOBAL__sub_I_WidgetListShop.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x332c38` .. `0x332ce7` |

## Function Metadata

**Comment:**

DWARF DIE: 3863b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332c38
 * Signature: void _GLOBAL__sub_I_WidgetListShop.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: SFileEntry * | SFileEntry
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 3863b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_WidgetListShop_cpp(void)

{
  SFileEntry *pSVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28 [2];
  
  pSVar1 = CWidgetListShop::m_FileEntry;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void SFileEntry(SFileEntry * this)
                       Begin: inline void Reset(SFileEntry * this) */
    pSVar1->m_szItemName[0] = '\0';
    pSVar1->m_szFileName[0] = '\0';
    (pSVar1->m_RectUVs).right = 1.0;
    (pSVar1->m_RectUVs).bottom = 0.0;
    (pSVar1->m_RectUVs).left = 0.0;
    (pSVar1->m_RectUVs).top = 1.0;
    CRGBA::CRGBA((CRGBA *)&local_28[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    pSVar1->m_bBorder = false;
    (pSVar1->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = local_28[0].field_0.red;
    (pSVar1->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         local_28[0].field_0.green;
    (pSVar1->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_28[0].field_0.blue
    ;
    (pSVar1->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         local_28[0].field_0.alpha;
    pSVar1 = pSVar1 + 1;
  } while (pSVar1 != (SFileEntry *)&CWidgetListText::m_fLastScroll);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332c60` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x332c68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x332c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x332c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x332c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x332c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x332c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x332c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x332c80` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x332c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x332c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x332c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 12 | `0x332c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x332c88` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x332c88` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x332c88` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x332c88` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x332c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x332c88` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x332c88` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x332c88` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x332c88` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x332c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 23 | `0x332c8c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001ea, 8), (const, 0xff, 1), (const...` | Direct function call |
| 24 | `0x332c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x332c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x332c8c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x332c8c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x332c8c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x332c8c` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 30 | `0x332ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x332ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x332ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 33 | `0x332ca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x332ca4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x332ca4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x332ca4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x332ca4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x332ca4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x332ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1)` | Store value to memory address |
| 40 | `0x332ca8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x332ca8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x332ca8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x332ca8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x332ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x332ca8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x332cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1)` | Store value to memory address |
| 47 | `0x332cac` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x332cac` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x332cac` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x332cac` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x332cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x332cac` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x332cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1)` | Store value to memory address |
| 54 | `0x332cb0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x332cb0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x332cb0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x332cb0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x332cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x332cb0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x332cb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x332cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x10000212, 8)` | Integer inequality comparison (!=) |
| 62 | `0x332cb8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x9ea1dc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x332cb8` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 64 | `0x332cbc` | **CBRANCH** | `` | `(ram, 0x332c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x332cd4` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000042, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 66 | `0x332cd4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x332c34, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x332cd4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x332ce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSVar1 | (unique, 0x23700, 8) | ? | — | 115 | 340 | 225 |
| pSVar1 | (register, 0x4098, 8) | ? | — | 261 | 373 | 112 |
| pSVar1 | (register, 0x4098, 8) | ? | — | 33 | 261 | 228 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 300 | 300 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 298 | 300 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 94 | 300 | 206 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pSVar1 | (register, 0x4098, 8) | 0x332c68 | PTRSUB@0x332c80, PTRSUB@0x332c84, PTRSUB@0x332c88, PTRSUB@0x332c88, PTRSUB@0x332c88, PT... |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x332c68 | INDIRECT@0x332c8c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332c38 | — |
| block_1 | BlockNode | B1 | 0x332c68 | — |
| block_2 | BlockNode | B2 | 0x332cc0 | — |
| stmt_0 | StmtNode | assignment | 0x332c60 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0x9d8edc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x332c68 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x332c68 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x332c68 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x332c68 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x332c68 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x332c6c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x332c80 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x332c80 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x332c84 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x332c84 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | store | 0x332c88 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x332c88 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x332c88 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4098, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x332c88 | 14 |
| expr_29 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x332c88 | 15 |
| expr_31 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4098, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x332c88 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x332c88 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x332c88 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4098, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x332c88 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x332c88 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4098, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x332c88 | 21 |
| expr_43 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x332c88 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x332c8c | 23 |
| expr_47 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001ea, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x332c8c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x332c8c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x332c8c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x332c8c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x332c8c | 28 |
| expr_57 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x332c8c | 29 |
| expr_59 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_60 | StmtNode | store | 0x332ca0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x332ca0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x54, 8) | — | — |
| stmt_64 | StmtNode | store | 0x332ca4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x332ca4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x332ca4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x332ca4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x332ca4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x332ca4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x332ca4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x332ca8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x332ca8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x332ca8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x332ca8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x332ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x332ca8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fa, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x332ca8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000015a, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x332cac | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x332cac | 47 |
| expr_95 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x332cac | 48 |
| expr_97 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x332cac | 49 |
| expr_99 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x332cac | 50 |
| expr_101 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x332cac | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000202, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x332cac | 52 |
| expr_105 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000016a, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x332cb0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x332cb0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x332cb0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x332cb0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x332cb0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x332cb0 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020a, 8), (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x332cb0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000017a, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x332cb4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x332cb8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x10000212, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x332cb8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x9ea1dc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x332cb8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000052, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x332cbc | 64 |
| expr_129 | ExprNode | None (ram, 0x332c68, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x332cd4 | 65 |
| expr_131 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000042, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x332cd4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x332c34, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x332cd4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_136 | StmtNode | return | 0x332ce4 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332c60 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8edc, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0x9d8edc, 8) | inferred |
| 1 | 0x332c68 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x332c68 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 3 | 0x332c68 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 4 | 0x332c68 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 5 | 0x332c68 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 6 | 0x332c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 7 | 0x332c80 | *((unique, 0x10000062, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | exact |
| 8 | 0x332c80 | (unique, 0x10000062, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x332c84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x332c84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 11 | 0x332c88 | *((unique, 0x100001aa, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x3f800000, 4) | exact |
| 12 | 0x332c88 | *((unique, 0x100001ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 4) | exact |
| 13 | 0x332c88 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x100001a2, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 14 | 0x332c88 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x332c88 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x100001b2, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 16 | 0x332c88 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0xc, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0xc, 8) | inferred |
| 17 | 0x332c88 | *((unique, 0x100001ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 4) | exact |
| 18 | 0x332c88 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x100001c2, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 19 | 0x332c88 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x332c88 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x100001d2, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 21 | 0x332c88 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x4, 8) | inferred |
| 22 | 0x332c88 | *((unique, 0x100001da, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x3f800000, 4) | exact |
| 23 | 0x332c8c | (ram, 0x327980, 8)((unique, 0x100001ea, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001ea, 8), (const, 0xff, 1), (con... | inferred |
| 24 | 0x332c8c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x4b, 4) | inferred |
| 25 | 0x332c8c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x4b, 4) | inferred |
| 26 | 0x332c8c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x4b, 4) | inferred |
| 27 | 0x332c8c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x4b, 4) | inferred |
| 28 | 0x332c8c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x332c8c | (unique, 0x100001ea, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8) | inferred |
| 30 | 0x332ca0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x332ca0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x54, 8) | inferred |
| 32 | 0x332ca4 | *((unique, 0x10000152, 8)) = (stack, 0xffffffffffffffd8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (stack, 0xfffffffffffff... | exact |
| 33 | 0x332ca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 34 | 0x332ca4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x332ca4 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x332ca4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 37 | 0x332ca4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x332ca4 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 4)) | (unique, 0x100001f2, 8) | (unique, 0x1000011a, 8), (const, 0x0, 4) | inferred |
| 39 | 0x332ca8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | exact |
| 40 | 0x332ca8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100000a2, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 41 | 0x332ca8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 42 | 0x332ca8 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 43 | 0x332ca8 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 44 | 0x332ca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fa, 8), (const, 0x1, 8) | inferred |
| 45 | 0x332ca8 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 4)) | (unique, 0x100001fa, 8) | (unique, 0x1000015a, 8), (const, 0x0, 4) | inferred |
| 46 | 0x332cac | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffda, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | exact |
| 47 | 0x332cac | (unique, 0x100000b2, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100000b2, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 48 | 0x332cac | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x332cac | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 50 | 0x332cac | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 51 | 0x332cac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000202, 8), (const, 0x2, 8) | inferred |
| 52 | 0x332cac | (unique, 0x10000202, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 4)) | (unique, 0x10000202, 8) | (unique, 0x1000016a, 8), (const, 0x0, 4) | inferred |
| 53 | 0x332cb0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffdb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | exact |
| 54 | 0x332cb0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100000c2, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 55 | 0x332cb0 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x332cb0 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 57 | 0x332cb0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 58 | 0x332cb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8) | inferred |
| 59 | 0x332cb0 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 4)) | (unique, 0x1000020a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 4) | inferred |
| 60 | 0x332cb4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 61 | 0x332cb8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x10000212, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x10000212, 8) | inferred |
| 62 | 0x332cb8 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea1dc, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x9ea1dc, 8) | inferred |
| 63 | 0x332cb8 | (unique, 0x10000212, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000052, 8) | inferred |
| 64 | 0x332cbc | if ((register, 0x108, 1)) goto (ram, 0x332c68, 1) |  | (ram, 0x332c68, 1), (register, 0x108, 1) | inferred |
| 65 | 0x332cd4 | (ram, 0x326810, 8)((unique, 0x10000042, 8), (const, 0x0, 8), (unique, 0x1000004a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000042, 8), (const, 0x0, 8), (uniq... | inferred |
| 66 | 0x332cd4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x332c34, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x332c34, 8) | inferred |
| 67 | 0x332cd4 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 68 | 0x332ce4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x332c38\n0x332c64"]
    BB1["Block 1\n0x332c68\n0x332cbc"]
    BB2["Block 2\n0x332cc0\n0x332ce4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332c38 | 0x332c64 | 0 | 1 |
| 1 | 0x332c68 | 0x332cbc | 2 | 2 |
| 2 | 0x332cc0 | 0x332ce4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x332c38\n0x332c67"]
    BB1["Block 1\n0x332c68\n0x332cbf"]
    BB2["Block 2\n0x332cc0\n0x332ce7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332c38 | 0x332c67 | 12 |
| 1 | 0x332c68 | 0x332cbf | 22 |
| 2 | 0x332cc0 | 0x332ce7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_WidgetListShop_cpp["_GLOBAL__sub_I_WidgetListShop.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_WidgetListShop_cpp -->|"call"| CRGBA_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_WidgetListShop_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x332c8c` | No | Yes | CRGBA |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332cd4` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219f8` | — | — | DATA | No | Yes |
| `0x8667d0` | — | — | INDIRECTION | No | Yes |
| `0x8abf58` | — | — | DATA | No | Yes |
