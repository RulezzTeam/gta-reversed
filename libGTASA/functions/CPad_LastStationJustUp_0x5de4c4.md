# Function: `LastStationJustUp`

> **Qualified Name:** `CPad::LastStationJustUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de4c4` |
| **Signature** | `bool LastStationJustUp(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5de4c4` .. `0x5de4df` |

## Function Metadata

**Comment:**

Pad.cpp:3191
DWARF DIE: a14d27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool LastStationJustUp(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de4c4
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool LastStationJustUp(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSwipedLeft @ 0x319a40 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:3191
   DWARF DIE: a14d27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool LastStationJustUp(CPad * this) */

bool __thiscall CPad::LastStationJustUp(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  bVar1 = CTouchInterface::IsSwipedLeft(WIDGET_SWIPE_RADIO,1);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de4c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de4c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de4c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5de4c8` | **CBRANCH** | `` | `(ram, 0x5de4d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5de4d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5de4d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5de4dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a40, 8), (const, 0xa6, 4), (const, 0x1, 4)` | Direct function call |
| 7 | `0x5de4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5de4dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 18 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de4c4 | — |
| block_1 | BlockNode | B1 | 0x5de4d4 | — |
| block_2 | BlockNode | B2 | 0x5de4cc | — |
| stmt_0 | StmtNode | load | 0x5de4c4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de4c4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de4c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5de4c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5de4d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5de4d0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5de4d0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5de4dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x319a40, 8), (const, 0xa6, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | return | 0x5de4dc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5de4dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de4c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de4c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de4c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5de4c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5de4d4, 1) |  | (ram, 0x5de4d4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5de4d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5de4d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5de4dc | (register, 0x4000, 1) = (ram, 0x319a40, 8)((const, 0xa6, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x319a40, 8), (const, 0xa6, 4), (const, 0x1, 4) | inferred |
| 7 | 0x5de4dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5de4dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5de4c4\n0x5de4c8"]
    BB1["Block 1\n0x5de4d4\n0x5de4dc"]
    BB2["Block 2\n0x5de4cc\n0x5de4d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de4c4 | 0x5de4c8 | 0 | 2 |
| 1 | 0x5de4d4 | 0x5de4dc | 1 | 0 |
| 2 | 0x5de4cc | 0x5de4d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5de4c4\n0x5de4cb"]
    BB1["Block 1\n0x5de4cc\n0x5de4d3"]
    BB2["Block 2\n0x5de4d4\n0x5de4df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de4c4 | 0x5de4cb | 2 |
| 1 | 0x5de4cc | 0x5de4d3 | 2 |
| 2 | 0x5de4d4 | 0x5de4df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319a40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LastStationJustUp["LastStationJustUp"]
    LastStationJustUp_caller["LastStationJustUp"]
    LastStationJustUp_caller --> LastStationJustUp
    IsSwipedLeft_callee["IsSwipedLeft"]
    LastStationJustUp -->|"call"| IsSwipedLeft_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LastStationJustUp` | `CPad` | `0x319e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSwipedLeft` | `CTouchInterface` | `0x319a40` | `0x5de4dc` | No | Yes | IsSwipedLeft |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfe0` | — | — | DATA | No | Yes |
| `0x319e6c` | CPad::LastStationJustUp | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878bf8` | — | — | INDIRECTION | No | Yes |
| `0x8d1058` | — | — | DATA | No | Yes |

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

