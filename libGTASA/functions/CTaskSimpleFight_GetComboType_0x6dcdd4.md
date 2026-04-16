# Function: `GetComboType`

> **Qualified Name:** `CTaskSimpleFight::GetComboType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dcdd4` |
| **Signature** | `eMeleeCombo GetComboType(char * pComboName)` |
| **Return Type** | `eMeleeCombo` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x6dcdd4` .. `0x6dcecf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1812
DWARF DIE: ea7127
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dcdd4
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: eMeleeCombo GetComboType(char * pComboName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: eMeleeCombo | eMeleeCombo
 */

/* TaskAttack.cpp:1812
   DWARF DIE: ea7127
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

eMeleeCombo CTaskSimpleFight::GetComboType(char *pComboName)

{
  int iVar1;
  eMeleeCombo eVar2;
  
  iVar1 = strcmp(pComboName,"UNARMED");
  if (iVar1 == 0) {
    eVar2 = MCOMBO_UNARMED_1;
  }
  else {
    iVar1 = strcmp(pComboName,"BBALLBAT");
    if (iVar1 == 0) {
      eVar2 = MCOMBO_BBALLBAT;
    }
    else {
      iVar1 = strcmp(pComboName,"KNIFE");
      if (iVar1 == 0) {
        eVar2 = MCOMBO_KNIFE;
      }
      else {
        iVar1 = strcmp(pComboName,"GOLFCLUB");
        if (iVar1 == 0) {
          eVar2 = MCOMBO_GOLFCLUB;
        }
        else {
          iVar1 = strcmp(pComboName,"SWORD");
          if (iVar1 == 0) {
            eVar2 = MCOMBO_SWORD;
          }
          else {
            iVar1 = strcmp(pComboName,"CHAINSAW");
            if (iVar1 == 0) {
              eVar2 = MCOMBO_CHAINSAW;
            }
            else {
              iVar1 = strcmp(pComboName,"DILDO");
              if (iVar1 == 0) {
                eVar2 = MCOMBO_DILDO;
              }
              else {
                iVar1 = strcmp(pComboName,"FLOWERS");
                eVar2 = MCOMBO_FLOWERS;
                if (iVar1 != 0) {
                  eVar2 = MCOMBO_UNARMED_1;
                }
              }
            }
          }
        }
      }
    }
  }
  return eVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dcdec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000075, 8)` | Direct function call |
| 1 | `0x6dcdec` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x85ef40, 8)` | Direct copy/assignment of a value |
| 2 | `0x6dcdf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x6dcdf0` | **CBRANCH** | `` | `(ram, 0x6dce90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6dce00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 5 | `0x6dce00` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x85ef48, 8)` | Direct copy/assignment of a value |
| 6 | `0x6dce04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x6dce04` | **CBRANCH** | `` | `(ram, 0x6dce98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6dce14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8)` | Direct function call |
| 9 | `0x6dce14` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x83ff6d, 8)` | Direct copy/assignment of a value |
| 10 | `0x6dce18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x6dce18` | **CBRANCH** | `` | `(ram, 0x6dcea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6dce28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000085, 8)` | Direct function call |
| 13 | `0x6dce28` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x85ef51, 8)` | Direct copy/assignment of a value |
| 14 | `0x6dce2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x6dce2c` | **CBRANCH** | `` | `(ram, 0x6dcea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6dce3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 17 | `0x6dce3c` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x85ef5a, 8)` | Direct copy/assignment of a value |
| 18 | `0x6dce40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x6dce40` | **CBRANCH** | `` | `(ram, 0x6dceb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6dce50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000055, 8)` | Direct function call |
| 21 | `0x6dce50` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x83ff7a, 8)` | Direct copy/assignment of a value |
| 22 | `0x6dce54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x6dce54` | **CBRANCH** | `` | `(ram, 0x6dceb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6dce64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000095, 8)` | Direct function call |
| 25 | `0x6dce64` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x85ef60, 8)` | Direct copy/assignment of a value |
| 26 | `0x6dce68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x6dce68` | **CBRANCH** | `` | `(ram, 0x6dcec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6dce78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000065, 8)` | Direct function call |
| 29 | `0x6dce78` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x8524de, 8)` | Direct copy/assignment of a value |
| 30 | `0x6dce7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x6dce84` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 32 | `0x6dce88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6dce88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 34 | `0x6dce90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 35 | `0x6dce94` | **BRANCH** | `` | `(ram, 0x6dcec4, 1)` | Unconditional jump to target address |
| 36 | `0x6dce98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 37 | `0x6dce9c` | **BRANCH** | `` | `(ram, 0x6dcec4, 1)` | Unconditional jump to target address |
| 38 | `0x6dcea0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 39 | `0x6dcea4` | **BRANCH** | `` | `(ram, 0x6dcec4, 1)` | Unconditional jump to target address |
| 40 | `0x6dcea8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 41 | `0x6dceac` | **BRANCH** | `` | `(ram, 0x6dcec4, 1)` | Unconditional jump to target address |
| 42 | `0x6dceb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 43 | `0x6dceb4` | **BRANCH** | `` | `(ram, 0x6dcec4, 1)` | Unconditional jump to target address |
| 44 | `0x6dceb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 45 | `0x6dcebc` | **BRANCH** | `` | `(ram, 0x6dcec4, 1)` | Unconditional jump to target address |
| 46 | `0x6dcec0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 47 | `0x6dcec4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6dcecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x6dcecc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pComboName | (register, 0x4000, 8) | ? | — | 26 | 117 | 91 |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 104 | 105 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 117 | 123 | 6 |
| eVar2 | (register, 0x4000, 4) | ? | — | 287 | 370 | 83 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 377 | 7 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 376 | 6 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 375 | 5 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 374 | 4 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 373 | 3 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 372 | 2 |
| eVar2 | (register, 0x4000, 4) | ? | — | 370 | 371 | 1 |
| eVar2 | (register, 0x4040, 4) | ? | — | 330 | 370 | 40 |
| eVar2 | (register, 0x4048, 4) | ? | — | 368 | 370 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pComboName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |
| eVar2 | eMeleeCombo | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar2 | (register, 0x4000, 4) | 0x6dcec4 | COPY@0x6dcecc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 44

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dcdd4 | — |
| block_1 | BlockNode | B1 | 0x6dce90 | — |
| block_2 | BlockNode | B2 | 0x6dcdf4 | — |
| block_3 | BlockNode | B3 | 0x6dce98 | — |
| block_4 | BlockNode | B4 | 0x6dce08 | — |
| block_5 | BlockNode | B5 | 0x6dcea0 | — |
| block_6 | BlockNode | B6 | 0x6dce1c | — |
| block_7 | BlockNode | B7 | 0x6dcea8 | — |
| block_8 | BlockNode | B8 | 0x6dce30 | — |
| block_9 | BlockNode | B9 | 0x6dceb0 | — |
| block_10 | BlockNode | B10 | 0x6dce44 | — |
| block_11 | BlockNode | B11 | 0x6dceb8 | — |
| block_12 | BlockNode | B12 | 0x6dce58 | — |
| block_13 | BlockNode | B13 | 0x6dcec0 | — |
| block_14 | BlockNode | B14 | 0x6dce6c | — |
| block_15 | BlockNode | B15 | 0x6dce88 | — |
| block_16 | BlockNode | B16 | 0x6dcec4 | — |
| stmt_0 | StmtNode | call | 0x6dcdec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x6dcdec | 1 |
| expr_3 | ExprNode | (unique, 0x10000075, 8) (const, 0x85ef40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dcdf0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6dcdf0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6dce90, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6dce00 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x6dce00 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (const, 0x85ef48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dce04 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6dce04 | 7 |
| expr_15 | ExprNode | None (ram, 0x6dce98, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6dce14 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x6dce14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (const, 0x83ff6d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dce18 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6dce18 | 11 |
| expr_23 | ExprNode | None (ram, 0x6dcea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6dce28 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x6dce28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000085, 8) (const, 0x85ef51, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dce2c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6dce2c | 15 |
| expr_31 | ExprNode | None (ram, 0x6dcea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6dce3c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x6dce3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000008d, 8) (const, 0x85ef5a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dce40 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6dce40 | 19 |
| expr_39 | ExprNode | None (ram, 0x6dceb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x6dce50 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x6dce50 | 21 |
| expr_43 | ExprNode | (unique, 0x10000055, 8) (const, 0x83ff7a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dce54 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6dce54 | 23 |
| expr_47 | ExprNode | None (ram, 0x6dceb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6dce64 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x6dce64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000095, 8) (const, 0x85ef60, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dce68 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6dce68 | 27 |
| expr_55 | ExprNode | None (ram, 0x6dcec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6dce78 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x6dce78 | 29 |
| expr_59 | ExprNode | (unique, 0x10000065, 8) (const, 0x8524de, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dce7c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dce84 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (const, 0xe, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6dce88 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dce88 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dce90 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6dce94 | 35 |
| expr_71 | ExprNode | None (ram, 0x6dcec4, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dce98 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6dce9c | 37 |
| expr_75 | ExprNode | None (ram, 0x6dcec4, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dcea0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6dcea4 | 39 |
| expr_79 | ExprNode | None (ram, 0x6dcec4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dcea8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6dceac | 41 |
| expr_83 | ExprNode | None (ram, 0x6dcec4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dceb0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6dceb4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6dcec4, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dceb8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6dcebc | 45 |
| expr_91 | ExprNode | None (ram, 0x6dcec4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dcec0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dcec4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_96 | StmtNode | return | 0x6dcecc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dcecc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dcdec | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000075, 8) | inferred |
| 1 | 0x6dcdec | (unique, 0x10000075, 8) = copy((const, 0x85ef40, 8)) | (unique, 0x10000075, 8) | (const, 0x85ef40, 8) | inferred |
| 2 | 0x6dcdf0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6dcdf0 | if ((unique, 0x31500, 1)) goto (ram, 0x6dce90, 1) |  | (ram, 0x6dce90, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6dce00 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8) | inferred |
| 5 | 0x6dce00 | (unique, 0x1000007d, 8) = copy((const, 0x85ef48, 8)) | (unique, 0x1000007d, 8) | (const, 0x85ef48, 8) | inferred |
| 6 | 0x6dce04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6dce04 | if ((unique, 0x31500, 1)) goto (ram, 0x6dce98, 1) |  | (ram, 0x6dce98, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6dce14 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000004d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8) | inferred |
| 9 | 0x6dce14 | (unique, 0x1000004d, 8) = copy((const, 0x83ff6d, 8)) | (unique, 0x1000004d, 8) | (const, 0x83ff6d, 8) | inferred |
| 10 | 0x6dce18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x6dce18 | if ((unique, 0x31500, 1)) goto (ram, 0x6dcea0, 1) |  | (ram, 0x6dcea0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6dce28 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000085, 8) | inferred |
| 13 | 0x6dce28 | (unique, 0x10000085, 8) = copy((const, 0x85ef51, 8)) | (unique, 0x10000085, 8) | (const, 0x85ef51, 8) | inferred |
| 14 | 0x6dce2c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6dce2c | if ((unique, 0x31500, 1)) goto (ram, 0x6dcea8, 1) |  | (ram, 0x6dcea8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x6dce3c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8) | inferred |
| 17 | 0x6dce3c | (unique, 0x1000008d, 8) = copy((const, 0x85ef5a, 8)) | (unique, 0x1000008d, 8) | (const, 0x85ef5a, 8) | inferred |
| 18 | 0x6dce40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x6dce40 | if ((unique, 0x31500, 1)) goto (ram, 0x6dceb0, 1) |  | (ram, 0x6dceb0, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6dce50 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000055, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000055, 8) | inferred |
| 21 | 0x6dce50 | (unique, 0x10000055, 8) = copy((const, 0x83ff7a, 8)) | (unique, 0x10000055, 8) | (const, 0x83ff7a, 8) | inferred |
| 22 | 0x6dce54 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6dce54 | if ((unique, 0x31500, 1)) goto (ram, 0x6dceb8, 1) |  | (ram, 0x6dceb8, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6dce64 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000095, 8) | inferred |
| 25 | 0x6dce64 | (unique, 0x10000095, 8) = copy((const, 0x85ef60, 8)) | (unique, 0x10000095, 8) | (const, 0x85ef60, 8) | inferred |
| 26 | 0x6dce68 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x6dce68 | if ((unique, 0x31500, 1)) goto (ram, 0x6dcec0, 1) |  | (ram, 0x6dcec0, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6dce78 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000065, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000065, 8) | inferred |
| 29 | 0x6dce78 | (unique, 0x10000065, 8) = copy((const, 0x8524de, 8)) | (unique, 0x10000065, 8) | (const, 0x8524de, 8) | inferred |
| 30 | 0x6dce7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x6dce84 | (register, 0x4048, 4) = copy((const, 0xe, 4)) | (register, 0x4048, 4) | (const, 0xe, 4) | inferred |
| 32 | 0x6dce88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6dce88 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 34 | 0x6dce90 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 35 | 0x6dce94 | branch((ram, 0x6dcec4, 1)) |  | (ram, 0x6dcec4, 1) | inferred |
| 36 | 0x6dce98 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 37 | 0x6dce9c | branch((ram, 0x6dcec4, 1)) |  | (ram, 0x6dcec4, 1) | inferred |
| 38 | 0x6dcea0 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 39 | 0x6dcea4 | branch((ram, 0x6dcec4, 1)) |  | (ram, 0x6dcec4, 1) | inferred |
| 40 | 0x6dcea8 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 41 | 0x6dceac | branch((ram, 0x6dcec4, 1)) |  | (ram, 0x6dcec4, 1) | inferred |
| 42 | 0x6dceb0 | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 43 | 0x6dceb4 | branch((ram, 0x6dcec4, 1)) |  | (ram, 0x6dcec4, 1) | inferred |
| 44 | 0x6dceb8 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 45 | 0x6dcebc | branch((ram, 0x6dcec4, 1)) |  | (ram, 0x6dcec4, 1) | inferred |
| 46 | 0x6dcec0 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 47 | 0x6dcec4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 48 | 0x6dcecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x6dcecc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6dcdd4\n0x6dcdf0"]
    BB1["Block 1\n0x6dce90\n0x6dce94"]
    BB2["Block 2\n0x6dcdf4\n0x6dce04"]
    BB3["Block 3\n0x6dce98\n0x6dce9c"]
    BB4["Block 4\n0x6dce08\n0x6dce18"]
    BB5["Block 5\n0x6dcea0\n0x6dcea4"]
    BB6["Block 6\n0x6dce1c\n0x6dce2c"]
    BB7["Block 7\n0x6dcea8\n0x6dceac"]
    BB8["Block 8\n0x6dce30\n0x6dce40"]
    BB9["Block 9\n0x6dceb0\n0x6dceb4"]
    BB10["Block 10\n0x6dce44\n0x6dce54"]
    BB11["Block 11\n0x6dceb8\n0x6dcebc"]
    BB12["Block 12\n0x6dce58\n0x6dce68"]
    BB13["Block 13\n0x6dcec0\n0x6dcec0"]
    BB14["Block 14\n0x6dce6c\n0x6dce88"]
    BB15["Block 15\n0x6dce88\n0x6dce88"]
    BB16["Block 16\n0x6dcec4\n0x6dcecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dcdd4 | 0x6dcdf0 | 0 | 2 |
| 1 | 0x6dce90 | 0x6dce94 | 1 | 1 |
| 2 | 0x6dcdf4 | 0x6dce04 | 1 | 2 |
| 3 | 0x6dce98 | 0x6dce9c | 1 | 1 |
| 4 | 0x6dce08 | 0x6dce18 | 1 | 2 |
| 5 | 0x6dcea0 | 0x6dcea4 | 1 | 1 |
| 6 | 0x6dce1c | 0x6dce2c | 1 | 2 |
| 7 | 0x6dcea8 | 0x6dceac | 1 | 1 |
| 8 | 0x6dce30 | 0x6dce40 | 1 | 2 |
| 9 | 0x6dceb0 | 0x6dceb4 | 1 | 1 |
| 10 | 0x6dce44 | 0x6dce54 | 1 | 2 |
| 11 | 0x6dceb8 | 0x6dcebc | 1 | 1 |
| 12 | 0x6dce58 | 0x6dce68 | 1 | 2 |
| 13 | 0x6dcec0 | 0x6dcec0 | 1 | 1 |
| 14 | 0x6dce6c | 0x6dce88 | 1 | 2 |
| 15 | 0x6dce88 | 0x6dce88 | 1 | 1 |
| 16 | 0x6dcec4 | 0x6dcecc | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6dcdd4\n0x6dcdf3"]
    BB1["Block 1\n0x6dcdf4\n0x6dce07"]
    BB2["Block 2\n0x6dce08\n0x6dce1b"]
    BB3["Block 3\n0x6dce1c\n0x6dce2f"]
    BB4["Block 4\n0x6dce30\n0x6dce43"]
    BB5["Block 5\n0x6dce44\n0x6dce57"]
    BB6["Block 6\n0x6dce58\n0x6dce6b"]
    BB7["Block 7\n0x6dce6c\n0x6dce8f"]
    BB8["Block 8\n0x6dce90\n0x6dce97"]
    BB9["Block 9\n0x6dce98\n0x6dce9f"]
    BB10["Block 10\n0x6dcea0\n0x6dcea7"]
    BB11["Block 11\n0x6dcea8\n0x6dceaf"]
    BB12["Block 12\n0x6dceb0\n0x6dceb7"]
    BB13["Block 13\n0x6dceb8\n0x6dcebf"]
    BB14["Block 14\n0x6dcec0\n0x6dcec3"]
    BB15["Block 15\n0x6dcec4\n0x6dcecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dcdd4 | 0x6dcdf3 | 8 |
| 1 | 0x6dcdf4 | 0x6dce07 | 5 |
| 2 | 0x6dce08 | 0x6dce1b | 5 |
| 3 | 0x6dce1c | 0x6dce2f | 5 |
| 4 | 0x6dce30 | 0x6dce43 | 5 |
| 5 | 0x6dce44 | 0x6dce57 | 5 |
| 6 | 0x6dce58 | 0x6dce6b | 5 |
| 7 | 0x6dce6c | 0x6dce8f | 9 |
| 8 | 0x6dce90 | 0x6dce97 | 2 |
| 9 | 0x6dce98 | 0x6dce9f | 2 |
| 10 | 0x6dcea0 | 0x6dcea7 | 2 |
| 11 | 0x6dcea8 | 0x6dceaf | 2 |
| 12 | 0x6dceb0 | 0x6dceb7 | 2 |
| 13 | 0x6dceb8 | 0x6dcebf | 2 |
| 14 | 0x6dcec0 | 0x6dcec3 | 1 |
| 15 | 0x6dcec4 | 0x6dcecf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pComboName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetComboType["GetComboType"]
    GetComboType_caller["GetComboType"]
    GetComboType_caller --> GetComboType
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetComboType -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetComboType` | `CTaskSimpleFight` | `0x324ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dcdec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce00` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce14` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce28` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce3c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce50` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce64` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6dce78` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943618` | — | — | DATA | No | Yes |
| `0x324adc` | CTaskSimpleFight::GetComboType | CTaskSimpleFight | COMPUTED_CALL | Yes | Yes |
| `0x87ecd0` | — | — | INDIRECTION | No | Yes |
| `0x8eacc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleFight::GetComboType | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
