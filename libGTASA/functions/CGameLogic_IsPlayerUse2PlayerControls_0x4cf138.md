# Function: `IsPlayerUse2PlayerControls`

> **Qualified Name:** `CGameLogic::IsPlayerUse2PlayerControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf138` |
| **Signature** | `bool IsPlayerUse2PlayerControls(CPlayerPed * pPlayerPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4cf138` .. `0x4cf18f` |

## Function Metadata

**Comment:**

gamelogic.cpp:940
DWARF DIE: 55f636
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf138
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsPlayerUse2PlayerControls(CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:940
   DWARF DIE: 55f636
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGameLogic::IsPlayerUse2PlayerControls(CPlayerPed *pPlayerPed)

{
  bool bVar1;
  
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
  bVar1 = false;
  if ((CWorld::Players[0].pPed != (CPlayerPed *)0x0) &&
     (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
    if (n2PlayerPedInFocus == 2) {
      return true;
    }
    bVar1 = CWorld::Players[n2PlayerPedInFocus].pPed != pPlayerPed;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf140` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4cf148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4cf148` | **CBRANCH** | `` | `(ram, 0x4cf188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4cf150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x4cf150` | **CBRANCH** | `` | `(ram, 0x4cf188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cf15c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x95f834, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4cf160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95f834, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x4cf164` | **CBRANCH** | `` | `(ram, 0x4cf174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4cf170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x4cf170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x4cf170` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 11 | `0x4cf170` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 12 | `0x4cf170` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 13 | `0x4cf17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 14 | `0x4cf17c` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cf17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4cf17c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4cf180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4cf188` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4cf18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x4cf18c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 21 | `0x4cf18c` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 22 | `0x4cf18c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 23 | `0x4cf18c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 46 | 94 | 48 |
| bVar1 | (register, 0x4040, 1) | ? | — | 77 | 94 | 17 |
| bVar1 | (register, 0x4040, 1) | ? | — | 94 | 95 | 1 |
| pPlayerPed | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x4cf188 | COPY@0x4cf18c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf138 | — |
| block_1 | BlockNode | B1 | 0x4cf14c | — |
| block_2 | BlockNode | B2 | 0x4cf154 | — |
| block_3 | BlockNode | B3 | 0x4cf174 | — |
| block_4 | BlockNode | B4 | 0x4cf188 | — |
| block_5 | BlockNode | B5 | 0x4cf168 | — |
| stmt_0 | StmtNode | assignment | 0x4cf140 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf148 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4cf148 | 2 |
| expr_5 | ExprNode | None (ram, 0x4cf188, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf150 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4cf150 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cf188, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf15c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x95f834, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cf160 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x95f834, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4cf164 | 7 |
| expr_15 | ExprNode | None (ram, 0x4cf174, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4cf170 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf170 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf170 | 10 |
| expr_21 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf170 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf170 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4cf17c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf17c | 14 |
| expr_29 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf17c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf17c | 16 |
| expr_33 | ExprNode | (unique, 0x1000001f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf180 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf188 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_38 | StmtNode | return | 0x4cf18c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf18c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf18c | 21 |
| expr_43 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf18c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf18c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf140 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4cf148 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4cf148 | if ((unique, 0x31600, 1)) goto (ram, 0x4cf188, 1) |  | (ram, 0x4cf188, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4cf150 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4cf150 | if ((unique, 0x31600, 1)) goto (ram, 0x4cf188, 1) |  | (ram, 0x4cf188, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4cf15c | (register, 0x4040, 8) = int_zext((ram, 0x95f834, 4)) | (register, 0x4040, 8) | (ram, 0x95f834, 4) | inferred |
| 6 | 0x4cf160 | (register, 0x108, 1) = int_equal((ram, 0x95f834, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x95f834, 4), (const, 0x2, 4) | inferred |
| 7 | 0x4cf164 | if ((register, 0x108, 1)) goto (ram, 0x4cf174, 1) |  | (ram, 0x4cf174, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4cf170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x4cf170 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x4cf170 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 11 | 0x4cf170 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 12 | 0x4cf170 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 13 | 0x4cf17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 14 | 0x4cf17c | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 15 | 0x4cf17c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 16 | 0x4cf17c | (unique, 0x1000001f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4cf180 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4cf188 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4cf18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x4cf18c | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 21 | 0x4cf18c | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 22 | 0x4cf18c | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 23 | 0x4cf18c | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf138\n0x4cf148"]
    BB1["Block 1\n0x4cf14c\n0x4cf150"]
    BB2["Block 2\n0x4cf154\n0x4cf164"]
    BB3["Block 3\n0x4cf174\n0x4cf184"]
    BB4["Block 4\n0x4cf188\n0x4cf18c"]
    BB5["Block 5\n0x4cf168\n0x4cf170"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf138 | 0x4cf148 | 0 | 2 |
| 1 | 0x4cf14c | 0x4cf150 | 1 | 2 |
| 2 | 0x4cf154 | 0x4cf164 | 1 | 2 |
| 3 | 0x4cf174 | 0x4cf184 | 1 | 1 |
| 4 | 0x4cf188 | 0x4cf18c | 3 | 0 |
| 5 | 0x4cf168 | 0x4cf170 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf138\n0x4cf14b"]
    BB1["Block 1\n0x4cf14c\n0x4cf153"]
    BB2["Block 2\n0x4cf154\n0x4cf167"]
    BB3["Block 3\n0x4cf168\n0x4cf173"]
    BB4["Block 4\n0x4cf174\n0x4cf187"]
    BB5["Block 5\n0x4cf188\n0x4cf18f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf138 | 0x4cf14b | 5 |
| 1 | 0x4cf14c | 0x4cf153 | 2 |
| 2 | 0x4cf154 | 0x4cf167 | 5 |
| 3 | 0x4cf168 | 0x4cf173 | 3 |
| 4 | 0x4cf174 | 0x4cf187 | 5 |
| 5 | 0x4cf188 | 0x4cf18f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerUse2PlayerControls["IsPlayerUse2PlayerControls"]
    IsPlayerUse2PlayerControls_caller["IsPlayerUse2PlayerControls"]
    IsPlayerUse2PlayerControls_caller --> IsPlayerUse2PlayerControls
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerUse2PlayerControls` | `CGameLogic` | `0x31f380` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a70` | — | — | DATA | No | Yes |
| `0x31f38c` | CGameLogic::IsPlayerUse2PlayerControls | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d70` | — | — | INDIRECTION | No | Yes |
| `0x8b54f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGameLogic::IsPlayerUse2PlayerControls | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

