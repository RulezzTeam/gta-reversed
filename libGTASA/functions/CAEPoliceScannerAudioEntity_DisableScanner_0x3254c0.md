# Function: `DisableScanner`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::DisableScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3254c0` |
| **Signature** | `void DisableScanner(Bool8 bCurtail, Bool8 bInstantCurtail)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3254c0` .. `0x3254cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3254c0
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void DisableScanner(Bool8 bCurtail, Bool8 bInstantCurtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableScanner @ 0x57afb8 | CAEPoliceScannerAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void CAEPoliceScannerAudioEntity::DisableScanner(Bool8 bCurtail,Bool8 bInstantCurtail)

{
  DisableScanner(bCurtail,bInstantCurtail);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3254cc` | **CALL** | `` | `(ram, 0x57afb8, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3254cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInstantCurtail | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bCurtail | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInstantCurtail | typedef Bool8 uchar | 1 |
| bCurtail | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3254c0 | — |
| stmt_0 | StmtNode | call | 0x3254cc | 0 |
| expr_1 | ExprNode | None (ram, 0x57afb8, 8), (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3254cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3254cc | (ram, 0x57afb8, 8)((register, 0x4000, 1), (register, 0x4008, 1)) |  | (ram, 0x57afb8, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x3254cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3254c0\n0x3254cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3254c0 | 0x3254cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3254c0\n0x3254cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3254c0 | 0x3254cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInstantCurtail | typedef Bool8 uchar |
| parameter | bCurtail | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57afb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableScanner["DisableScanner"]
    DisablePoliceScanner_caller["DisablePoliceScanner"]
    DisablePoliceScanner_caller --> DisableScanner
    DisableScanner_callee["DisableScanner"]
    DisableScanner -->|"call"| DisableScanner_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisablePoliceScanner` | `CAudioEngine` | `0x59bad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableScanner` | `CAEPoliceScannerAudioEntity` | `0x57afb8` | `0x3254cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59bad8` | CAudioEngine::DisablePoliceScanner | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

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
