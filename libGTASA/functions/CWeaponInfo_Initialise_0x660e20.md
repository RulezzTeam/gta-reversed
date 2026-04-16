# Function: `Initialise`

> **Qualified Name:** `CWeaponInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660e20` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x660e20` .. `0x660ea7` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4505
DWARF DIE: c384a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x660e20
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: LoadWeaponData @ 0x660ea8 | CWeaponInfo
 * TYPE: long | long
 * TYPE: float * | float
 */

/* Init_overlay.cpp:4505
   DWARF DIE: c384a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeaponInfo::Initialise(void)

{
  long lVar1;
  float *pfVar2;
  
  lVar1 = 0x50;
  pfVar2 = &aWeaponInfo[0].m_fAccuracy;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    ((CWeaponInfo *)(pfVar2 + -0xe))->m_eFireType = FIRETYPE_MELEE;
    *(undefined8 *)(pfVar2 + -0xd) = 0;
    pfVar2[-0xb] = -NAN;
    pfVar2[-10] = -NAN;
    (((CVector *)(pfVar2 + -5))->super_RwV3d).x = 0.0;
    (((CVector *)(pfVar2 + -5))->super_RwV3d).y = 0.0;
    *(undefined8 *)(pfVar2 + -7) = 0;
    pfVar2[-3] = 0.0;
    pfVar2[-2] = 1.4013e-45;
    pfVar2[-1] = 0.0;
    *(undefined8 *)pfVar2 = 0x3f8000003f800000;
    pfVar2[-9] = -NAN;
    pfVar2[-8] = 0.0;
    *(undefined8 *)(pfVar2 + 10) = 0;
    *(undefined8 *)(pfVar2 + 8) = 0;
    *(undefined8 *)(pfVar2 + 6) = 0;
    *(undefined8 *)((long)pfVar2 + 0x2e) = 0;
    *(undefined8 *)(pfVar2 + 4) = 0;
    *(undefined8 *)(pfVar2 + 2) = 0;
    *(undefined2 *)((long)pfVar2 + 0x36) = 0x104;
    lVar1 = lVar1 + -1;
    pfVar2 = pfVar2 + 0x1c;
  } while (lVar1 != 0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  memset(ms_aWeaponAimOffsets,0,0x1f8);
  LoadWeaponData();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660e28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x50, 8)` | Direct copy/assignment of a value |
