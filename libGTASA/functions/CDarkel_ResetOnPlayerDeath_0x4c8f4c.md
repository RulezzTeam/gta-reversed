# Function: `ResetOnPlayerDeath`

> **Qualified Name:** `CDarkel::ResetOnPlayerDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8f4c` |
| **Signature** | `void ResetOnPlayerDeath(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4c8f4c` .. `0x4c8fcb` |

## Function Metadata

**Comment:**

darkel.cpp:382
DWARF DIE: 538211
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c8f4c
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void ResetOnPlayerDeath(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: DealWithWeaponChangeAtEndOfFrenzy @ 0x4c87c4 | CDarkel
 */

/* darkel.cpp:382
   DWARF DIE: 538211
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::ResetOnPlayerDeath(void)

{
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
| 0 | `0x4c8f6c` | **CALL** | `` | `(ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1)...` | Direct function call |
| 1 | `0x4c8f6c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c8f6c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c8f6c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c8f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c8f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 6 | `0x4c8f80` | **CBRANCH** | `` | `(ram, 0x4c8f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c8f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 8 | `0x4c8f88` | **CBRANCH** | `` | `(ram, 0x4c8fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c8fa0` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 10 | `0x4c8fa8` | **COPY** | `(ram, 0x98c460, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c8fb8` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12 | `0x4c8fc0` | **CALL** | `` | `(ram, 0x4c87c4, 8)` | Direct function call |
| 13 | `0x4c8fc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4c8fc0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c8fc0` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c8fc0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c8fc0` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 18 | `0x4c8fc0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c8fc0` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c8fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c8fc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 22 | `0x4c8fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4c8fc8` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c8fc8` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 25 | `0x4c8fc8` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 26 | `0x4c8fc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c8f4c | — |
| block_1 | BlockNode | B1 | 0x4c8f84 | — |
| block_2 | BlockNode | B2 | 0x4c8fc4 | — |
| block_3 | BlockNode | B3 | 0x4c8f8c | — |
| stmt_0 | StmtNode | call | 0x4c8f6c | 0 |
| expr_1 | ExprNode | None (ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x4c8f6c | 1 |
| expr_3 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c8f6c | 2 |
| expr_5 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c8f6c | 3 |
| expr_7 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c8f6c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c8f7c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4c8f80 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c8f8c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c8f84 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4c8f88 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c8fc4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c8fa0 | 9 |
| expr_19 | ExprNode | (ram, 0xa81280, 2) (const, 0x3, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c8fa8 | 10 |
| expr_21 | ExprNode | (ram, 0x98c460, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c8fb8 | 11 |
| expr_23 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c8fc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c87c4, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4c8fc0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c8fc0 | 14 |
| expr_29 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c8fc0 | 15 |
| expr_31 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c8fc0 | 16 |
| expr_33 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c8fc0 | 17 |
| expr_35 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c8fc0 | 18 |
| expr_37 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c8fc0 | 19 |
| expr_39 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c8fc0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c8fc0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | return | 0x4c8fc8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c8fc8 | 23 |
| expr_47 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c8fc8 | 24 |
| expr_49 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c8fc8 | 25 |
| expr_51 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c8fc8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8f6c | (ram, 0x321a00, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, ... | inferred |
| 1 | 0x4c8f6c | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x11, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x11, 4) | inferred |
| 2 | 0x4c8f6c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x11, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x11, 4) | inferred |
| 3 | 0x4c8f6c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x11, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x11, 4) | inferred |
| 4 | 0x4c8f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11, 4) | inferred |
| 5 | 0x4c8f7c | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 6 | 0x4c8f80 | if ((register, 0x108, 1)) goto (ram, 0x4c8f8c, 1) |  | (ram, 0x4c8f8c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4c8f84 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 8 | 0x4c8f88 | if ((register, 0x108, 1)) goto (ram, 0x4c8fc4, 1) |  | (ram, 0x4c8fc4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4c8fa0 | (ram, 0xa81280, 2) = copy((const, 0x3, 2)) | (ram, 0xa81280, 2) | (const, 0x3, 2) | inferred |
| 10 | 0x4c8fa8 | (ram, 0x98c460, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98c460, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x4c8fb8 | (ram, 0xa812a4, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa812a4, 4) | (ram, 0xcdc558, 4) | inferred |
| 12 | 0x4c8fc0 | (ram, 0x4c87c4, 8)() |  | (ram, 0x4c87c4, 8) | inferred |
| 13 | 0x4c8fc0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4c8fc0 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x4d, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x4c8fc0 | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 16 | 0x4c8fc0 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x4d, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x4d, 4) | inferred |
| 17 | 0x4c8fc0 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 18 | 0x4c8fc0 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x4d, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x4c8fc0 | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 20 | 0x4c8fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x4c8fc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 22 | 0x4c8fc8 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4c8fc8 | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 24 | 0x4c8fc8 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 25 | 0x4c8fc8 | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 26 | 0x4c8fc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8f4c\n0x4c8f80"]
    BB1["Block 1\n0x4c8f84\n0x4c8f88"]
    BB2["Block 2\n0x4c8fc4\n0x4c8fc8"]
    BB3["Block 3\n0x4c8f8c\n0x4c8fc0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8f4c | 0x4c8f80 | 0 | 2 |
| 1 | 0x4c8f84 | 0x4c8f88 | 1 | 2 |
| 2 | 0x4c8fc4 | 0x4c8fc8 | 1 | 0 |
| 3 | 0x4c8f8c | 0x4c8fc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8f4c\n0x4c8f83"]
    BB1["Block 1\n0x4c8f84\n0x4c8f8b"]
    BB2["Block 2\n0x4c8f8c\n0x4c8fc3"]
    BB3["Block 3\n0x4c8fc4\n0x4c8fcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c8f4c | 0x4c8f83 | 14 |
| 1 | 0x4c8f84 | 0x4c8f8b | 2 |
| 2 | 0x4c8f8c | 0x4c8fc3 | 14 |
| 3 | 0x4c8fc4 | 0x4c8fcb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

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
    ResetOnPlayerDeath["ResetOnPlayerDeath"]
    ResetOnPlayerDeath_caller["ResetOnPlayerDeath"]
    ResetOnPlayerDeath_caller --> ResetOnPlayerDeath
    SetHelpMessage_callee["SetHelpMessage"]
    ResetOnPlayerDeath -->|"call"| SetHelpMessage_callee
    DealWithWeaponChangeAtEndOfFrenzy_callee["DealWithWeaponChangeAtEndOfFrenzy"]
    ResetOnPlayerDeath -->|"call"| DealWithWeaponChangeAtEndOfFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetOnPlayerDeath` | `CDarkel` | `0x329de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4c8f6c` | No | Yes | SetHelpMessage |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` | `0x4c8fc0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fa0` | — | — | DATA | No | Yes |
| `0x329dec` | CDarkel::ResetOnPlayerDeath | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b28` | — | — | INDIRECTION | No | Yes |
| `0x8b4b00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CDarkel::ResetOnPlayerDeath | CDarkel | WRITE | Yes | Yes |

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

