# Function: `SetOffsetPos`

> **Qualified Name:** `FxSystem_c::SetOffsetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f130` |
| **Signature** | `void SetOffsetPos(FxSystem_c * this, RwV3d * pos)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f130` .. `0x32f13f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f130
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetOffsetPos(FxSystem_c * this, RwV3d * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetOffsetPos @ 0x53f67c | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::SetOffsetPos(FxSystem_c *this,RwV3d *pos)

{
  SetOffsetPos(this,pos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f13c` | **CALL** | `` | `(ram, 0x53f67c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | RwV3d * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f130 | — |
| stmt_0 | StmtNode | call | 0x32f13c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f67c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f13c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f13c | (ram, 0x53f67c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53f67c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f13c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f130\n0x32f13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f130 | 0x32f13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f130\n0x32f13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f130 | 0x32f13f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | RwV3d * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f67c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetOffsetPos["SetOffsetPos"]
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> SetOffsetPos
    PreRender_caller["PreRender"]
    PreRender_caller --> SetOffsetPos
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> SetOffsetPos
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> SetOffsetPos
    DoPlaneGunFireFX_caller["DoPlaneGunFireFX"]
    DoPlaneGunFireFX_caller --> SetOffsetPos
    SetOffsetPos_callee["SetOffsetPos"]
    SetOffsetPos -->|"call"| SetOffsetPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetOffsetPos` | `FxSystem_c` | `0x53f67c` | `0x32f13c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3d5c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c2d8` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c314` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78106c` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b854` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8c0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b928` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b98c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3d38` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3e5c` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxSystem_c::SetOffsetPos | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

