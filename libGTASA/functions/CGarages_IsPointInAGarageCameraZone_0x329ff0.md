# Function: `IsPointInAGarageCameraZone`

> **Qualified Name:** `CGarages::IsPointInAGarageCameraZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ff0` |
| **Signature** | `bool IsPointInAGarageCameraZone(CVector Coors)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ff0` .. `0x329fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ff0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsPointInAGarageCameraZone(CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointInAGarageCameraZone @ 0x4da0e8 | CGarages
 * TYPE: bool | bool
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
 */

bool CGarages::IsPointInAGarageCameraZone(CVector Coors)

{
  bool bVar1;
  
  bVar1 = IsPointInAGarageCameraZone(Coors);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329ffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4da0e8, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x329ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x329ffc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ff0 | — |
| stmt_0 | StmtNode | call | 0x329ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4da0e8, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x329ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x329ffc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329ffc | (register, 0x4000, 1) = (ram, 0x4da0e8, 8)((VARIABLE, 0x0, 12)) | (register, 0x4000, 1) | (ram, 0x4da0e8, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x329ffc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x329ffc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ff0\n0x329ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ff0 | 0x329ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ff0\n0x329fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ff0 | 0x329fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da0e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointInAGarageCameraZone["IsPointInAGarageCameraZone"]
    CamControl_caller["CamControl"]
    CamControl_caller --> IsPointInAGarageCameraZone
    IsPointInAGarageCameraZone_callee["IsPointInAGarageCameraZone"]
    IsPointInAGarageCameraZone -->|"call"| IsPointInAGarageCameraZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointInAGarageCameraZone` | `CGarages` | `0x4da0e8` | `0x329ffc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b652c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6a78` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGarages::IsPointInAGarageCameraZone | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

