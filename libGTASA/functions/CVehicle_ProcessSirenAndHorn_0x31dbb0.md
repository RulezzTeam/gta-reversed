# Function: `ProcessSirenAndHorn`

> **Qualified Name:** `CVehicle::ProcessSirenAndHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dbb0` |
| **Signature** | `void ProcessSirenAndHorn(CVehicle * this, bool bHornAvailable)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dbb0` .. `0x31dbbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dbb0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessSirenAndHorn(CVehicle * this, bool bHornAvailable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessSirenAndHorn @ 0x7b4104 | CVehicle
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::ProcessSirenAndHorn(CVehicle *this,bool bHornAvailable)

{
  ProcessSirenAndHorn(this,bHornAvailable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dbbc` | **CALL** | `` | `(ram, 0x7b4104, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31dbbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHornAvailable | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bHornAvailable | bool | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dbb0 | — |
| stmt_0 | StmtNode | call | 0x31dbbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7b4104, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31dbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dbbc | (ram, 0x7b4104, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7b4104, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31dbbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dbb0\n0x31dbbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dbb0 | 0x31dbbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dbb0\n0x31dbbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dbb0 | 0x31dbbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bHornAvailable | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4104, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessSirenAndHorn["ProcessSirenAndHorn"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessSirenAndHorn
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessSirenAndHorn
    ProcessSirenAndHorn_callee["ProcessSirenAndHorn"]
    ProcessSirenAndHorn -->|"call"| ProcessSirenAndHorn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessSirenAndHorn` | `CVehicle` | `0x7b4104` | `0x31dbbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775948` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784d48` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::ProcessSirenAndHorn | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
