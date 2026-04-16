# Function: `FailKillFrenzy`

> **Qualified Name:** `CDarkel::FailKillFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8fcc` |
| **Signature** | `void FailKillFrenzy(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x4c8fcc` .. `0x4c908b` |

## Function Metadata

**Comment:**

darkel.cpp:401
DWARF DIE: 53823a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c8fcc
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void FailKillFrenzy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: DealWithWeaponChangeAtEndOfFrenzy @ 0x4c87c4 | CDarkel
 */

/* darkel.cpp:401
   DWARF DIE: 53823a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::FailKillFrenzy(void)

{
  if (Status == 4) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CGameLogic::GameState = '\x03';
    CGameLogic::TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
  }
                    /* Begin: inline void ResetOnPlayerDeath(void) */
  CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
  if ((Status != 4) && (Status != 1)) {
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  Status = 3;
  CPopulation::m_AllRandomPedsThisType = -1;
  TimeOfFrenzyStart = CTimer::m_snTimeInMilliseconds;
  DealWithWeaponChangeAtEndOfFrenzy();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1 | `0x4c8fe8` | **CBRANCH** | `` | `(ram, 0x4c9014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c9000` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c9010` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c9014` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4c9014` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4c902c` | **CALL** | `` | `(ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1)...` | Direct function call |
| 7 | `0x4c902c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c902c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c902c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c902c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c902c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c902c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c9034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 14 | `0x4c9038` | **CBRANCH** | `` | `(ram, 0x4c9044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c903c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 16 | `0x4c9040` | **CBRANCH** | `` | `(ram, 0x4c9080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c9058` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 18 | `0x4c9064` | **COPY** | `(ram, 0x98c460, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c9070` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c907c` | **CALL** | `` | `(ram, 0x4c87c4, 8)` | Direct function call |
| 21 | `0x4c907c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4c907c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c907c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c907c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c907c` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 26 | `0x4c907c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c907c` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 28 | `0x4c907c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c907c` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 30 | `0x4c907c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c907c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c907c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c907c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 34 | `0x4c9088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x4c9088` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 36 | `0x4c9088` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 37 | `0x4c9088` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 38 | `0x4c9088` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 39 | `0x4c9088` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c9088` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c8fcc | — |
| block_1 | BlockNode | B1 | 0x4c8fec | — |
| block_2 | BlockNode | B2 | 0x4c9014 | — |
| block_3 | BlockNode | B3 | 0x4c903c | — |
| block_4 | BlockNode | B4 | 0x4c9080 | — |
| block_5 | BlockNode | B5 | 0x4c9044 | — |
| stmt_0 | StmtNode | assignment | 0x4c8fe4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4c8fe8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c9014, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9000 | 2 |
| expr_5 | ExprNode | (ram, 0xa82111, 1) (const, 0x3, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c9010 | 3 |
| expr_7 | ExprNode | (ram, 0xa82114, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9014 | 4 |
| expr_9 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9014 | 5 |
| expr_11 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c902c | 6 |
| expr_13 | ExprNode | None (ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (... | — | — |
| stmt_14 | StmtNode | assignment | 0x4c902c | 7 |
| expr_15 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c902c | 8 |
| expr_17 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c902c | 9 |
| expr_19 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c902c | 10 |
| expr_21 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c902c | 11 |
| expr_23 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c902c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9034 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4c9038 | 14 |
| expr_29 | ExprNode | None (ram, 0x4c9044, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c903c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x4c9040 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c9080, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c9058 | 17 |
| expr_35 | ExprNode | (ram, 0xa81280, 2) (const, 0x3, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c9064 | 18 |
| expr_37 | ExprNode | (ram, 0x98c460, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9070 | 19 |
| expr_39 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c907c | 20 |
| expr_41 | ExprNode | None (ram, 0x4c87c4, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4c907c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c907c | 22 |
| expr_45 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x7b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c907c | 23 |
| expr_47 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c907c | 24 |
| expr_49 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x7b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c907c | 25 |
| expr_51 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c907c | 26 |
| expr_53 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x7b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c907c | 27 |
| expr_55 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c907c | 28 |
| expr_57 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x7b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c907c | 29 |
| expr_59 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c907c | 30 |
| expr_61 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x7b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c907c | 31 |
| expr_63 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c907c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c907c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | return | 0x4c9088 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c9088 | 35 |
| expr_71 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c9088 | 36 |
| expr_73 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c9088 | 37 |
| expr_75 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9088 | 38 |
| expr_77 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c9088 | 39 |
| expr_79 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c9088 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8fe4 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 1 | 0x4c8fe8 | if ((register, 0x108, 1)) goto (ram, 0x4c9014, 1) |  | (ram, 0x4c9014, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c9000 | (ram, 0xa82111, 1) = copy((const, 0x3, 1)) | (ram, 0xa82111, 1) | (const, 0x3, 1) | inferred |
| 3 | 0x4c9010 | (ram, 0xa82114, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa82114, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x4c9014 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 5 | 0x4c9014 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 6 | 0x4c902c | (ram, 0x321a00, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, ... | inferred |
| 7 | 0x4c902c | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x40, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x40, 4) | inferred |
| 8 | 0x4c902c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x40, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x40, 4) | inferred |
| 9 | 0x4c902c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x40, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x40, 4) | inferred |
| 10 | 0x4c902c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x40, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x40, 4) | inferred |
| 11 | 0x4c902c | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x40, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x40, 4) | inferred |
| 12 | 0x4c902c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 13 | 0x4c9034 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 14 | 0x4c9038 | if ((register, 0x108, 1)) goto (ram, 0x4c9044, 1) |  | (ram, 0x4c9044, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c903c | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 16 | 0x4c9040 | if ((register, 0x108, 1)) goto (ram, 0x4c9080, 1) |  | (ram, 0x4c9080, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4c9058 | (ram, 0xa81280, 2) = copy((const, 0x3, 2)) | (ram, 0xa81280, 2) | (const, 0x3, 2) | inferred |
| 18 | 0x4c9064 | (ram, 0x98c460, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98c460, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c9070 | (ram, 0xa812a4, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa812a4, 4) | (ram, 0xcdc558, 4) | inferred |
| 20 | 0x4c907c | (ram, 0x4c87c4, 8)() |  | (ram, 0x4c87c4, 8) | inferred |
| 21 | 0x4c907c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4c907c | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x7b, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x7b, 4) | inferred |
| 23 | 0x4c907c | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 24 | 0x4c907c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x7b, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x7b, 4) | inferred |
| 25 | 0x4c907c | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 26 | 0x4c907c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x7b, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x7b, 4) | inferred |
| 27 | 0x4c907c | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 28 | 0x4c907c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x7b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x7b, 4) | inferred |
| 29 | 0x4c907c | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 30 | 0x4c907c | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x7b, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x7b, 4) | inferred |
| 31 | 0x4c907c | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 32 | 0x4c907c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 33 | 0x4c907c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 34 | 0x4c9088 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x4c9088 | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 36 | 0x4c9088 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 37 | 0x4c9088 | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 38 | 0x4c9088 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 39 | 0x4c9088 | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 40 | 0x4c9088 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8fcc\n0x4c8fe8"]
    BB1["Block 1\n0x4c8fec\n0x4c9010"]
    BB2["Block 2\n0x4c9014\n0x4c9038"]
    BB3["Block 3\n0x4c903c\n0x4c9040"]
    BB4["Block 4\n0x4c9080\n0x4c9088"]
    BB5["Block 5\n0x4c9044\n0x4c907c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8fcc | 0x4c8fe8 | 0 | 2 |
| 1 | 0x4c8fec | 0x4c9010 | 1 | 1 |
| 2 | 0x4c9014 | 0x4c9038 | 2 | 2 |
| 3 | 0x4c903c | 0x4c9040 | 1 | 2 |
| 4 | 0x4c9080 | 0x4c9088 | 1 | 0 |
| 5 | 0x4c9044 | 0x4c907c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8fcc\n0x4c8feb"]
    BB1["Block 1\n0x4c8fec\n0x4c9013"]
    BB2["Block 2\n0x4c9014\n0x4c903b"]
    BB3["Block 3\n0x4c903c\n0x4c9043"]
    BB4["Block 4\n0x4c9044\n0x4c907f"]
    BB5["Block 5\n0x4c9080\n0x4c908b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c8fcc | 0x4c8feb | 8 |
| 1 | 0x4c8fec | 0x4c9013 | 10 |
| 2 | 0x4c9014 | 0x4c903b | 10 |
| 3 | 0x4c903c | 0x4c9043 | 2 |
| 4 | 0x4c9044 | 0x4c907f | 15 |
| 5 | 0x4c9080 | 0x4c908b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x4c87c4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FailKillFrenzy["FailKillFrenzy"]
    FailKillFrenzy_caller["FailKillFrenzy"]
    FailKillFrenzy_caller --> FailKillFrenzy
    SetHelpMessage_callee["SetHelpMessage"]
    FailKillFrenzy -->|"call"| SetHelpMessage_callee
    DealWithWeaponChangeAtEndOfFrenzy_callee["DealWithWeaponChangeAtEndOfFrenzy"]
    FailKillFrenzy -->|"call"| DealWithWeaponChangeAtEndOfFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FailKillFrenzy` | `CDarkel` | `0x31a1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4c902c` | No | Yes | SetHelpMessage |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` | `0x4c907c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e198` | — | — | DATA | No | Yes |
| `0x31a1dc` | CDarkel::FailKillFrenzy | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b30` | — | — | INDIRECTION | No | Yes |
| `0x8b4b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDarkel::FailKillFrenzy | CDarkel | WRITE | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

