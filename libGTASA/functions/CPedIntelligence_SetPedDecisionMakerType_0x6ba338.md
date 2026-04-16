# Function: `SetPedDecisionMakerType`

> **Qualified Name:** `CPedIntelligence::SetPedDecisionMakerType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba338` |
| **Signature** | `void SetPedDecisionMakerType(CPedIntelligence * this, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6ba338` .. `0x6ba373` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4049
DWARF DIE: de367f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPedDecisionMakerType(CPedIntelligence * this, int iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba338
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SetPedDecisionMakerType(CPedIntelligence * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4049
   DWARF DIE: de367f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPedDecisionMakerType(CPedIntelligence * this, int iType) */

void __thiscall CPedIntelligence::SetPedDecisionMakerType(CPedIntelligence *this,int iType)

{
  if (this->m_iDecisionMakerType == 0) {
    this->m_iDecisionMakerTypeInGroup = iType;
    return;
  }
  if (iType != 0) {
    this->m_iDecisionMakerType = iType;
    if (iType == 7) {
                    /* Begin: inline void SetInformRespectedFriends(CPedIntelligence * this, float
                       f, int N) */
      this->m_iMaxNumFriendsToInform = 0xf;
      this->m_fMaxInformFriendDistance = 5.0;
    }
    return;
  }
  this->m_iDecisionMakerTypeInGroup = this->m_iDecisionMakerType;
  this->m_iDecisionMakerType = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6ba338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ba33c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x6ba33c` | **CBRANCH** | `` | `(ram, 0x6ba360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ba340` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6ba340` | **CBRANCH** | `` | `(ram, 0x6ba368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ba344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 7 | `0x6ba348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 8 | `0x6ba348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ba34c` | **CBRANCH** | `` | `(ram, 0x6ba35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ba358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0xf, 4)` | Store value to memory address |
| 11 | `0x6ba358` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ba358` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ba358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 14 | `0x6ba35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6ba360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 16 | `0x6ba360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ba364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6ba368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x6ba368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ba36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6ba36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ba370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 56 | 63 | 7 |
| iType | (register, 0x4008, 4) | ? | — | 5 | 36 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| iType | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba338 | — |
| block_1 | BlockNode | B1 | 0x6ba360 | — |
| block_2 | BlockNode | B2 | 0x6ba340 | — |
| block_3 | BlockNode | B3 | 0x6ba368 | — |
| block_4 | BlockNode | B4 | 0x6ba344 | — |
| block_5 | BlockNode | B5 | 0x6ba350 | — |
| block_6 | BlockNode | B6 | 0x6ba35c | — |
| stmt_0 | StmtNode | load | 0x6ba338 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ba338 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba33c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6ba33c | 3 |
| expr_7 | ExprNode | None (ram, 0x6ba360, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba340 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6ba340 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ba368, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba344 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | store | 0x6ba348 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba348 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ba34c | 9 |
| expr_19 | ExprNode | None (ram, 0x6ba35c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6ba358 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ba358 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ba358 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6ba358 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x40a00000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6ba35c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6ba360 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ba360 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6ba364 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6ba368 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ba368 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6ba36c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ba36c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6ba370 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6ba338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 2 | 0x6ba33c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6ba33c | if ((unique, 0x31500, 1)) goto (ram, 0x6ba360, 1) |  | (ram, 0x6ba360, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6ba340 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6ba340 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba368, 1) |  | (ram, 0x6ba368, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6ba344 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 7 | 0x6ba348 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 8 | 0x6ba348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 9 | 0x6ba34c | if ((register, 0x108, 1)) goto (ram, 0x6ba35c, 1) |  | (ram, 0x6ba35c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6ba358 | *((unique, 0x10000036, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0xf, 4) | exact |
| 11 | 0x6ba358 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 12 | 0x6ba358 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 13 | 0x6ba358 | *((unique, 0x1000003e, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x40a00000, 4) | exact |
| 14 | 0x6ba35c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6ba360 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 16 | 0x6ba360 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 17 | 0x6ba364 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6ba368 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x6ba368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 20 | 0x6ba36c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x6ba36c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 22 | 0x6ba370 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba338\n0x6ba33c"]
    BB1["Block 1\n0x6ba360\n0x6ba364"]
    BB2["Block 2\n0x6ba340\n0x6ba340"]
    BB3["Block 3\n0x6ba368\n0x6ba370"]
    BB4["Block 4\n0x6ba344\n0x6ba34c"]
    BB5["Block 5\n0x6ba350\n0x6ba358"]
    BB6["Block 6\n0x6ba35c\n0x6ba35c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba338 | 0x6ba33c | 0 | 2 |
| 1 | 0x6ba360 | 0x6ba364 | 1 | 0 |
| 2 | 0x6ba340 | 0x6ba340 | 1 | 2 |
| 3 | 0x6ba368 | 0x6ba370 | 1 | 0 |
| 4 | 0x6ba344 | 0x6ba34c | 1 | 2 |
| 5 | 0x6ba350 | 0x6ba358 | 1 | 1 |
| 6 | 0x6ba35c | 0x6ba35c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba338\n0x6ba33f"]
    BB1["Block 1\n0x6ba340\n0x6ba343"]
    BB2["Block 2\n0x6ba344\n0x6ba34f"]
    BB3["Block 3\n0x6ba350\n0x6ba35b"]
    BB4["Block 4\n0x6ba35c\n0x6ba35f"]
    BB5["Block 5\n0x6ba360\n0x6ba367"]
    BB6["Block 6\n0x6ba368\n0x6ba373"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba338 | 0x6ba33f | 2 |
| 1 | 0x6ba340 | 0x6ba343 | 1 |
| 2 | 0x6ba344 | 0x6ba34f | 3 |
| 3 | 0x6ba350 | 0x6ba35b | 3 |
| 4 | 0x6ba35c | 0x6ba35f | 1 |
| 5 | 0x6ba360 | 0x6ba367 | 2 |
| 6 | 0x6ba368 | 0x6ba373 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | iType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000036, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedDecisionMakerType["SetPedDecisionMakerType"]
    SetPedDecisionMakerType_caller["SetPedDecisionMakerType"]
    SetPedDecisionMakerType_caller --> SetPedDecisionMakerType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948910` | — | — | DATA | No | Yes |
| `0x32f0cc` | CPedIntelligence::SetPedDecisionMakerType | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87da60` | — | — | INDIRECTION | No | Yes |
| `0x8e61c8` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

