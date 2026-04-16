# Function: `SetSpeedOfTopNode`

> **Qualified Name:** `CRopes::SetSpeedOfTopNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329b90` |
| **Signature** | `void SetSpeedOfTopNode(UInt32 ID, CVector Speed)` |
| **Return Type** | `void` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329b90` .. `0x329b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329b90
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: void SetSpeedOfTopNode(UInt32 ID, CVector Speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSpeedOfTopNode @ 0x5f9fc4 | CRopes
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CRopes::SetSpeedOfTopNode(UInt32 ID,CVector Speed)

{
  SetSpeedOfTopNode(ID,Speed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329b9c` | **CALL** | `` | `(ram, 0x5f9fc4, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x329b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Speed | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Speed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ID | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329b90 | — |
| stmt_0 | StmtNode | call | 0x329b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f9fc4, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x329b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329b9c | (ram, 0x5f9fc4, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x5f9fc4, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x329b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b90\n0x329b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329b90 | 0x329b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b90\n0x329b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329b90 | 0x329b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Speed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f9fc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSpeedOfTopNode["SetSpeedOfTopNode"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetSpeedOfTopNode
    SetSpeedOfTopNode_callee["SetSpeedOfTopNode"]
    SetSpeedOfTopNode -->|"call"| SetSpeedOfTopNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CHeli` | `0x793978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSpeedOfTopNode` | `CRopes` | `0x5f9fc4` | `0x329b9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793b40` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CRopes::SetSpeedOfTopNode | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

