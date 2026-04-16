# Function: `Service`

> **Qualified Name:** `CAECollisionAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c270` |
| **Signature** | `void Service(CAECollisionAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c270` .. `0x32c27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c270
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void Service(CAECollisionAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x56f9c8 | CAECollisionAudioEntity
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

void __thiscall CAECollisionAudioEntity::Service(CAECollisionAudioEntity *this)

{
  Service(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c27c` | **CALL** | `` | `(ram, 0x56f9c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAECollisionAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c270 | — |
| stmt_0 | StmtNode | call | 0x32c27c | 0 |
| expr_1 | ExprNode | None (ram, 0x56f9c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c27c | (ram, 0x56f9c8, 8)((register, 0x4000, 8)) |  | (ram, 0x56f9c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c27c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c270\n0x32c27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c270 | 0x32c27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c270\n0x32c27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c270 | 0x32c27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f9c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x59a900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAECollisionAudioEntity` | `0x56f9c8` | `0x32c27c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aa34` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAECollisionAudioEntity::Service | CAECollisionAudioEntity | DATA | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
