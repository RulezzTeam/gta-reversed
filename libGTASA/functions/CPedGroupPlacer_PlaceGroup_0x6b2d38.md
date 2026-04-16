# Function: `PlaceGroup`

> **Qualified Name:** `CPedGroupPlacer::PlaceGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2d38` |
| **Signature** | `bool PlaceGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupPlacer` |
| **Class** | `CPedGroupPlacer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6b2d38` .. `0x6b2d63` |

## Function Metadata

**Comment:**

PedGroup.cpp:4064
DWARF DIE: db8253
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PlaceGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2d38
 * Qualified namespace: CPedGroupPlacer
 * Class / struct (namespace): CPedGroupPlacer
 * Signature: bool PlaceGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceChatGroup @ 0x6b32b8 | CPedGroupPlacer
 * CALLEE: PlaceFormationGroup @ 0x6b2d64 | CPedGroupPlacer
 * CALLEE: PlaceRandomGroup @ 0x6b39c8 | CPedGroupPlacer
 * TYPE: int | int
 * TYPE: ePedType | ePedType
 * TYPE: CVector * | CVector
 * TYPE: CPedGroupPlacer * | CPedGroupPlacer
 * TYPE: bool | bool
 */

/* PedGroup.cpp:4064
   DWARF DIE: db8253
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PlaceGroup(CPedGroupPlacer * this, ePedType eGroupType, int
   iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType) */

bool __thiscall
CPedGroupPlacer::PlaceGroup
          (CPedGroupPlacer *this,ePedType eGroupType,int iGroupSize,CVector *vLeaderPos,
          int iDefaultTaskAllocatorType)

