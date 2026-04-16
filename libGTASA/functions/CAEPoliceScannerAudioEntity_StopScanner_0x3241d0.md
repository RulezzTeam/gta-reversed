# Function: `StopScanner`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::StopScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3241d0` |
| **Signature** | `void StopScanner(Bool8 bInstantStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3241d0` .. `0x3241df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3241d0
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void StopScanner(Bool8 bInstantStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopScanner @ 0x579afc | CAEPoliceScannerAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void CAEPoliceScannerAudioEntity::StopScanner(Bool8 bInstantStop)

{
  StopScanner(bInstantStop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3241dc` | **CALL** | `` | `(ram, 0x579afc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3241dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInstantStop | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInstantStop | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3241d0 | — |
| stmt_0 | StmtNode | call | 0x3241dc | 0 |
| expr_1 | ExprNode | None (ram, 0x579afc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3241dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3241dc | (ram, 0x579afc, 8)((register, 0x4000, 1)) |  | (ram, 0x579afc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3241dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241d0\n0x3241dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3241d0 | 0x3241dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241d0\n0x3241df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3241d0 | 0x3241df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInstantStop | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x579afc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopScanner["StopScanner"]
    StopPoliceScanner_caller["StopPoliceScanner"]
    StopPoliceScanner_caller --> StopScanner
    StopScanner_callee["StopScanner"]
    StopScanner -->|"call"| StopScanner_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopPoliceScanner` | `CAudioEngine` | `0x59bae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopScanner` | `CAEPoliceScannerAudioEntity` | `0x579afc` | `0x3241dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59bae4` | CAudioEngine::StopPoliceScanner | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
