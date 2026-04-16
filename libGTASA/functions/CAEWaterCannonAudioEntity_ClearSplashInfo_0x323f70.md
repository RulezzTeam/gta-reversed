# Function: `ClearSplashInfo`

> **Qualified Name:** `CAEWaterCannonAudioEntity::ClearSplashInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f70` |
| **Signature** | `void ClearSplashInfo(CAEWaterCannonAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f70` .. `0x323f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f70
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void ClearSplashInfo(CAEWaterCannonAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSplashInfo @ 0x596dec | CAEWaterCannonAudioEntity
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

void __thiscall CAEWaterCannonAudioEntity::ClearSplashInfo(CAEWaterCannonAudioEntity *this)

{
  ClearSplashInfo(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f7c` | **CALL** | `` | `(ram, 0x596dec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEWaterCannonAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323f70 | — |
| stmt_0 | StmtNode | call | 0x323f7c | 0 |
| expr_1 | ExprNode | None (ram, 0x596dec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f7c | (ram, 0x596dec, 8)((register, 0x4000, 8)) |  | (ram, 0x596dec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323f7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f70\n0x323f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f70 | 0x323f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f70\n0x323f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f70 | 0x323f7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x596dec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSplashInfo["ClearSplashInfo"]
    Render_caller["Render"]
    Render_caller --> ClearSplashInfo
    ClearSplashInfo_callee["ClearSplashInfo"]
    ClearSplashInfo -->|"call"| ClearSplashInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWaterCannon` | `0x7efad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSplashInfo` | `CAEWaterCannonAudioEntity` | `0x596dec` | `0x323f7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7efbb8` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEWaterCannonAudioEntity::ClearSplashInfo | CAEWaterCannonAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