{
  bool bVar1;
  
                    /* Unresolved local var: bool b@[???] */
  if ((uint)iDefaultTaskAllocatorType < 2) {
    bVar1 = PlaceFormationGroup(this,eGroupType,iGroupSize,vLeaderPos,iDefaultTaskAllocatorType);
    return bVar1;
  }
  if (iDefaultTaskAllocatorType - 2U < 2) {
    bVar1 = PlaceChatGroup(this,eGroupType,iGroupSize,vLeaderPos,iDefaultTaskAllocatorType);
    return bVar1;
  }
  if (iDefaultTaskAllocatorType == 5) {
    bVar1 = PlaceRandomGroup(this,eGroupType,iGroupSize,vLeaderPos,5);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2d38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000025, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1 | `0x6b2d38` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer subtraction |
| 2 | `0x6b2d38` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 3 | `0x6b2d3c` | **CBRANCH** | `` | `(ram, 0x6b2d4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b2d40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x7a800, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x6b2d44` | **CBRANCH** | `` | `(ram, 0x6b2d50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b2d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b32b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 7 | `0x6b2d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x6b2d48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 9 | `0x6b2d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b2d64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 10 | `0x6b2d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x6b2d4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 12 | `0x6b2d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 13 | `0x6b2d54` | **CBRANCH** | `` | `(ram, 0x6b2d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b2d58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b39c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 15 | `0x6b2d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x6b2d58` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 17 | `0x6b2d60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6b2d60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iGroupSize | (register, 0x4010, 4) | ? | — | 24 | 44 | 20 |
| eGroupType | (register, 0x4008, 4) | ? | — | 24 | 44 | 20 |
| iDefaultTaskAllocatorType | (register, 0x4020, 4) | ? | — | 3 | 146 | 143 |
| vLeaderPos | (register, 0x4018, 8) | ? | — | 24 | 44 | 20 |
| this | (register, 0x4000, 8) | ? | — | 24 | 44 | 20 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 88 | 44 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 86 | 48 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 85 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupSize | int | 1 |
| eGroupType | ePedType | 1 |
| iDefaultTaskAllocatorType | int | 1 |
| vLeaderPos | CVector * | 1 |
| this | CPedGroupPlacer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2d38 | — |
| block_1 | BlockNode | B1 | 0x6b2d4c | — |
| block_2 | BlockNode | B2 | 0x6b2d40 | — |
| block_3 | BlockNode | B3 | 0x6b2d50 | — |
| block_4 | BlockNode | B4 | 0x6b2d5c | — |
| block_5 | BlockNode | B5 | 0x6b2d58 | — |
| block_6 | BlockNode | B6 | 0x6b2d48 | — |
| stmt_0 | StmtNode | assignment | 0x6b2d38 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (unique, 0x10000025, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b2d38 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2d38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 4) (register, 0x4020, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b2d3c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b2d4c, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2d40 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x7a800, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6b2d44 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b2d50, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6b2d48 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x6b32b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | return | 0x6b2d48 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2d48 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6b2d4c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x6b2d64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | return | 0x6b2d4c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b2d4c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2d50 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6b2d54 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b2d5c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6b2d58 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x6b39c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | return | 0x6b2d58 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b2d58 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | return | 0x6b2d60 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2d60 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2d38 | (register, 0x105, 1) = int_less((unique, 0x10000025, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000025, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6b2d38 | (unique, 0x7a800, 4) = (register, 0x4020, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (register, 0x4020, 4), (const, 0x2, 4) | exact |
| 2 | 0x6b2d38 | (unique, 0x10000025, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000025, 4) | (register, 0x4020, 4) | inferred |
| 3 | 0x6b2d3c | if ((register, 0x105, 1)) goto (ram, 0x6b2d4c, 1) |  | (ram, 0x6b2d4c, 1), (register, 0x105, 1) | inferred |
| 4 | 0x6b2d40 | (register, 0x105, 1) = int_less((unique, 0x7a800, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x7a800, 4), (const, 0x2, 4) | inferred |
| 5 | 0x6b2d44 | if ((register, 0x105, 1)) goto (ram, 0x6b2d50, 1) |  | (ram, 0x6b2d50, 1), (register, 0x105, 1) | inferred |
| 6 | 0x6b2d48 | (register, 0x4000, 1) = (ram, 0x6b32b8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x6b32b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 7 | 0x6b2d48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x6b2d48 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x6b2d4c | (register, 0x4000, 1) = (ram, 0x6b2d64, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x6b2d64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 10 | 0x6b2d4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x6b2d4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x6b2d50 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x5, 4) | inferred |
| 13 | 0x6b2d54 | if ((register, 0x108, 1)) goto (ram, 0x6b2d5c, 1) |  | (ram, 0x6b2d5c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b2d58 | (register, 0x4000, 1) = (ram, 0x6b39c8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (const, 0x5, 4)) | (register, 0x4000, 1) | (ram, 0x6b39c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 15 | 0x6b2d58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x6b2d58 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x6b2d60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6b2d60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2d38\n0x6b2d3c"]
    BB1["Block 1\n0x6b2d4c\n0x6b2d4c"]
    BB2["Block 2\n0x6b2d40\n0x6b2d44"]
    BB3["Block 3\n0x6b2d50\n0x6b2d54"]
    BB4["Block 4\n0x6b2d5c\n0x6b2d60"]
    BB5["Block 5\n0x6b2d58\n0x6b2d58"]
    BB6["Block 6\n0x6b2d48\n0x6b2d48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2d38 | 0x6b2d3c | 0 | 2 |
| 1 | 0x6b2d4c | 0x6b2d4c | 1 | 0 |
| 2 | 0x6b2d40 | 0x6b2d44 | 1 | 2 |
| 3 | 0x6b2d50 | 0x6b2d54 | 1 | 2 |
| 4 | 0x6b2d5c | 0x6b2d60 | 1 | 0 |
| 5 | 0x6b2d58 | 0x6b2d58 | 1 | 0 |
| 6 | 0x6b2d48 | 0x6b2d48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2d38\n0x6b2d3f"]
    BB1["Block 1\n0x6b2d40\n0x6b2d47"]
    BB2["Block 2\n0x6b2d48\n0x6b2d4b"]
    BB3["Block 3\n0x6b2d4c\n0x6b2d4f"]
    BB4["Block 4\n0x6b2d50\n0x6b2d57"]
    BB5["Block 5\n0x6b2d58\n0x6b2d5b"]
    BB6["Block 6\n0x6b2d5c\n0x6b2d63"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2d38 | 0x6b2d3f | 2 |
| 1 | 0x6b2d40 | 0x6b2d47 | 2 |
| 2 | 0x6b2d48 | 0x6b2d4b | 1 |
| 3 | 0x6b2d4c | 0x6b2d4f | 1 |
| 4 | 0x6b2d50 | 0x6b2d57 | 2 |
| 5 | 0x6b2d58 | 0x6b2d5b | 1 |
| 6 | 0x6b2d5c | 0x6b2d63 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupSize | int |
| parameter | eGroupType | ePedType |
| parameter | iDefaultTaskAllocatorType | int |
| parameter | vLeaderPos | CVector * |
| parameter | this | CPedGroupPlacer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b32b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6b2d64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6b39c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceGroup["PlaceGroup"]
    PlaceGroup_caller["PlaceGroup"]
    PlaceGroup_caller --> PlaceGroup
    PlaceChatGroup_callee["PlaceChatGroup"]
    PlaceGroup -->|"call"| PlaceChatGroup_callee
    PlaceFormationGroup_callee["PlaceFormationGroup"]
    PlaceGroup -->|"call"| PlaceFormationGroup_callee
    PlaceRandomGroup_callee["PlaceRandomGroup"]
    PlaceGroup -->|"call"| PlaceRandomGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceGroup` | `CPedGroupPlacer` | `0x329af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` | `0x6b2d48` | No | No |  |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` | `0x6b2d4c` | No | No |  |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` | `0x6b2d58` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e28` | — | — | DATA | No | Yes |
| `0x329afc` | CPedGroupPlacer::PlaceGroup | CPedGroupPlacer | COMPUTED_CALL | Yes | Yes |
| `0x87d778` | — | — | INDIRECTION | No | Yes |
| `0x8e54b0` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupPlacer`

```mermaid
classDiagram
    class CPedGroupPlacer {
        undefined ?
        PlaceGroup()
        PlaceGroup()
        PlaceFormationGroup()
        PlaceChatGroup()
        PlaceRandomGroup()
    }
    note "No inheritance relations found"
```

