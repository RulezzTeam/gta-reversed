# Function: `GroupControlForwardJustDown`

> **Qualified Name:** `CPad::GroupControlForwardJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0174` |
| **Signature** | `bool GroupControlForwardJustDown(CPad * this, bool bCheckWidget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5e0174` .. `0x5e01cb` |

## Function Metadata

**Comment:**

Pad.cpp:4348
DWARF DIE: a16d53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GroupControlForwardJustDown(CPad * this, bool bCheckWidget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0174
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GroupControlForwardJustDown(CPad * this, bool bCheckWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:4348
   DWARF DIE: a16d53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GroupControlForwardJustDown(CPad * this, bool bCheckWidget) */

bool __thiscall CPad::GroupControlForwardJustDown(CPad *this,bool bCheckWidget)

{
  bool bVar1;
  
  if ((((this->DisablePlayerControls == 0) && (CHud::bDrawingVitalStats == '\0')) && (bCheckWidget))
     && (bVar1 = CTouchInterface::IsReleased(WIDGET_GANG_FOLLOW,(CVector2D *)0x0,1), bVar1)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0180` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5e0180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0184` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5e0184` | **CBRANCH** | `` | `(ram, 0x5e019c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e0188` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5e018c` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 6 | `0x5e0198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5e0198` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5e0198` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 9 | `0x5e0198` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x5e0198` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 11 | `0x5e0198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5e01a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5e01a8` | **CBRANCH** | `` | `(ram, 0x5e0188, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5e01ac` | **CBRANCH** | `` | `(ram, 0x5e0188, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5e01c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x6c, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 16 | `0x5e01c0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5e01c4` | **CBRANCH** | `` | `(ram, 0x5e0188, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 148 | 148 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckWidget | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0174 | — |
| block_1 | BlockNode | B1 | 0x5e019c | — |
| block_2 | BlockNode | B2 | 0x5e01ac | — |
| block_3 | BlockNode | B3 | 0x5e01b0 | — |
| block_4 | BlockNode | B4 | 0x5e018c | — |
| block_5 | BlockNode | B5 | 0x5e0188 | — |
| stmt_0 | StmtNode | load | 0x5e0180 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0180 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0184 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5e0184 | 3 |
| expr_7 | ExprNode | None (ram, 0x5e019c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0188 | 4 |
| expr_9 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)... | — | — |
| stmt_10 | StmtNode | assignment | 0x5e018c | 5 |
| expr_11 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5e0198 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0198 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0198 | 8 |
| expr_17 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0198 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0198 | 10 |
| expr_21 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5e0198 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e01a8 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5e01a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x5e0188, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5e01ac | 14 |
| expr_29 | ExprNode | None (ram, 0x5e0188, 1), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5e01c0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x6c, 4), (const, 0x0, 8), ... | — | — |
| stmt_32 | StmtNode | assignment | 0x5e01c0 | 16 |
| expr_33 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5e01c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x5e0188, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0180 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5e0180 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5e0184 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5e0184 | if ((unique, 0x31500, 1)) goto (ram, 0x5e019c, 1) |  | (ram, 0x5e019c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5e0188 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 5 | 0x5e018c | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 6 | 0x5e0198 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5e0198 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5e0198 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 9 | 0x5e0198 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x5e0198 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 11 | 0x5e0198 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5e01a8 | (unique, 0x31300, 1) = int_equal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 13 | 0x5e01a8 | if ((unique, 0x31300, 1)) goto (ram, 0x5e0188, 1) |  | (ram, 0x5e0188, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x5e01ac | if ((register, 0x4008, 1)) goto (ram, 0x5e0188, 1) |  | (ram, 0x5e0188, 1), (register, 0x4008, 1) | inferred |
| 15 | 0x5e01c0 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x6c, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x6c, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 16 | 0x5e01c0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x35, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x35, 4) | inferred |
| 17 | 0x5e01c4 | if ((register, 0x4000, 1)) goto (ram, 0x5e0188, 1) |  | (ram, 0x5e0188, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0174\n0x5e0184"]
    BB1["Block 1\n0x5e019c\n0x5e01a8"]
    BB2["Block 2\n0x5e01ac\n0x5e01ac"]
    BB3["Block 3\n0x5e01b0\n0x5e01c4"]
    BB4["Block 4\n0x5e018c\n0x5e0198"]
    BB5["Block 5\n0x5e0188\n0x5e0198"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0174 | 0x5e0184 | 0 | 2 |
| 1 | 0x5e019c | 0x5e01a8 | 1 | 2 |
| 2 | 0x5e01ac | 0x5e01ac | 1 | 2 |
| 3 | 0x5e01b0 | 0x5e01c4 | 1 | 2 |
| 4 | 0x5e018c | 0x5e0198 | 1 | 0 |
| 5 | 0x5e0188 | 0x5e0198 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0174\n0x5e0187"]
    BB1["Block 1\n0x5e0188\n0x5e018b"]
    BB2["Block 2\n0x5e018c\n0x5e019b"]
    BB3["Block 3\n0x5e019c\n0x5e01ab"]
    BB4["Block 4\n0x5e01ac\n0x5e01af"]
    BB5["Block 5\n0x5e01b0\n0x5e01c7"]
    BB6["Block 6\n0x5e01c8\n0x5e01cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0174 | 0x5e0187 | 5 |
| 1 | 0x5e0188 | 0x5e018b | 1 |
| 2 | 0x5e018c | 0x5e019b | 4 |
| 3 | 0x5e019c | 0x5e01ab | 4 |
| 4 | 0x5e01ac | 0x5e01af | 1 |
| 5 | 0x5e01b0 | 0x5e01c7 | 6 |
| 6 | 0x5e01c8 | 0x5e01cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckWidget | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |

## Call Graph

```mermaid
flowchart LR
    GroupControlForwardJustDown["GroupControlForwardJustDown"]
    GroupControlForwardJustDown_caller["GroupControlForwardJustDown"]
    GroupControlForwardJustDown_caller --> GroupControlForwardJustDown
    IsReleased_callee["IsReleased"]
    GroupControlForwardJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GroupControlForwardJustDown` | `CPad` | `0x321dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5e01c0` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f98` | — | — | DATA | No | Yes |
| `0x321ddc` | CPad::GroupControlForwardJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d20` | — | — | INDIRECTION | No | Yes |
| `0x8d14f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GroupControlForwardJustDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

