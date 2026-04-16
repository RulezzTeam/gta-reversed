# Function: `CraneReleaseJustDown`

> **Qualified Name:** `CPad::CraneReleaseJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd4c0` |
| **Signature** | `int16 CraneReleaseJustDown(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5dd4c0` .. `0x5dd4f3` |

## Function Metadata

**Comment:**

Pad.cpp:2734
DWARF DIE: a128f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 CraneReleaseJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd4c0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 CraneReleaseJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:2734
   DWARF DIE: a128f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 CraneReleaseJustDown(CPad * this) */

int16 __thiscall CPad::CraneReleaseJustDown(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  bVar1 = CTouchInterface::IsReleased(WIDGET_DROP_CRANE,(CVector2D *)0x0,2);
  return (int16)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd4c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd4c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd4c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dd4c4` | **CBRANCH** | `` | `(ram, 0x5dd4d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x5dd4cc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x5dd4e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xe, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 7 | `0x5dd4f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 8 | `0x5dd4f0` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 40 | 18 |
| this | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd4c0 | — |
| block_1 | BlockNode | B1 | 0x5dd4d0 | — |
| block_2 | BlockNode | B2 | 0x5dd4c8 | — |
| stmt_0 | StmtNode | load | 0x5dd4c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd4c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd4c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd4c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd4d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd4cc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd4cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | call | 0x5dd4e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xe, 4), (const, 0x0, 8), (... | — | — |
| stmt_14 | StmtNode | return | 0x5dd4f0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd4f0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd4c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd4c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd4c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd4c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd4d0, 1) |  | (ram, 0x5dd4d0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd4cc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x5dd4cc | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x5dd4e4 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xe, 4), (const, 0x0, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xe, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 7 | 0x5dd4f0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 8 | 0x5dd4f0 | (register, 0x4000, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 2) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd4c0\n0x5dd4c4"]
    BB1["Block 1\n0x5dd4d0\n0x5dd4f0"]
    BB2["Block 2\n0x5dd4c8\n0x5dd4cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd4c0 | 0x5dd4c4 | 0 | 2 |
| 1 | 0x5dd4d0 | 0x5dd4f0 | 1 | 0 |
| 2 | 0x5dd4c8 | 0x5dd4cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd4c0\n0x5dd4c7"]
    BB1["Block 1\n0x5dd4c8\n0x5dd4cf"]
    BB2["Block 2\n0x5dd4d0\n0x5dd4f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd4c0 | 0x5dd4c7 | 2 |
| 1 | 0x5dd4c8 | 0x5dd4cf | 2 |
| 2 | 0x5dd4d0 | 0x5dd4f3 | 9 |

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
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CraneReleaseJustDown["CraneReleaseJustDown"]
    CraneReleaseJustDown_caller["CraneReleaseJustDown"]
    CraneReleaseJustDown_caller --> CraneReleaseJustDown
    IsReleased_callee["IsReleased"]
    CraneReleaseJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CraneReleaseJustDown` | `CPad` | `0x3205b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dd4e4` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941388` | — | — | DATA | No | Yes |
| `0x3205bc` | CPad::CraneReleaseJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b48` | — | — | INDIRECTION | No | Yes |
| `0x8d0db0` | — | — | DATA | No | Yes |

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

