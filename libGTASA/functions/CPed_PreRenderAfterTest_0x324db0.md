# Function: `PreRenderAfterTest`

> **Qualified Name:** `CPed::PreRenderAfterTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324db0` |
| **Signature** | `void PreRenderAfterTest(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324db0` .. `0x324dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324db0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void PreRenderAfterTest(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderAfterTest @ 0x69c254 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::PreRenderAfterTest(CPed *this)

{
  PreRenderAfterTest(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324dbc` | **CALL** | `` | `(ram, 0x69c254, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324db0 | — |
| stmt_0 | StmtNode | call | 0x324dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x69c254, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324dbc | (ram, 0x69c254, 8)((register, 0x4000, 8)) |  | (ram, 0x69c254, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324db0\n0x324dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324db0 | 0x324dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324db0\n0x324dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324db0 | 0x324dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69c254, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderAfterTest["PreRenderAfterTest"]
    PreRenderDriverAndPassengers_caller["PreRenderDriverAndPassengers"]
    PreRenderDriverAndPassengers_caller --> PreRenderAfterTest
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderAfterTest -->|"call"| PreRenderAfterTest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderDriverAndPassengers` | `CVehicle` | `0x7a5d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` | `0x324dbc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d78` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5d90` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5da8` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5dc0` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5dd8` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5df0` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5e08` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5e20` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5e40` | CVehicle::PreRenderDriverAndPassengers | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::PreRenderAfterTest | CPed | DATA | Yes | Yes |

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
