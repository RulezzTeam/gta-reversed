# Function: `GetComponentGroup`

> **Qualified Name:** `CDamageManager::GetComponentGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7908a0` |
| **Signature** | `bool GetComponentGroup(CDamageManager * this, tComponent Component, tComponentGroup * pComponentGroup, uint8 * pComponentNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7908a0` .. `0x790933` |

## Function Metadata

**Comment:**

DamageMgr.cpp:51
DWARF DIE: 112734b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetComponentGroup(CDamageManager * this, tComponent Component, tComponentGroup * pComponentGroup, uint8 * pComponentNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7908a0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool GetComponentGroup(CDamageManager * this, tComponent Component, tComponentGroup * pComponentGroup, uint8 * pComponentNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char | char
 * TYPE: tComponentGroup * | tComponentGroup
 * TYPE: tComponent | tComponent
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: uint8 * | uint8
 */

/* DamageMgr.cpp:51
   DWARF DIE: 112734b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetComponentGroup(CDamageManager * this, tComponent Component,
   tComponentGroup * pComponentGroup, uint8 * pComponentNumber) */

bool __thiscall
CDamageManager::GetComponentGroup
          (CDamageManager *this,tComponent Component,tComponentGroup *pComponentGroup,
          uint8 *pComponentNumber)

{
  tComponentGroup tVar1;
  char cVar2;
  uint8 uVar3;
  tComponentGroup tVar4;
  
  *pComponentNumber = 0xfe;
  cVar2 = (char)Component;
  if ((int)Component < 0xb) {
    if ((int)Component < 5) {
      if ((int)Component < 1) {
        if ((int)Component < 0) {
          return false;
        }
        uVar3 = '\0';
        *pComponentGroup = CG_ENGINE;
      }
      else {
        *pComponentGroup = CG_WHEEL;
        uVar3 = cVar2 + 0xff;
      }
    }
    else {
      tVar4 = CG_BOOT;
      if (Component != CT_DOOR_BOOT) {
        tVar4 = CG_DOOR;
      }
      tVar1 = CG_BONNET;
      if (Component != CT_DOOR_BONNET) {
        tVar1 = tVar4;
      }
      *pComponentGroup = tVar1;
      uVar3 = cVar2 + 0xfb;
    }
  }
  else {
    tVar4 = CG_BUMPER;
    if ((int)Component < 0x10) {
      tVar4 = CG_PANEL;
    }
    *pComponentGroup = tVar4;
    uVar3 = cVar2 + 0xf5;
  }
  *pComponentNumber = uVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7908a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xfe, 1)` | Store value to memory address |
| 1 | `0x7908ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000002d, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 2 | `0x7908ac` | **CBRANCH** | `` | `(ram, 0x7908c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7908ac` | **SUBPIECE** | `(unique, 0x1000001f, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7908ac` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x7908b8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000003d, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 6 | `0x7908b8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7908b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7908b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7908b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 10 | `0x7908b8` | **CAST** | `(unique, 0x1000003d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 11 | `0x7908bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 12 | `0x7908c0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000001f, 1), (const, 0xf5, 1)` | Integer addition |
| 13 | `0x7908c4` | **BRANCH** | `` | `(ram, 0x790920, 1)` | Unconditional jump to target address |
| 14 | `0x7908cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000031, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 15 | `0x7908cc` | **CBRANCH** | `` | `(ram, 0x7908f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7908cc` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 17 | `0x7908d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7908dc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 19 | `0x7908e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7908e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7908e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 22 | `0x7908e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 23 | `0x7908e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7908e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7908e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7908e8` | **COPY** | `(unique, 0x10000025, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 27 | `0x7908e8` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 28 | `0x7908ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 29 | `0x7908f0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000001f, 1), (const, 0xfb, 1)` | Integer addition |
| 30 | `0x7908f4` | **BRANCH** | `` | `(ram, 0x790920, 1)` | Unconditional jump to target address |
| 31 | `0x7908fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000035, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 32 | `0x7908fc` | **CBRANCH** | `` | `(ram, 0x790910, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7908fc` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 34 | `0x790904` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 4)` | Store value to memory address |
| 35 | `0x790908` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000001f, 1), (const, 0xff, 1)` | Integer addition |
| 36 | `0x79090c` | **BRANCH** | `` | `(ram, 0x790920, 1)` | Unconditional jump to target address |
| 37 | `0x790910` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x790910` | **CBRANCH** | `` | `(ram, 0x79092c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x790910` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 40 | `0x790914` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x79091c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x6, 4)` | Store value to memory address |
| 42 | `0x790920` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x790924` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 1)` | Store value to memory address |
| 44 | `0x790928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x790928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x790930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x790930` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x1000001f, 1) | ? | — | 42 | 257 | 215 |
| pComponentGroup | (register, 0x4010, 8) | ? | — | 38 | 142 | 104 |
| Component | (register, 0x4008, 4) | ? | — | 70 | 264 | 194 |
| uVar3 | (unique, 0x22f00, 1) | ? | — | 42 | 250 | 208 |
| uVar3 | (unique, 0x22f00, 1) | ? | — | 103 | 250 | 147 |
| uVar3 | (unique, 0x22f00, 1) | ? | — | 126 | 250 | 124 |
| uVar3 | (register, 0x4040, 1) | ? | — | 50 | 250 | 200 |
| uVar3 | (register, 0x4040, 1) | ? | — | 249 | 250 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pComponentNumber | (register, 0x4018, 8) | ? | — | 15 | 50 | 35 |
| tVar1 | (unique, 0x3b200, 4) | ? | — | 99 | 162 | 63 |
| tVar1 | (unique, 0x10000025, 4) | ? | — | 162 | 258 | 96 |
| tVar1 | (unique, 0x10000029, 4) | ? | — | 162 | 259 | 97 |
| tVar4 | (unique, 0x3b200, 4) | ? | — | 164 | 259 | 95 |
| tVar4 | (unique, 0x3b200, 4) | ? | — | 38 | 165 | 127 |
| tVar4 | (unique, 0x3b200, 4) | ? | — | 33 | 165 | 132 |
| tVar4 | (register, 0x4040, 4) | ? | — | 164 | 213 | 49 |
| tVar4 | (register, 0x4040, 4) | ? | — | 165 | 210 | 45 |
| tVar4 | (register, 0x4048, 4) | ? | — | 164 | 218 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pComponentGroup | tComponentGroup * | 1 |
| Component | tComponent | 1 |
| this | CDamageManager * | 1 |
| pComponentNumber | uint8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 1) | 0x790920 | STORE@0x790924 |
| tVar1 | (unique, 0x3b200, 4) | 0x7908e8 | STORE@0x7908ec |
| tVar4 | (unique, 0x3b200, 4) | 0x7908e0 | COPY@0x7908e8 |
| tVar4 | (unique, 0x3b200, 4) | 0x7908b8 | STORE@0x7908bc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7908a0 | — |
| block_1 | BlockNode | B1 | 0x7908c8 | — |
| block_2 | BlockNode | B2 | 0x7908f8 | — |
| block_3 | BlockNode | B3 | 0x790910 | — |
| block_4 | BlockNode | B4 | 0x79092c | — |
| block_5 | BlockNode | B5 | 0x790914 | — |
| block_6 | BlockNode | B6 | 0x790900 | — |
| block_7 | BlockNode | B7 | 0x7908d0 | — |
| block_8 | BlockNode | B8 | 0x7908e0 | — |
| block_9 | BlockNode | B9 | 0x7908e0 | — |
| block_10 | BlockNode | B10 | 0x7908e8 | — |
| block_11 | BlockNode | B11 | 0x7908e8 | — |
| block_12 | BlockNode | B12 | 0x7908b0 | — |
| block_13 | BlockNode | B13 | 0x7908b8 | — |
| block_14 | BlockNode | B14 | 0x7908b8 | — |
| block_15 | BlockNode | B15 | 0x790920 | — |
| stmt_0 | StmtNode | store | 0x7908a8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xfe, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7908ac | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000002d, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7908ac | 2 |
| expr_5 | ExprNode | None (ram, 0x7908c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7908ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7908ac | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7908b8 | 5 |
| expr_11 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000003d, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7908b8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7908b8 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7908b8 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7908b8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7908b8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 4) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7908bc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7908c0 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000001f, 1), (const, 0xf5, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7908c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x790920, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7908cc | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000031, 4), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7908cc | 15 |
| expr_31 | ExprNode | None (ram, 0x7908f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7908cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 4) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7908d0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7908dc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7908e0 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7908e0 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7908e0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7908e0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7908e4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7908e8 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7908e8 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000025, 4), (unique, 0x10000029, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7908e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000025, 4) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7908e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000029, 4) (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7908ec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7908f0 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000001f, 1), (const, 0xfb, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x7908f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x790920, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7908fc | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000035, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7908fc | 32 |
| expr_65 | ExprNode | None (ram, 0x790910, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7908fc | 33 |
| expr_67 | ExprNode | (unique, 0x10000035, 4) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | store | 0x790904 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x790908 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000001f, 1), (const, 0xff, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x79090c | 36 |
| expr_73 | ExprNode | None (ram, 0x790920, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x790910 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x790910 | 38 |
| expr_77 | ExprNode | None (ram, 0x79092c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x790910 | 39 |
| expr_79 | ExprNode | (unique, 0x10000039, 4) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x790914 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x79091c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x790920 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 1) (unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x... | — | — |
| stmt_86 | StmtNode | store | 0x790924 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 1) | — | — |
| stmt_88 | StmtNode | return | 0x790928 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x790928 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | return | 0x790930 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x790930 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7908a8 | *((register, 0x4018, 8)) = (const, 0xfe, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xfe, 1) | exact |
| 1 | 0x7908ac | (unique, 0x2400, 1) = int_sless((unique, 0x1000002d, 4), (const, 0xb, 4)) | (unique, 0x2400, 1) | (unique, 0x1000002d, 4), (const, 0xb, 4) | inferred |
| 2 | 0x7908ac | if ((unique, 0x2400, 1)) goto (ram, 0x7908c8, 1) |  | (ram, 0x7908c8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x7908ac | (unique, 0x1000001f, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000001f, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7908ac | (unique, 0x1000002d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000002d, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x7908b8 | (unique, 0x4100, 1) = int_sless((unique, 0x1000003d, 4), (const, 0x10, 4)) | (unique, 0x4100, 1) | (unique, 0x1000003d, 4), (const, 0x10, 4) | inferred |
| 6 | 0x7908b8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7908b8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 8 | 0x7908b8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x7908b8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 10 | 0x7908b8 | (unique, 0x1000003d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000003d, 4) | (register, 0x4008, 4) | inferred |
| 11 | 0x7908bc | *((register, 0x4010, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | exact |
| 12 | 0x7908c0 | (unique, 0x22f00, 1) = (unique, 0x1000001f, 1) + (const, 0xf5, 1) | (unique, 0x22f00, 1) | (unique, 0x1000001f, 1), (const, 0xf5, 1) | exact |
| 13 | 0x7908c4 | branch((ram, 0x790920, 1)) |  | (ram, 0x790920, 1) | inferred |
| 14 | 0x7908cc | (unique, 0x2400, 1) = int_sless((unique, 0x10000031, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x10000031, 4), (const, 0x5, 4) | inferred |
| 15 | 0x7908cc | if ((unique, 0x2400, 1)) goto (ram, 0x7908f8, 1) |  | (ram, 0x7908f8, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x7908cc | (unique, 0x10000031, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000031, 4) | (register, 0x4008, 4) | inferred |
| 17 | 0x7908d0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 18 | 0x7908dc | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 19 | 0x7908e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7908e0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x7908e0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 22 | 0x7908e0 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 23 | 0x7908e4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 24 | 0x7908e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7908e8 | (unique, 0x3b200, 4) = phi((unique, 0x10000025, 4), (unique, 0x10000029, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000025, 4), (unique, 0x10000029, 4) | inferred |
| 26 | 0x7908e8 | (unique, 0x10000025, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000025, 4) | (register, 0x4050, 4) | inferred |
| 27 | 0x7908e8 | (unique, 0x10000029, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000029, 4) | (unique, 0x3b200, 4) | inferred |
| 28 | 0x7908ec | *((register, 0x4010, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | exact |
| 29 | 0x7908f0 | (unique, 0x22f00, 1) = (unique, 0x1000001f, 1) + (const, 0xfb, 1) | (unique, 0x22f00, 1) | (unique, 0x1000001f, 1), (const, 0xfb, 1) | exact |
| 30 | 0x7908f4 | branch((ram, 0x790920, 1)) |  | (ram, 0x790920, 1) | inferred |
| 31 | 0x7908fc | (unique, 0x2400, 1) = int_sless((unique, 0x10000035, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000035, 4), (const, 0x1, 4) | inferred |
| 32 | 0x7908fc | if ((unique, 0x2400, 1)) goto (ram, 0x790910, 1) |  | (ram, 0x790910, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x7908fc | (unique, 0x10000035, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000035, 4) | (register, 0x4008, 4) | inferred |
| 34 | 0x790904 | *((register, 0x4010, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 4) | exact |
| 35 | 0x790908 | (unique, 0x22f00, 1) = (unique, 0x1000001f, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (unique, 0x1000001f, 1), (const, 0xff, 1) | exact |
| 36 | 0x79090c | branch((ram, 0x790920, 1)) |  | (ram, 0x790920, 1) | inferred |
| 37 | 0x790910 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000039, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 4), (const, 0x0, 4) | inferred |
| 38 | 0x790910 | if ((unique, 0x30c00, 1)) goto (ram, 0x79092c, 1) |  | (ram, 0x79092c, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x790910 | (unique, 0x10000039, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000039, 4) | (register, 0x4008, 4) | inferred |
| 40 | 0x790914 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x79091c | *((register, 0x4010, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x6, 4) | exact |
| 42 | 0x790920 | (register, 0x4040, 1) = phi((unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1), (... | inferred |
| 43 | 0x790924 | *((register, 0x4018, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 1) | exact |
| 44 | 0x790928 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x790928 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x790930 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x790930 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7908a0\n0x7908ac"]
    BB1["Block 1\n0x7908c8\n0x7908cc"]
    BB2["Block 2\n0x7908f8\n0x7908fc"]
    BB3["Block 3\n0x790910\n0x790910"]
    BB4["Block 4\n0x79092c\n0x790930"]
    BB5["Block 5\n0x790914\n0x79091c"]
    BB6["Block 6\n0x790900\n0x79090c"]
    BB7["Block 7\n0x7908d0\n0x7908e0"]
    BB8["Block 8\n0x7908e0\n0x7908e0"]
    BB9["Block 9\n0x7908e0\n0x7908e8"]
    BB10["Block 10\n0x7908e8\n0x7908e8"]
    BB11["Block 11\n0x7908e8\n0x7908f4"]
    BB12["Block 12\n0x7908b0\n0x7908b8"]
    BB13["Block 13\n0x7908b8\n0x7908b8"]
    BB14["Block 14\n0x7908b8\n0x7908c4"]
    BB15["Block 15\n0x790920\n0x790928"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7908a0 | 0x7908ac | 0 | 2 |
| 1 | 0x7908c8 | 0x7908cc | 1 | 2 |
| 2 | 0x7908f8 | 0x7908fc | 1 | 2 |
| 3 | 0x790910 | 0x790910 | 1 | 2 |
| 4 | 0x79092c | 0x790930 | 1 | 0 |
| 5 | 0x790914 | 0x79091c | 1 | 1 |
| 6 | 0x790900 | 0x79090c | 1 | 1 |
| 7 | 0x7908d0 | 0x7908e0 | 1 | 2 |
| 8 | 0x7908e0 | 0x7908e0 | 1 | 1 |
| 9 | 0x7908e0 | 0x7908e8 | 2 | 2 |
| 10 | 0x7908e8 | 0x7908e8 | 1 | 1 |
| 11 | 0x7908e8 | 0x7908f4 | 2 | 1 |
| 12 | 0x7908b0 | 0x7908b8 | 1 | 2 |
| 13 | 0x7908b8 | 0x7908b8 | 1 | 1 |
| 14 | 0x7908b8 | 0x7908c4 | 2 | 1 |
| 15 | 0x790920 | 0x790928 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7908a0\n0x7908af"]
    BB1["Block 1\n0x7908b0\n0x7908c7"]
    BB2["Block 2\n0x7908c8\n0x7908cf"]
    BB3["Block 3\n0x7908d0\n0x7908f7"]
    BB4["Block 4\n0x7908f8\n0x7908ff"]
    BB5["Block 5\n0x790900\n0x79090f"]
    BB6["Block 6\n0x790910\n0x790913"]
    BB7["Block 7\n0x790914\n0x79091f"]
    BB8["Block 8\n0x790920\n0x79092b"]
    BB9["Block 9\n0x79092c\n0x790933"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7908a0 | 0x7908af | 4 |
| 1 | 0x7908b0 | 0x7908c7 | 6 |
| 2 | 0x7908c8 | 0x7908cf | 2 |
| 3 | 0x7908d0 | 0x7908f7 | 10 |
| 4 | 0x7908f8 | 0x7908ff | 2 |
| 5 | 0x790900 | 0x79090f | 4 |
| 6 | 0x790910 | 0x790913 | 1 |
| 7 | 0x790914 | 0x79091f | 3 |
| 8 | 0x790920 | 0x79092b | 3 |
| 9 | 0x79092c | 0x790933 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pComponentGroup | tComponentGroup * |
| parameter | Component | tComponent |
| parameter | this | CDamageManager * |
| parameter | pComponentNumber | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8850b0` | — | — | INDIRECTION | No | Yes |
| `0x9049c0` | — | — | DATA | No | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

