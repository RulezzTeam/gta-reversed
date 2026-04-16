# Function: `CycleCameraModeDownJustDown`

> **Qualified Name:** `CPad::CycleCameraModeDownJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de498` |
| **Signature** | `bool CycleCameraModeDownJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5de498` .. `0x5de4a7` |

## Function Metadata

**Comment:**

Pad.cpp:3170
DWARF DIE: a14cdb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CycleCameraModeDownJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de498
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool CycleCameraModeDownJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:3170
   DWARF DIE: a14cdb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CycleCameraModeDownJustDown(CPad * this) */

bool __thiscall CPad::CycleCameraModeDownJustDown(CPad *this)

{
  bool bVar1;
  
  bVar1 = CTouchInterface::IsReleased(WIDGET_CAM_TOGGLE,(CVector2D *)0x0,1);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de4a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x12, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x5de4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5de4a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 3 | 8 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de498 | — |
| stmt_0 | StmtNode | call | 0x5de4a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x12, 4), (const, 0x0, 8), ... | — | — |
| stmt_2 | StmtNode | return | 0x5de4a4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de4a4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de4a4 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x12, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x12, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 1 | 0x5de4a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5de4a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5de498\n0x5de4a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de498 | 0x5de4a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5de498\n0x5de4a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de498 | 0x5de4a7 | 4 |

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
    CycleCameraModeDownJustDown["CycleCameraModeDownJustDown"]
    CycleCameraModeDownJustDown_caller["CycleCameraModeDownJustDown"]
    CycleCameraModeDownJustDown_caller --> CycleCameraModeDownJustDown
    IsReleased_callee["IsReleased"]
    CycleCameraModeDownJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CycleCameraModeDownJustDown` | `CPad` | `0x31f0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de4a4` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940920` | — | — | DATA | No | Yes |
| `0x31f0ec` | CPad::CycleCameraModeDownJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878be8` | — | — | INDIRECTION | No | Yes |
| `0x8d1028` | — | — | DATA | No | Yes |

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