| 1 | `0x660e3c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x660e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000032, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x660e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x660e44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x660e44` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x660e44` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x660e44` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x660e44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 9 | `0x660e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x660e48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x660e48` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x660e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 13 | `0x660e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x660e4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x660e4c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x660e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x660e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x660e50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x660e50` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x660e50` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x660e50` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x660e50` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x660e50` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x660e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x660e50` | **CAST** | `(unique, 0x10000012, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 26 | `0x660e50` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x660e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x660e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 29 | `0x660e54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x660e54` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x660e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x660e58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x660e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x3f8000003f80000...` | Store value to memory address |
| 34 | `0x660e5c` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 35 | `0x660e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 36 | `0x660e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x660e60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x660e60` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x660e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x660e64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x660e64` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 42 | `0x660e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x660e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x660e68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x660e68` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x660e68` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 47 | `0x660e68` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x660e6c` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x2e, 8)` | Integer addition |
| 49 | `0x660e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x660e6c` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 51 | `0x660e6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 52 | `0x660e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x660e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x660e70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x660e70` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x660e70` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 57 | `0x660e70` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 58 | `0x660e74` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x36, 8)` | Integer addition |
| 59 | `0x660e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x104, 2)` | Store value to memory address |
| 60 | `0x660e74` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 61 | `0x660e74` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 62 | `0x660e78` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 63 | `0x660e7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x660e80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x660e80` | **CBRANCH** | `` | `(ram, 0x660e44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x660e9c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000003a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 67 | `0x660e9c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x660ea4` | **CALL** | `` | `(ram, 0x660ea8, 8)` | Direct function call |
| 69 | `0x660ea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 71 | 158 | 87 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 158 | 155 |
| lVar1 | (register, 0x4040, 8) | ? | — | 71 | 158 | 87 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 171 | 194 | 23 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 171 | 223 | 52 |
| pfVar2 | (register, 0x4060, 8) | ? | — | 171 | 241 | 70 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x660e44 | INT_ADD@0x660e78 |
| pfVar2 | (register, 0x4060, 8) | 0x660e44 | PTRADD@0x660e44, PTRADD@0x660e48, PTRADD@0x660e4c, PTRADD@0x660e4c, PTRADD@0x660e50, PT... |

### SSA Def-Use Graph

Nodes: 6 | Edges: 32

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x660e20 | — |
| block_1 | BlockNode | B1 | 0x660e44 | — |
| block_2 | BlockNode | B2 | 0x660e84 | — |
| stmt_0 | StmtNode | assignment | 0x660e28 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x660e3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xe2b0fc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x660e3c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000032, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | store | 0x660e44 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x660e44 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x660e44 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x660e44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x660e44 | 7 |
| expr_15 | ExprNode | (unique, 0x10000152, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x660e44 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_18 | StmtNode | store | 0x660e48 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x660e48 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (c... | — | — |
| stmt_22 | StmtNode | assignment | 0x660e48 | 11 |
| expr_23 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | store | 0x660e4c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | store | 0x660e4c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x660e4c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x660e4c | 15 |
| expr_31 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (... | — | — |
| stmt_32 | StmtNode | store | 0x660e50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x660e50 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x660e50 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x660e50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000162, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x660e50 | 20 |
| expr_41 | ExprNode | (unique, 0x10000132, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x660e50 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x660e50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x660e50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x660e50 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x660e50 | 25 |
| expr_51 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000162, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x660e50 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x660e54 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x660e54 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x660e54 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_60 | StmtNode | assignment | 0x660e54 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_62 | StmtNode | store | 0x660e58 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x660e58 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_66 | StmtNode | store | 0x660e5c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x3f8000003f800000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x660e5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000172, 8) (register, 0x4060, 8) | — | — |
| stmt_70 | StmtNode | store | 0x660e60 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | store | 0x660e60 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x660e60 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_76 | StmtNode | assignment | 0x660e60 | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (... | — | — |
| stmt_78 | StmtNode | store | 0x660e64 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x660e64 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x660e64 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | store | 0x660e68 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x660e68 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x660e68 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x660e68 | 45 |
| expr_91 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x660e68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x660e68 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x660e6c | 48 |
| expr_97 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x2e, 8) | — | — |
| stmt_98 | StmtNode | store | 0x660e6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x660e6c | 50 |
| expr_101 | ExprNode | (unique, 0x10000192, 8) (register, 0x4060, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x660e6c | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_104 | StmtNode | store | 0x660e70 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x660e70 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x660e70 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x660e70 | 55 |
| expr_111 | ExprNode | (unique, 0x10000022, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x660e70 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000022, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x660e70 | 57 |
| expr_115 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x660e74 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x36, 8) | — | — |
| stmt_118 | StmtNode | store | 0x660e74 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x104, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x660e74 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x660e74 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x660e78 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x660e7c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x660e80 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x660e80 | 65 |
| expr_131 | ExprNode | None (ram, 0x660e44, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | call | 0x660e9c | 66 |
| expr_133 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000003a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x660e9c | 67 |
| expr_135 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_136 | StmtNode | call | 0x660ea4 | 68 |
| expr_137 | ExprNode | None (ram, 0x660ea8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x660ea4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x660e28 | (register, 0x4040, 8) = copy((const, 0x50, 8)) | (register, 0x4040, 8) | (const, 0x50, 8) | inferred |
| 1 | 0x660e3c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0fc, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xe2b0fc, 8) | inferred |
| 2 | 0x660e3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000032, 8), (const, 0x38, 8) | inferred |
| 3 | 0x660e44 | *((unique, 0x1000009a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | exact |
| 4 | 0x660e44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x660e44 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x660e44 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x660e44 | (unique, 0x10000152, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8)) | (unique, 0x10000152, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x660e44 | (unique, 0xcb00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000152, 8) | inferred |
| 9 | 0x660e48 | *((unique, 0x1000015a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 8) | exact |
| 10 | 0x660e48 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8) | inferred |
| 11 | 0x660e48 | (unique, 0x1000015a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000015a, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x660e4c | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 13 | 0x660e4c | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x660e4c | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8) | inferred |
| 15 | 0x660e4c | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8) | inferred |
| 16 | 0x660e50 | *((unique, 0x1000013a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | exact |
| 17 | 0x660e50 | *((unique, 0x1000016a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8) | exact |
| 18 | 0x660e50 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 19 | 0x660e50 | (unique, 0x10000162, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x10000162, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 20 | 0x660e50 | (unique, 0x10000132, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 21 | 0x660e50 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 22 | 0x660e50 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 23 | 0x660e50 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 24 | 0x660e50 | *((unique, 0x1000014a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | exact |
| 25 | 0x660e50 | (unique, 0x10000012, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000162, 8) | inferred |
| 26 | 0x660e50 | (unique, 0x1000016a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000016a, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x660e54 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 28 | 0x660e54 | *((unique, 0x73e00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | exact |
| 29 | 0x660e54 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 30 | 0x660e54 | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 31 | 0x660e58 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 32 | 0x660e58 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 33 | 0x660e5c | *((unique, 0x10000172, 8)) = (const, 0x3f8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x3f8000003f800... | exact |
| 34 | 0x660e5c | (unique, 0x10000172, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000172, 8) | (register, 0x4060, 8) | inferred |
| 35 | 0x660e60 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 36 | 0x660e60 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 37 | 0x660e60 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8) | inferred |
| 38 | 0x660e60 | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 39 | 0x660e64 | *((unique, 0x1000017a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 8) | exact |
| 40 | 0x660e64 | (unique, 0xc200, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 41 | 0x660e64 | (unique, 0x1000017a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc200, 8) | inferred |
| 42 | 0x660e68 | *((unique, 0x10000182, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 8) | exact |
| 43 | 0x660e68 | *((unique, 0x1000018a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | exact |
| 44 | 0x660e68 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 45 | 0x660e68 | (unique, 0x1000001a, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x1000001a, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x660e68 | (unique, 0x10000182, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000001a, 8) | inferred |
| 47 | 0x660e68 | (unique, 0x1000018a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x660e6c | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x2e, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x2e, 8) | exact |
| 49 | 0x660e6c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 50 | 0x660e6c | (unique, 0x10000192, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000192, 8) | (register, 0x4060, 8) | inferred |
| 51 | 0x660e6c | (unique, 0xcb00, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019a, 8) | inferred |
| 52 | 0x660e70 | *((unique, 0x100001a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 8) | exact |
| 53 | 0x660e70 | *((unique, 0x100001aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 8) | exact |
| 54 | 0x660e70 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 55 | 0x660e70 | (unique, 0x10000022, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000022, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 56 | 0x660e70 | (unique, 0x100001a2, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000022, 8) | inferred |
| 57 | 0x660e70 | (unique, 0x100001aa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001aa, 8) | (unique, 0xcb00, 8) | inferred |
| 58 | 0x660e74 | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (const, 0x36, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x36, 8) | exact |
| 59 | 0x660e74 | *((unique, 0xbe00, 8)) = (const, 0x104, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x104, 2) | exact |
| 60 | 0x660e74 | (unique, 0x100001b2, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001b2, 8) | (register, 0x4060, 8) | inferred |
| 61 | 0x660e74 | (unique, 0xbe00, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ba, 8) | inferred |
| 62 | 0x660e78 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 63 | 0x660e7c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 64 | 0x660e80 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x660e80 | if ((unique, 0x31400, 1)) goto (ram, 0x660e44, 1) |  | (ram, 0x660e44, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x660e9c | (ram, 0x31fff0, 8)((unique, 0x1000003a, 8), (const, 0x0, 4), (const, 0x1f8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000003a, 8), (const, 0x0, 4), (cons... | inferred |
| 67 | 0x660e9c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 68 | 0x660ea4 | (ram, 0x660ea8, 8)() |  | (ram, 0x660ea8, 8) | inferred |
| 69 | 0x660ea4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x660e20\n0x660e40"]
    BB1["Block 1\n0x660e44\n0x660e80"]
    BB2["Block 2\n0x660e84\n0x660ea4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660e20 | 0x660e40 | 0 | 1 |
| 1 | 0x660e44 | 0x660e80 | 2 | 2 |
| 2 | 0x660e84 | 0x660ea4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x660e20\n0x660e43"]
    BB1["Block 1\n0x660e44\n0x660e83"]
    BB2["Block 2\n0x660e84\n0x660ea7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x660e20 | 0x660e43 | 9 |
| 1 | 0x660e44 | 0x660e83 | 16 |
| 2 | 0x660e84 | 0x660ea7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x660ea8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    LoadWeaponData_callee["LoadWeaponData"]
    Initialise -->|"call"| LoadWeaponData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CWeaponInfo` | `0x329a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x660e9c` | No | Yes | memset |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` | `0x660ea4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945de0` | — | — | DATA | No | Yes |
| `0x329a6c` | CWeaponInfo::Initialise | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x87b708` | — | — | INDIRECTION | No | Yes |
| `0x8dcba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CWeaponInfo::Initialise | CWeaponInfo | DATA | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

