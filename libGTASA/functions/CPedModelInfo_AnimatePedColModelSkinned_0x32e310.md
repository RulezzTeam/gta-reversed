# Function: `AnimatePedColModelSkinned`

> **Qualified Name:** `CPedModelInfo::AnimatePedColModelSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e310` |
| **Signature** | `CColModel * AnimatePedColModelSkinned(CPedModelInfo * this, RpClump * pClump)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e310` .. `0x32e31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e310
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: CColModel * AnimatePedColModelSkinned(CPedModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnimatePedColModelSkinned @ 0x55d8d0 | CPedModelInfo
 * TYPE: CColModel * | CColModel
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: RpClump * | RpClump
 */

CColModel * __thiscall CPedModelInfo::AnimatePedColModelSkinned(CPedModelInfo *this,RpClump *pClump)

{
  CColModel *pCVar1;
  
  pCVar1 = AnimatePedColModelSkinned(this,pClump);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e31c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55d8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CColModel * | (register, 0x4000, 8) |
| this | CPedModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e310 | — |
| stmt_0 | StmtNode | call | 0x32e31c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55d8d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e31c | (register, 0x4000, 8) = (ram, 0x55d8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55d8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e31c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e310\n0x32e31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e310 | 0x32e31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e310\n0x32e31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e310 | 0x32e31f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d8d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnimatePedColModelSkinned["AnimatePedColModelSkinned"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> AnimatePedColModelSkinned
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> AnimatePedColModelSkinned
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> AnimatePedColModelSkinned
    AnimatePedColModelSkinned_callee["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned -->|"call"| AnimatePedColModelSkinned_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` | `0x32e31c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abbe0` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a220` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801fcc` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | DATA | Yes | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
