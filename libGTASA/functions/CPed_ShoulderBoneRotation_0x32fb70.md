# Function: `ShoulderBoneRotation`

> **Qualified Name:** `CPed::ShoulderBoneRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fb70` |
| **Signature** | `void ShoulderBoneRotation(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fb70` .. `0x32fb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fb70
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ShoulderBoneRotation(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShoulderBoneRotation @ 0x69bf84 | CPed
 * TYPE: RpClump * | RpClump
 */

void CPed::ShoulderBoneRotation(RpClump *pClump)

{
  ShoulderBoneRotation(pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fb7c` | **CALL** | `` | `(ram, 0x69bf84, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fb7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fb70 | — |
| stmt_0 | StmtNode | call | 0x32fb7c | 0 |
| expr_1 | ExprNode | None (ram, 0x69bf84, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fb7c | (ram, 0x69bf84, 8)((register, 0x4000, 8)) |  | (ram, 0x69bf84, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fb7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb70\n0x32fb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fb70 | 0x32fb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb70\n0x32fb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fb70 | 0x32fb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bf84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShoulderBoneRotation["ShoulderBoneRotation"]
    PreRender_caller["PreRender"]
    PreRender_caller --> ShoulderBoneRotation
    ShoulderBoneRotation_callee["ShoulderBoneRotation"]
    ShoulderBoneRotation -->|"call"| ShoulderBoneRotation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CCutsceneObject` | `0x650f44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` | `0x32fb7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6510bc` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPed::ShoulderBoneRotation | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
