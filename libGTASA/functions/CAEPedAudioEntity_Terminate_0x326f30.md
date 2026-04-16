# Function: `Terminate`

> **Qualified Name:** `CAEPedAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f30` |
| **Signature** | `void Terminate(CAEPedAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f30` .. `0x326f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f30
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void Terminate(CAEPedAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x574ef4 | CAEPedAudioEntity
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAEPedAudioEntity::Terminate(CAEPedAudioEntity *this)

{
  Terminate(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f3c` | **CALL** | `` | `(ram, 0x574ef4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEPedAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326f30 | — |
| stmt_0 | StmtNode | call | 0x326f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x574ef4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f3c | (ram, 0x574ef4, 8)((register, 0x4000, 8)) |  | (ram, 0x574ef4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f30\n0x326f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f30 | 0x326f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f30\n0x326f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f30 | 0x326f3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x574ef4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    _CPed_caller["~CPed"]
    _CPed_caller --> Terminate
    Terminate_callee["Terminate"]
    Terminate -->|"call"| Terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEPedAudioEntity` | `0x574ef4` | `0x326f3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695550` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
