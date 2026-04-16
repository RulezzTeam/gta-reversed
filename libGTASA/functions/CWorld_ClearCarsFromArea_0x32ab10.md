# Function: `ClearCarsFromArea`

> **Qualified Name:** `CWorld::ClearCarsFromArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab10` |
| **Signature** | `void ClearCarsFromArea(CWorld * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab10` .. `0x32ab1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab10
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearCarsFromArea(CWorld * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearCarsFromArea @ 0x611348 | CWorld
 * TYPE: float | float
 * TYPE: CWorld * | CWorld
 */

void __thiscall
CWorld::ClearCarsFromArea
          (CWorld *this,float MinX,float MinY,float MinZ,float MaxX,float MaxY,float MaxZ)

{
  ClearCarsFromArea(this,MinX,MinY,MinZ,MaxX,MaxY,MaxZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab1c` | **CALL** | `` | `(ram, 0x611348, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32ab1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | float | 1 |
| this | CWorld * | 1 |
| MinZ | float | 1 |
| MinY | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| MaxZ | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab10 | — |
| stmt_0 | StmtNode | call | 0x32ab1c | 0 |
| expr_1 | ExprNode | None (ram, 0x611348, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ab1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab1c | (ram, 0x611348, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x611348, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32ab1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab10\n0x32ab1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab10 | 0x32ab1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab10\n0x32ab1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab10 | 0x32ab1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | float |
| parameter | this | CWorld * |
| parameter | MinZ | float |
| parameter | MinY | float |
| parameter | MaxY | float |
| parameter | MaxX | float |
| parameter | MaxZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611348, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCarsFromArea["ClearCarsFromArea"]
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> ClearCarsFromArea
    ClearCarsFromArea_callee["ClearCarsFromArea"]
    ClearCarsFromArea -->|"call"| ClearCarsFromArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearCarsFromArea` | `CWorld` | `0x611348` | `0x32ab1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x514e94` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWorld::ClearCarsFromArea | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

