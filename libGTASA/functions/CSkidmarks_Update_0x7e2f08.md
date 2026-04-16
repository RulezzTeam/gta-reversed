# Function: `Update`

> **Qualified Name:** `CSkidmarks::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2f08` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7e2f08` .. `0x7e2fb3` |

## Function Metadata

**Comment:**

skidmarks.cpp:198
DWARF DIE: 12844f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2f08
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: bool * | bool
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* skidmarks.cpp:198
   DWARF DIE: 12844f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSkidmarks::Update(void)

{
  int iVar1;
  uint32 uVar2;
  long lVar3;
  bool *pbVar4;
  int iVar5;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
  lVar3 = 0x20;
  pbVar4 = &aSkidmarks[0].bUpdatedThisFrame;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CActiveSkidmark * pSkidmark@[???] */
    if (pbVar4[-1] == true) {
      if (*(uint *)(pbVar4 + -0xb) < uVar2) {
        pbVar4[-1] = false;
      }
    }
    else if ((pbVar4[-1] == true) && (*pbVar4 == false)) {
      pbVar4[-1] = true;
      if (*(short *)(pbVar4 + -3) < 4) {
        iVar5 = 5000;
        iVar1 = 0x9c4;
      }
      else {
        iVar5 = 10000;
        iVar1 = 5000;
        if (8 < *(short *)(pbVar4 + -3)) {
          iVar5 = 20000;
          iVar1 = 10000;
        }
      }
      *(uint32 *)(pbVar4 + -0xf) = uVar2 + iVar1;
      *(uint32 *)(pbVar4 + -0xb) = uVar2 + iVar5;
    }
    *pbVar4 = false;
    lVar3 = lVar3 + -1;
    pbVar4 = pbVar4 + 0x158;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2f08` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e2f18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e2f2c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e2f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0x157, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e2f30` | **COPY** | `(unique, 0x22d00, 4)` | `(const, 0x9c4, 4)` | Direct copy/assignment of a value |
| 5 | `0x7e2f30` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000020, 4)` | Integer addition |
| 6 | `0x7e2f38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7e2f38` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x7e2f38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e2f38` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e2f38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7e2f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 12 | `0x7e2f40` | **CBRANCH** | `` | `(ram, 0x7e2f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7e2f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 14 | `0x7e2f48` | **CBRANCH** | `` | `(ram, 0x7e2fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e2f4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 16 | `0x7e2f50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x7e2f50` | **CBRANCH** | `` | `(ram, 0x7e2fa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7e2f54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7e2f54` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 20 | `0x7e2f54` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x7e2f58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7e2f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1)` | Store value to memory address |
| 23 | `0x7e2f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e2f60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bd00, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 25 | `0x7e2f60` | **CBRANCH** | `` | `(ram, 0x7e2f84, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7e2f64` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 27 | `0x7e2f6c` | **BRANCH** | `` | `(ram, 0x7e2f94, 1)` | Unconditional jump to target address |
| 28 | `0x7e2f6c` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 29 | `0x7e2f6c` | **COPY** | `(unique, 0x10000048, 4)` | `(unique, 0x22d00, 4)` | Direct copy/assignment of a value |
| 30 | `0x7e2f70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7e2f70` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 32 | `0x7e2f70` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x7e2f78` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x49100, 4), (unique, 0x1000003c, 4)` | Unsigned integer less-than (<) |
| 34 | `0x7e2f78` | **CBRANCH** | `` | `(ram, 0x7e2fa0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7e2f7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7e2f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x7e2f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e2f80` | **BRANCH** | `` | `(ram, 0x7e2fa0, 1)` | Unconditional jump to target address |
| 39 | `0x7e2f88` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x8, 2), (unique, 0x4bd00, 2)` | Signed integer less-than (<) |
| 40 | `0x7e2f88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7e2f88` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 42 | `0x7e2f88` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 43 | `0x7e2f88` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 44 | `0x7e2f88` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 45 | `0x7e2f90` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| 46 | `0x7e2f90` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 47 | `0x7e2f94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000003c, 4), (register, 0x4080, 4)` | Integer addition |
| 48 | `0x7e2f94` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7e2f94` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000004c, 4), (unique, 0x10000050...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7e2f98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7e2f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000014, 4)` | Store value to memory address |
| 52 | `0x7e2f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e2f98` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x7e2f9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7e2f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 56 | `0x7e2f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e2f9c` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 58 | `0x7e2fa0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x7e2fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e2fa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7e2fa4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 62 | `0x7e2fa8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x158, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7e2fac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x7e2fac` | **CBRANCH** | `` | `(ram, 0x7e2f38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7e2fb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x7e2fb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x10000040, 4) | ? | — | 296 | 321 | 25 |
| iVar5 | (unique, 0x10000044, 4) | ? | — | 296 | 322 | 26 |
| iVar5 | (register, 0x4078, 4) | ? | — | 255 | 296 | 41 |
| iVar5 | (register, 0x4080, 4) | ? | — | 83 | 296 | 213 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 253 | 319 | 66 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 101 | 253 | 152 |
| pbVar4 | (register, 0x4068, 8) | ? | — | 28 | 253 | 225 |
| lVar3 | (register, 0x4040, 8) | ? | — | 97 | 236 | 139 |
| lVar3 | (register, 0x4040, 8) | ? | — | 6 | 236 | 230 |
| lVar3 | (register, 0x4040, 8) | ? | — | 97 | 236 | 139 |
| uVar2 | (unique, 0x1000003c, 4) | ? | — | 23 | 320 | 297 |
| iVar1 | (unique, 0x10000020, 4) | ? | — | 23 | 301 | 278 |
| iVar1 | (unique, 0x10000048, 4) | ? | — | 301 | 323 | 22 |
| iVar1 | (unique, 0x1000004c, 4) | ? | — | 301 | 324 | 23 |
| iVar1 | (unique, 0x10000050, 4) | ? | — | 301 | 325 | 24 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4080, 4) | 0x7e2f94 | INT_ADD@0x7e2f94 |
| pbVar4 | (register, 0x4068, 8) | 0x7e2f38 | PTRADD@0x7e2f38, PTRADD@0x7e2f70, PTRADD@0x7e2f7c, LOAD@0x7e2f4c, PTRADD@0x7e2f54, PTRA... |
| lVar3 | (register, 0x4040, 8) | 0x7e2f38 | INT_ADD@0x7e2fa4 |
| iVar1 | (unique, 0x10000020, 4) | 0x7e2f94 | INT_ADD@0x7e2f30 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2f08 | — |
| block_1 | BlockNode | B1 | 0x7e2f38 | — |
| block_2 | BlockNode | B2 | 0x7e2f70 | — |
| block_3 | BlockNode | B3 | 0x7e2f7c | — |
| block_4 | BlockNode | B4 | 0x7e2f44 | — |
| block_5 | BlockNode | B5 | 0x7e2f4c | — |
| block_6 | BlockNode | B6 | 0x7e2f54 | — |
| block_7 | BlockNode | B7 | 0x7e2f84 | — |
| block_8 | BlockNode | B8 | 0x7e2f88 | — |
| block_9 | BlockNode | B9 | 0x7e2f64 | — |
| block_10 | BlockNode | B10 | 0x7e2f94 | — |
| block_11 | BlockNode | B11 | 0x7e2fa0 | — |
| block_12 | BlockNode | B12 | 0x7e2fb0 | — |
| stmt_0 | StmtNode | assignment | 0x7e2f08 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2f18 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2f2c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e2f2c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0x157, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2f30 | 4 |
| expr_9 | ExprNode | (unique, 0x22d00, 4) (const, 0x9c4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2f30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 4) (unique, 0x1000003c, 4), (unique, 0x10000020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2f38 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_14 | StmtNode | load | 0x7e2f38 | 7 |
| expr_15 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2f38 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2f38 | 9 |
| expr_19 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2f38 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e2f3c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7e2f40 | 12 |
| expr_25 | ExprNode | None (ram, 0x7e2f70, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2f44 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7e2f48 | 14 |
| expr_29 | ExprNode | None (ram, 0x7e2fa0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7e2f4c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e2f50 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7e2f50 | 17 |
| expr_35 | ExprNode | None (ram, 0x7e2fa0, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2f54 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_38 | StmtNode | load | 0x7e2f54 | 19 |
| expr_39 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2f54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2f58 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_44 | StmtNode | store | 0x7e2f58 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e2f58 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e2f60 | 24 |
| expr_49 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bd00, 2), (const, 0x4, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x7e2f60 | 25 |
| expr_51 | ExprNode | None (ram, 0x7e2f84, 1), (unique, 0x2200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e2f64 | 26 |
| expr_53 | ExprNode | (register, 0x4080, 4) (const, 0x1388, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7e2f6c | 27 |
| expr_55 | ExprNode | None (ram, 0x7e2f94, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e2f6c | 28 |
| expr_57 | ExprNode | (unique, 0x10000040, 4) (register, 0x4080, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e2f6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 4) (unique, 0x22d00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e2f70 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_62 | StmtNode | load | 0x7e2f70 | 31 |
| expr_63 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e2f70 | 32 |
| expr_65 | ExprNode | (unique, 0x10000054, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e2f78 | 33 |
| expr_67 | ExprNode | (unique, 0x2000, 1) (unique, 0x49100, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7e2f78 | 34 |
| expr_69 | ExprNode | None (ram, 0x7e2fa0, 1), (unique, 0x2000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e2f7c | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_72 | StmtNode | store | 0x7e2f7c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e2f7c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7e2f80 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e2fa0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e2f88 | 39 |
| expr_79 | ExprNode | (unique, 0x3d00, 1) (const, 0x8, 2), (unique, 0x4bd00, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x7e2f88 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e2f88 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (const, 0x1388, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e2f88 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (const, 0x2710, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e2f88 | 43 |
| expr_87 | ExprNode | (unique, 0x10000044, 4) (register, 0x4058, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e2f88 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004c, 4) (register, 0x4060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e2f90 | 45 |
| expr_91 | ExprNode | (register, 0x4078, 4) (const, 0x4e20, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e2f90 | 46 |
| expr_93 | ExprNode | (unique, 0x10000050, 4) (register, 0x4058, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e2f94 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000003c, 4), (register, 0x4080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e2f94 | 48 |
| expr_97 | ExprNode | (register, 0x4080, 4) (unique, 0x10000040, 4), (unique, 0x10000044, 4), (regi... | — | — |
| stmt_98 | StmtNode | assignment | 0x7e2f94 | 49 |
| expr_99 | ExprNode | (unique, 0x10000020, 4) (unique, 0x10000048, 4), (unique, 0x1000004c, 4), (un... | — | — |
| stmt_100 | StmtNode | assignment | 0x7e2f98 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (c... | — | — |
| stmt_102 | StmtNode | store | 0x7e2f98 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000014, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e2f98 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e2f98 | 53 |
| expr_107 | ExprNode | (unique, 0x10000064, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e2f9c | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_110 | StmtNode | store | 0x7e2f9c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e2f9c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e2f9c | 57 |
| expr_115 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7e2fa0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e2fa0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e2fa0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_122 | StmtNode | assignment | 0x7e2fa4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e2fa8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x158, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e2fac | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7e2fac | 64 |
| expr_129 | ExprNode | None (ram, 0x7e2f38, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | return | 0x7e2fb0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e2fb0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2f08 | (unique, 0x1000003c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000003c, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7e2f18 | (register, 0x4040, 8) = copy((const, 0x20, 8)) | (register, 0x4040, 8) | (const, 0x20, 8) | inferred |
| 2 | 0x7e2f2c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 3 | 0x7e2f2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x157, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0x157, 8) | inferred |
| 4 | 0x7e2f30 | (unique, 0x22d00, 4) = copy((const, 0x9c4, 4)) | (unique, 0x22d00, 4) | (const, 0x9c4, 4) | inferred |
| 5 | 0x7e2f30 | (unique, 0x10000014, 4) = (unique, 0x1000003c, 4) + (unique, 0x10000020, 4) | (unique, 0x10000014, 4) | (unique, 0x1000003c, 4), (unique, 0x10000020, 4) | exact |
| 6 | 0x7e2f38 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7e2f38 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x7e2f38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x7e2f38 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7e2f38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x7e2f3c | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x2, 1) | inferred |
| 12 | 0x7e2f40 | if ((register, 0x108, 1)) goto (ram, 0x7e2f70, 1) |  | (ram, 0x7e2f70, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7e2f44 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 14 | 0x7e2f48 | if ((register, 0x108, 1)) goto (ram, 0x7e2fa0, 1) |  | (ram, 0x7e2fa0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7e2f4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 16 | 0x7e2f50 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x7e2f50 | if ((unique, 0x31300, 1)) goto (ram, 0x7e2fa0, 1) |  | (ram, 0x7e2fa0, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x7e2f54 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7e2f54 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 20 | 0x7e2f54 | (unique, 0x1000005c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000005c, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x7e2f58 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7e2f58 | *((unique, 0xcb00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1) | exact |
| 23 | 0x7e2f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 24 | 0x7e2f60 | (unique, 0x2200, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x4, 2)) | (unique, 0x2200, 1) | (unique, 0x4bd00, 2), (const, 0x4, 2) | inferred |
| 25 | 0x7e2f60 | if ((unique, 0x2200, 1)) goto (ram, 0x7e2f84, 1) |  | (ram, 0x7e2f84, 1), (unique, 0x2200, 1) | inferred |
| 26 | 0x7e2f64 | (register, 0x4080, 4) = copy((const, 0x1388, 4)) | (register, 0x4080, 4) | (const, 0x1388, 4) | inferred |
| 27 | 0x7e2f6c | branch((ram, 0x7e2f94, 1)) |  | (ram, 0x7e2f94, 1) | inferred |
| 28 | 0x7e2f6c | (unique, 0x10000040, 4) = copy((register, 0x4080, 4)) | (unique, 0x10000040, 4) | (register, 0x4080, 4) | inferred |
| 29 | 0x7e2f6c | (unique, 0x10000048, 4) = copy((unique, 0x22d00, 4)) | (unique, 0x10000048, 4) | (unique, 0x22d00, 4) | inferred |
| 30 | 0x7e2f70 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7e2f70 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 32 | 0x7e2f70 | (unique, 0x10000054, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000054, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x7e2f78 | (unique, 0x2000, 1) = int_less((unique, 0x49100, 4), (unique, 0x1000003c, 4)) | (unique, 0x2000, 1) | (unique, 0x49100, 4), (unique, 0x1000003c, 4) | inferred |
| 34 | 0x7e2f78 | if ((unique, 0x2000, 1)) goto (ram, 0x7e2fa0, 1) |  | (ram, 0x7e2fa0, 1), (unique, 0x2000, 1) | inferred |
| 35 | 0x7e2f7c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 36 | 0x7e2f7c | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 37 | 0x7e2f7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 38 | 0x7e2f80 | branch((ram, 0x7e2fa0, 1)) |  | (ram, 0x7e2fa0, 1) | inferred |
| 39 | 0x7e2f88 | (unique, 0x3d00, 1) = int_sless((const, 0x8, 2), (unique, 0x4bd00, 2)) | (unique, 0x3d00, 1) | (const, 0x8, 2), (unique, 0x4bd00, 2) | inferred |
| 40 | 0x7e2f88 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 41 | 0x7e2f88 | (register, 0x4060, 4) = copy((const, 0x1388, 4)) | (register, 0x4060, 4) | (const, 0x1388, 4) | inferred |
| 42 | 0x7e2f88 | (register, 0x4058, 4) = copy((const, 0x2710, 4)) | (register, 0x4058, 4) | (const, 0x2710, 4) | inferred |
| 43 | 0x7e2f88 | (unique, 0x10000044, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000044, 4) | (register, 0x4058, 4) | inferred |
| 44 | 0x7e2f88 | (unique, 0x1000004c, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000004c, 4) | (register, 0x4060, 4) | inferred |
| 45 | 0x7e2f90 | (register, 0x4078, 4) = copy((const, 0x4e20, 4)) | (register, 0x4078, 4) | (const, 0x4e20, 4) | inferred |
| 46 | 0x7e2f90 | (unique, 0x10000050, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000050, 4) | (register, 0x4058, 4) | inferred |
| 47 | 0x7e2f94 | (unique, 0x23d00, 4) = (unique, 0x1000003c, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (unique, 0x1000003c, 4), (register, 0x4080, 4) | exact |
| 48 | 0x7e2f94 | (register, 0x4080, 4) = phi((unique, 0x10000040, 4), (unique, 0x10000044, 4), (register, 0x4078, 4)) | (register, 0x4080, 4) | (unique, 0x10000040, 4), (unique, 0x10000044, 4), (register, 0x4078... | inferred |
| 49 | 0x7e2f94 | (unique, 0x10000020, 4) = phi((unique, 0x10000048, 4), (unique, 0x1000004c, 4), (unique, 0x10000050, 4)) | (unique, 0x10000020, 4) | (unique, 0x10000048, 4), (unique, 0x1000004c, 4), (unique, 0x100000... | inferred |
| 50 | 0x7e2f98 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7e2f98 | *((unique, 0x10000064, 8)) = (unique, 0x10000014, 4) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000014, 4) | exact |
| 52 | 0x7e2f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 53 | 0x7e2f98 | (unique, 0x10000064, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000064, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x7e2f9c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 55 | 0x7e2f9c | *((unique, 0x1000006c, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x23d00, 4) | exact |
| 56 | 0x7e2f9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 57 | 0x7e2f9c | (unique, 0x1000006c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000006c, 8) | (unique, 0xcb00, 8) | inferred |
| 58 | 0x7e2fa0 | *((register, 0x4068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x0, 1) | exact |
| 59 | 0x7e2fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 60 | 0x7e2fa0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 61 | 0x7e2fa4 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 62 | 0x7e2fa8 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x158, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x158, 8), (const, 0x1, 8) | inferred |
| 63 | 0x7e2fac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7e2fac | if ((unique, 0x31400, 1)) goto (ram, 0x7e2f38, 1) |  | (ram, 0x7e2f38, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x7e2fb0 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x7e2fb0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2f08\n0x7e2f34"]
    BB1["Block 1\n0x7e2f38\n0x7e2f40"]
    BB2["Block 2\n0x7e2f70\n0x7e2f78"]
    BB3["Block 3\n0x7e2f7c\n0x7e2f80"]
    BB4["Block 4\n0x7e2f44\n0x7e2f48"]
    BB5["Block 5\n0x7e2f4c\n0x7e2f50"]
    BB6["Block 6\n0x7e2f54\n0x7e2f60"]
    BB7["Block 7\n0x7e2f84\n0x7e2f88"]
    BB8["Block 8\n0x7e2f88\n0x7e2f90"]
    BB9["Block 9\n0x7e2f64\n0x7e2f6c"]
    BB10["Block 10\n0x7e2f94\n0x7e2f9c"]
    BB11["Block 11\n0x7e2fa0\n0x7e2fac"]
    BB12["Block 12\n0x7e2fb0\n0x7e2fb0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2f08 | 0x7e2f34 | 0 | 1 |
| 1 | 0x7e2f38 | 0x7e2f40 | 2 | 2 |
| 2 | 0x7e2f70 | 0x7e2f78 | 1 | 2 |
| 3 | 0x7e2f7c | 0x7e2f80 | 1 | 1 |
| 4 | 0x7e2f44 | 0x7e2f48 | 1 | 2 |
| 5 | 0x7e2f4c | 0x7e2f50 | 1 | 2 |
| 6 | 0x7e2f54 | 0x7e2f60 | 1 | 2 |
| 7 | 0x7e2f84 | 0x7e2f88 | 1 | 2 |
| 8 | 0x7e2f88 | 0x7e2f90 | 1 | 1 |
| 9 | 0x7e2f64 | 0x7e2f6c | 1 | 1 |
| 10 | 0x7e2f94 | 0x7e2f9c | 3 | 1 |
| 11 | 0x7e2fa0 | 0x7e2fac | 5 | 2 |
| 12 | 0x7e2fb0 | 0x7e2fb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2f08\n0x7e2f37"]
    BB1["Block 1\n0x7e2f38\n0x7e2f43"]
    BB2["Block 2\n0x7e2f44\n0x7e2f4b"]
    BB3["Block 3\n0x7e2f4c\n0x7e2f53"]
    BB4["Block 4\n0x7e2f54\n0x7e2f63"]
    BB5["Block 5\n0x7e2f64\n0x7e2f6f"]
    BB6["Block 6\n0x7e2f70\n0x7e2f7b"]
    BB7["Block 7\n0x7e2f7c\n0x7e2f83"]
    BB8["Block 8\n0x7e2f84\n0x7e2f93"]
    BB9["Block 9\n0x7e2f94\n0x7e2f9f"]
    BB10["Block 10\n0x7e2fa0\n0x7e2faf"]
    BB11["Block 11\n0x7e2fb0\n0x7e2fb3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2f08 | 0x7e2f37 | 12 |
| 1 | 0x7e2f38 | 0x7e2f43 | 3 |
| 2 | 0x7e2f44 | 0x7e2f4b | 2 |
| 3 | 0x7e2f4c | 0x7e2f53 | 2 |
| 4 | 0x7e2f54 | 0x7e2f63 | 4 |
| 5 | 0x7e2f64 | 0x7e2f6f | 3 |
| 6 | 0x7e2f70 | 0x7e2f7b | 3 |
| 7 | 0x7e2f7c | 0x7e2f83 | 2 |
| 8 | 0x7e2f84 | 0x7e2f93 | 4 |
| 9 | 0x7e2f94 | 0x7e2f9f | 3 |
| 10 | 0x7e2fa0 | 0x7e2faf | 4 |
| 11 | 0x7e2fb0 | 0x7e2fb3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 1 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSkidmarks` | `0x3292f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a28` | — | — | DATA | No | Yes |
| `0x3292fc` | CSkidmarks::Update | CSkidmarks | COMPUTED_CALL | Yes | Yes |
| `0x886af8` | — | — | INDIRECTION | No | Yes |
| `0x90bf20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CSkidmarks::Update | CSkidmarks | DATA | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

