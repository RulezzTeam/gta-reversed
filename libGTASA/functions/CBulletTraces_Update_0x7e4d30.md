# Function: `Update`

> **Qualified Name:** `CBulletTraces::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4d30` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7e4d30` .. `0x7e4d77` |

## Function Metadata

**Comment:**

specialfx.cpp:1598
DWARF DIE: 128f500
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4d30
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* specialfx.cpp:1598
   DWARF DIE: 128f500
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBulletTraces::Update(void)

{
  uint32 uVar1;
  long lVar2;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline void Update(CBulletTrace * this)
                       Unresolved local var: UInt32 TimeOnTheGo@[???] */
    if (((&aTraces[0].bIsUsed)[lVar2] != false) &&
       (*(uint *)((long)&aTraces[0].LifeTime + lVar2) <=
        uVar1 - *(int *)((long)&aTraces[0].TimeCreated + lVar2))) {
      (&aTraces[0].bIsUsed)[lVar2] = false;
    }
    lVar2 = lVar2 + 0x2c;
  } while (lVar2 != 0x2c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4d30` | **COPY** | `(unique, 0x100000ce, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e4d3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e4d48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7e4d48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7e4d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7e4d4c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e4d4c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000000e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e4d4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7e4d50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7e4d50` | **CBRANCH** | `` | `(ram, 0x7e4d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7e4d54` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x7e4d54` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 12 | `0x7e4d54` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e4d54` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e4d54` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000002e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e4d54` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x7e4d54` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e4d54` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8)` | Integer addition |
| 18 | `0x7e4d54` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 19 | `0x7e4d54` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 20 | `0x7e4d54` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 21 | `0x7e4d54` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 22 | `0x7e4d58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000ce, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 23 | `0x7e4d5c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 24 | `0x7e4d60` | **CBRANCH** | `` | `(ram, 0x7e4d68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e4d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x7e4d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e4d64` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e4d64` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000001e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e4d64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7e4d68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer addition |
| 31 | `0x7e4d68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e4d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2c0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x7e4d70` | **CBRANCH** | `` | `(ram, 0x7e4d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7e4d74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7e4d74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x100000ce, 4) | ? | — | 30 | 171 | 141 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 50 | 118 | 68 |
| lVar2 | (register, 0x4040, 8) | ? | — | 50 | 170 | 120 |
| lVar2 | (register, 0x4040, 8) | ? | — | 4 | 118 | 114 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x7e4d48 | PTRADD@0x7e4d4c, INT_ADD@0x7e4d54, INT_ADD@0x7e4d54, PTRADD@0x7e4d64, INT_ADD@0x7e4d68 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4d30 | — |
| block_1 | BlockNode | B1 | 0x7e4d48 | — |
| block_2 | BlockNode | B2 | 0x7e4d54 | — |
| block_3 | BlockNode | B3 | 0x7e4d64 | — |
| block_4 | BlockNode | B4 | 0x7e4d68 | — |
| block_5 | BlockNode | B5 | 0x7e4d74 | — |
| stmt_0 | StmtNode | assignment | 0x7e4d30 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4d3c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4d48 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e4d48 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7e4d4c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4d4c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4d4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000000e, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e4d4c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7e4d50 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7e4d50 | 9 |
| expr_19 | ExprNode | None (ram, 0x7e4d68, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7e4d54 | 10 |
| expr_21 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7e4d54 | 11 |
| expr_23 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e4d54 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4d54 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e4d54 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000002e, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e4d54 | 15 |
| expr_31 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e4d54 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e4d54 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4d54 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4d54 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000da, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4d54 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4d54 | 21 |
| expr_43 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e4d58 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (unique, 0x100000ce, 4), (unique, 0x47c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e4d5c | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (unique, 0x79a00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7e4d60 | 24 |
| expr_49 | ExprNode | None (ram, 0x7e4d68, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7e4d64 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4d64 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4d64 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4d64 | 28 |
| expr_57 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000001e, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4d64 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4d68 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4d68 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4d6c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2c0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7e4d70 | 33 |
| expr_67 | ExprNode | None (ram, 0x7e4d48, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7e4d74 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4d74 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e4d30 | (unique, 0x100000ce, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000ce, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7e4d3c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7e4d48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7e4d48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 4 | 0x7e4d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7e4d4c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 6 | 0x7e4d4c | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000000e, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7e4d4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7e4d50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7e4d50 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4d68, 1) |  | (ram, 0x7e4d68, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7e4d54 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x7e4d54 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 12 | 0x7e4d54 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 13 | 0x7e4d54 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 14 | 0x7e4d54 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x1c, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000002e, 8), (const, 0x1c, 8) | inferred |
| 15 | 0x7e4d54 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (register, 0x4040, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8) | exact |
| 16 | 0x7e4d54 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x20, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7e4d54 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (register, 0x4040, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8) | exact |
| 18 | 0x7e4d54 | (unique, 0x100000d2, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000008e, 8) | inferred |
| 19 | 0x7e4d54 | (unique, 0xef00, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xef00, 8) | (unique, 0x100000da, 8) | inferred |
| 20 | 0x7e4d54 | (unique, 0x100000e2, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000a6, 8) | inferred |
| 21 | 0x7e4d54 | (unique, 0x47f00, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000ea, 8) | inferred |
| 22 | 0x7e4d58 | (unique, 0x79a00, 4) = (unique, 0x100000ce, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x100000ce, 4), (unique, 0x47c00, 4) | exact |
| 23 | 0x7e4d5c | (register, 0x105, 1) = int_lessequal((unique, 0x48000, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (unique, 0x79a00, 4) | inferred |
| 24 | 0x7e4d60 | if ((register, 0x105, 1)) goto (ram, 0x7e4d68, 1) |  | (ram, 0x7e4d68, 1), (register, 0x105, 1) | inferred |
| 25 | 0x7e4d64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x7e4d64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 27 | 0x7e4d64 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 28 | 0x7e4d64 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000001e, 8), (const, 0x18, 8) | inferred |
| 29 | 0x7e4d64 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7e4d68 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 31 | 0x7e4d68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x7e4d6c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2c0, 8) | inferred |
| 33 | 0x7e4d70 | if ((register, 0x108, 1)) goto (ram, 0x7e4d48, 1) |  | (ram, 0x7e4d48, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7e4d74 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7e4d74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4d30\n0x7e4d44"]
    BB1["Block 1\n0x7e4d48\n0x7e4d50"]
    BB2["Block 2\n0x7e4d54\n0x7e4d60"]
    BB3["Block 3\n0x7e4d64\n0x7e4d64"]
    BB4["Block 4\n0x7e4d68\n0x7e4d70"]
    BB5["Block 5\n0x7e4d74\n0x7e4d74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4d30 | 0x7e4d44 | 0 | 1 |
| 1 | 0x7e4d48 | 0x7e4d50 | 2 | 2 |
| 2 | 0x7e4d54 | 0x7e4d60 | 1 | 2 |
| 3 | 0x7e4d64 | 0x7e4d64 | 1 | 1 |
| 4 | 0x7e4d68 | 0x7e4d70 | 3 | 2 |
| 5 | 0x7e4d74 | 0x7e4d74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4d30\n0x7e4d47"]
    BB1["Block 1\n0x7e4d48\n0x7e4d53"]
    BB2["Block 2\n0x7e4d54\n0x7e4d63"]
    BB3["Block 3\n0x7e4d64\n0x7e4d67"]
    BB4["Block 4\n0x7e4d68\n0x7e4d73"]
    BB5["Block 5\n0x7e4d74\n0x7e4d77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4d30 | 0x7e4d47 | 6 |
| 1 | 0x7e4d48 | 0x7e4d53 | 3 |
| 2 | 0x7e4d54 | 0x7e4d63 | 4 |
| 3 | 0x7e4d64 | 0x7e4d67 | 1 |
| 4 | 0x7e4d68 | 0x7e4d73 | 3 |
| 5 | 0x7e4d74 | 0x7e4d77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886be0` | — | — | INDIRECTION | No | Yes |
| `0x90c2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CBulletTraces::Update | CBulletTraces | DATA | Yes | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

