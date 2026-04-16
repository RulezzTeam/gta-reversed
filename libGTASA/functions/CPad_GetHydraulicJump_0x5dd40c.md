# Function: `GetHydraulicJump`

> **Qualified Name:** `CPad::GetHydraulicJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd40c` |
| **Signature** | `bool GetHydraulicJump(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5dd40c` .. `0x5dd42b` |

## Function Metadata

**Comment:**

Pad.cpp:2633
DWARF DIE: a12859
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetHydraulicJump(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd40c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetHydraulicJump(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:2633
   DWARF DIE: a12859
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetHydraulicJump(CPad * this) */

bool __thiscall CPad::GetHydraulicJump(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  bVar1 = CTouchInterface::IsReleased(WIDGET_HYDRAULICS,(CVector2D *)0x0,1);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd40c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd40c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd410` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dd410` | **CBRANCH** | `` | `(ram, 0x5dd41c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5dd418` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dd428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x5dd428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5dd428` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 14 | 21 | 7 |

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
| block_0 | BlockNode | B0 | 0x5dd40c | — |
| block_1 | BlockNode | B1 | 0x5dd41c | — |
| block_2 | BlockNode | B2 | 0x5dd414 | — |
| stmt_0 | StmtNode | load | 0x5dd40c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd40c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd410 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd410 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd41c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd418 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd418 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5dd428 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xc, 4), (const, 0x0, 8), (... | — | — |
| stmt_14 | StmtNode | return | 0x5dd428 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd428 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd40c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd40c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd410 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd410 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd41c, 1) |  | (ram, 0x5dd41c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd418 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5dd418 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5dd428 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 7 | 0x5dd428 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5dd428 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd40c\n0x5dd410"]
    BB1["Block 1\n0x5dd41c\n0x5dd428"]
    BB2["Block 2\n0x5dd414\n0x5dd418"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd40c | 0x5dd410 | 0 | 2 |
| 1 | 0x5dd41c | 0x5dd428 | 1 | 0 |
| 2 | 0x5dd414 | 0x5dd418 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd40c\n0x5dd413"]
    BB1["Block 1\n0x5dd414\n0x5dd41b"]
    BB2["Block 2\n0x5dd41c\n0x5dd42b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd40c | 0x5dd413 | 2 |
| 1 | 0x5dd414 | 0x5dd41b | 2 |
| 2 | 0x5dd41c | 0x5dd42b | 4 |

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
    GetHydraulicJump["GetHydraulicJump"]
    GetHydraulicJump_caller["GetHydraulicJump"]
    GetHydraulicJump_caller --> GetHydraulicJump
    IsReleased_callee["IsReleased"]
    GetHydraulicJump -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHydraulicJump` | `CPad` | `0x32db80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dd428` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e70` | — | — | DATA | No | Yes |
| `0x32db8c` | CPad::GetHydraulicJump | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b28` | — | — | INDIRECTION | No | Yes |
| `0x8d0d40` | — | — | DATA | No | Yes |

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

