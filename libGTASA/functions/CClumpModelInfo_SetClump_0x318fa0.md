# Function: `SetClump`

> **Qualified Name:** `CClumpModelInfo::SetClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318fa0` |
| **Signature** | `void SetClump(CClumpModelInfo * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318fa0` .. `0x318faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318fa0
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void SetClump(CClumpModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClump @ 0x55b7f8 | CClumpModelInfo
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpClump * | RpClump
 */

void __thiscall CClumpModelInfo::SetClump(CClumpModelInfo *this,RpClump *pClump)

{
  SetClump(this,pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318fac` | **CALL** | `` | `(ram, 0x55b7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x318fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318fa0 | — |
| stmt_0 | StmtNode | call | 0x318fac | 0 |
| expr_1 | ExprNode | None (ram, 0x55b7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x318fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318fac | (ram, 0x55b7f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55b7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x318fac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fa0\n0x318fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318fa0 | 0x318fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fa0\n0x318faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318fa0 | 0x318faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b7f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClump["SetClump"]
    SetClump_caller["SetClump"]
    SetClump_caller --> SetClump
    SetClump_caller["SetClump"]
    SetClump_caller --> SetClump
    SetClump_caller["SetClump"]
    SetClump_caller --> SetClump
    SetClump_callee["SetClump"]
    SetClump -->|"call"| SetClump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CPedModelInfo` | `0x55d514` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `SetClump` | `CWeaponModelInfo` | `0x560ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` | `0x318fac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d528` | CPedModelInfo::SetClump | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e1a0` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560bb0` | CWeaponModelInfo::SetClump | CWeaponModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CClumpModelInfo::SetClump | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
