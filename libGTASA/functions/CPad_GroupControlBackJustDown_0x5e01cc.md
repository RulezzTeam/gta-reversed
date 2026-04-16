# Function: `GroupControlBackJustDown`

> **Qualified Name:** `CPad::GroupControlBackJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e01cc` |
| **Signature** | `bool GroupControlBackJustDown(CPad * this, bool bCheckWidget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5e01cc` .. `0x5e0223` |

## Function Metadata

**Comment:**

Pad.cpp:4364
DWARF DIE: a16d8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GroupControlBackJustDown(CPad * this, bool bCheckWidget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e01cc
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GroupControlBackJustDown(CPad * this, bool bCheckWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:4364
   DWARF DIE: a16d8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GroupControlBackJustDown(CPad * this, bool bCheckWidget) */

bool __thiscall CPad::GroupControlBackJustDown(CPad *this,bool bCheckWidget)

{
  bool bVar1;
  
  if ((((this->DisablePlayerControls == 0) && (CHud::bDrawingVitalStats == '\0')) && (bCheckWidget))
     && (bVar1 = CTouchInterface::IsReleased(WIDGET_GANG_HOLD_POSITION,(CVector2D *)0x0,1), bVar1))
  {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e01d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5e01d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e01dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5e01dc` | **CBRANCH** | `` | `(ram, 0x5e01f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e01e0` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5e01e4` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 6 | `0x5e01f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5e01f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5e01f0` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 9 | `0x5e01f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x5e01f0` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 11 | `0x5e01f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5e0200` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5e0200` | **CBRANCH** | `` | `(ram, 0x5e01e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5e0204` | **CBRANCH** | `` | `(ram, 0x5e01e0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5e0218` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x6d, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 16 | `0x5e0218` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5e021c` | **CBRANCH** | `` | `(ram, 0x5e01e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| this | (register, 0x4000, 8) | ? | — | 148 | 148 | 0 |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bCheckWidget | bool | 1 |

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
| block_0 | BlockNode | B0 | 0x5e01cc | — |
| block_1 | BlockNode | B1 | 0x5e01f4 | — |
| block_2 | BlockNode | B2 | 0x5e0204 | — |
| block_3 | BlockNode | B3 | 0x5e0208 | — |
| block_4 | BlockNode | B4 | 0x5e01e4 | — |
| block_5 | BlockNode | B5 | 0x5e01e0 | — |
| stmt_0 | StmtNode | load | 0x5e01d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e01d8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e01dc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5e01dc | 3 |
| expr_7 | ExprNode | None (ram, 0x5e01f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e01e0 | 4 |
| expr_9 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)... | — | — |
| stmt_10 | StmtNode | assignment | 0x5e01e4 | 5 |
| expr_11 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5e01f0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e01f0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e01f0 | 8 |
| expr_17 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e01f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e01f0 | 10 |
| expr_21 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5e01f0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0200 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5e0200 | 13 |
| expr_27 | ExprNode | None (ram, 0x5e01e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5e0204 | 14 |
| expr_29 | ExprNode | None (ram, 0x5e01e0, 1), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5e0218 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x6d, 4), (const, 0x0, 8), ... | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0218 | 16 |
| expr_33 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5e021c | 17 |
| expr_35 | ExprNode | None (ram, 0x5e01e0, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e01d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5e01d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5e01dc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5e01dc | if ((unique, 0x31500, 1)) goto (ram, 0x5e01f4, 1) |  | (ram, 0x5e01f4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5e01e0 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 5 | 0x5e01e4 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 6 | 0x5e01f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5e01f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5e01f0 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 9 | 0x5e01f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x5e01f0 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 11 | 0x5e01f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5e0200 | (unique, 0x31300, 1) = int_equal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 13 | 0x5e0200 | if ((unique, 0x31300, 1)) goto (ram, 0x5e01e0, 1) |  | (ram, 0x5e01e0, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x5e0204 | if ((register, 0x4008, 1)) goto (ram, 0x5e01e0, 1) |  | (ram, 0x5e01e0, 1), (register, 0x4008, 1) | inferred |
| 15 | 0x5e0218 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x6d, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x6d, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 16 | 0x5e0218 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x35, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x35, 4) | inferred |
| 17 | 0x5e021c | if ((register, 0x4000, 1)) goto (ram, 0x5e01e0, 1) |  | (ram, 0x5e01e0, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5e01cc\n0x5e01dc"]
    BB1["Block 1\n0x5e01f4\n0x5e0200"]
    BB2["Block 2\n0x5e0204\n0x5e0204"]
    BB3["Block 3\n0x5e0208\n0x5e021c"]
    BB4["Block 4\n0x5e01e4\n0x5e01f0"]
    BB5["Block 5\n0x5e01e0\n0x5e01f0"]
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
| 0 | 0x5e01cc | 0x5e01dc | 0 | 2 |
| 1 | 0x5e01f4 | 0x5e0200 | 1 | 2 |
| 2 | 0x5e0204 | 0x5e0204 | 1 | 2 |
| 3 | 0x5e0208 | 0x5e021c | 1 | 2 |
| 4 | 0x5e01e4 | 0x5e01f0 | 1 | 0 |
| 5 | 0x5e01e0 | 0x5e01f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e01cc\n0x5e01df"]
    BB1["Block 1\n0x5e01e0\n0x5e01e3"]
    BB2["Block 2\n0x5e01e4\n0x5e01f3"]
    BB3["Block 3\n0x5e01f4\n0x5e0203"]
    BB4["Block 4\n0x5e0204\n0x5e0207"]
    BB5["Block 5\n0x5e0208\n0x5e021f"]
    BB6["Block 6\n0x5e0220\n0x5e0223"]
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
| 0 | 0x5e01cc | 0x5e01df | 5 |
| 1 | 0x5e01e0 | 0x5e01e3 | 1 |
| 2 | 0x5e01e4 | 0x5e01f3 | 4 |
| 3 | 0x5e01f4 | 0x5e0203 | 4 |
| 4 | 0x5e0204 | 0x5e0207 | 1 |
| 5 | 0x5e0208 | 0x5e021f | 6 |
| 6 | 0x5e0220 | 0x5e0223 | 1 |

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
| parameter | this | CPad * |
| parameter | bCheckWidget | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |

## Call Graph

```mermaid
flowchart LR
    GroupControlBackJustDown["GroupControlBackJustDown"]
    GroupControlBackJustDown_caller["GroupControlBackJustDown"]
    GroupControlBackJustDown_caller --> GroupControlBackJustDown
    IsReleased_callee["IsReleased"]
    GroupControlBackJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GroupControlBackJustDown` | `CPad` | `0x31c5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5e0218` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3a0` | — | — | DATA | No | Yes |
| `0x31c5ec` | CPad::GroupControlBackJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d28` | — | — | INDIRECTION | No | Yes |
| `0x8d1518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GroupControlBackJustDown | CPad | WRITE | Yes | Yes |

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

