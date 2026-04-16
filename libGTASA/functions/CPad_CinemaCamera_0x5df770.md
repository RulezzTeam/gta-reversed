# Function: `CinemaCamera`

> **Qualified Name:** `CPad::CinemaCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df770` |
| **Signature** | `Int16 CinemaCamera(CPad * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5df770` .. `0x5df79b` |

## Function Metadata

**Comment:**

Pad.cpp:3934
DWARF DIE: a1641a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 CinemaCamera(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df770
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int16 CinemaCamera(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:3934
   DWARF DIE: a1641a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 CinemaCamera(CPad * this) */

Int16 __thiscall CPad::CinemaCamera(CPad *this)

{
  bool bVar1;
  Int16 IVar2;
  
  bVar1 = CTouchInterface::IsReleased(WIDGET_CAM_TOGGLE,(CVector2D *)0x0,1);
  IVar2 = 0x80;
  if (!bVar1) {
    IVar2 = 0;
  }
  return IVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df784` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x12, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x5df790` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5df790` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 3 | `0x5df790` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x5df790` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5df790` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 6 | `0x5df798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x5df798` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar2 | (unique, 0x3b200, 2) | ? | — | 47 | 61 | 14 |
| IVar2 | (unique, 0x3b200, 2) | ? | — | 60 | 61 | 1 |
| IVar2 | (register, 0x4040, 2) | ? | — | 59 | 61 | 2 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 64 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (unique, 0x3b200, 2) | 0x5df790 | COPY@0x5df798 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df770 | — |
| block_1 | BlockNode | B1 | 0x5df790 | — |
| block_2 | BlockNode | B2 | 0x5df790 | — |
| stmt_0 | StmtNode | call | 0x5df784 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x12, 4), (const, 0x0, 8), ... | — | — |
| stmt_2 | StmtNode | branch | 0x5df790 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df790 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 2) (const, 0x80, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5df790 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df790 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 2) (register, 0x4040, 2), (unique, 0x3b200, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df790 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5df798 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df798 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (unique, 0x3b200, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df784 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x12, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x12, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 1 | 0x5df790 | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 2 | 0x5df790 | (register, 0x4040, 2) = copy((const, 0x80, 2)) | (register, 0x4040, 2) | (const, 0x80, 2) | inferred |
| 3 | 0x5df790 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x5df790 | (unique, 0x3b200, 2) = phi((register, 0x4040, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4040, 2), (unique, 0x3b200, 2) | inferred |
| 5 | 0x5df790 | (unique, 0x10000009, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x5df798 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x5df798 | (register, 0x4000, 2) = copy((unique, 0x3b200, 2)) | (register, 0x4000, 2) | (unique, 0x3b200, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5df770\n0x5df790"]
    BB1["Block 1\n0x5df790\n0x5df790"]
    BB2["Block 2\n0x5df790\n0x5df798"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df770 | 0x5df790 | 0 | 2 |
| 1 | 0x5df790 | 0x5df790 | 1 | 1 |
| 2 | 0x5df790 | 0x5df798 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5df770\n0x5df79b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df770 | 0x5df79b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CinemaCamera["CinemaCamera"]
    CinemaCamera_caller["CinemaCamera"]
    CinemaCamera_caller --> CinemaCamera
    IsReleased_callee["IsReleased"]
    CinemaCamera -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CinemaCamera` | `CPad` | `0x330bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df784` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949688` | — | — | DATA | No | Yes |
| `0x330bbc` | CPad::CinemaCamera | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878cc8` | — | — | INDIRECTION | No | Yes |
| `0x8d1388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::CinemaCamera | CPad | WRITE | Yes | Yes |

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

