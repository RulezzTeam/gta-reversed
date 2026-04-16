# Function: `EnableScanner`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::EnableScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326980` |
| **Signature** | `void EnableScanner(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326980` .. `0x32698f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326980
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void EnableScanner(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnableScanner @ 0x57b0dc | CAEPoliceScannerAudioEntity
 */

void CAEPoliceScannerAudioEntity::EnableScanner(void)

{
  EnableScanner();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32698c` | **CALL** | `` | `(ram, 0x57b0dc, 8)` | Direct function call |
| 1 | `0x32698c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326980 | — |
| stmt_0 | StmtNode | call | 0x32698c | 0 |
| expr_1 | ExprNode | None (ram, 0x57b0dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32698c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32698c | (ram, 0x57b0dc, 8)() |  | (ram, 0x57b0dc, 8) | inferred |
| 1 | 0x32698c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326980\n0x32698c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326980 | 0x32698c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326980\n0x32698f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326980 | 0x32698f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57b0dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableScanner["EnableScanner"]
    EnableScanner_callee["EnableScanner"]
    EnableScanner -->|"call"| EnableScanner_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnableScanner` | `CAEPoliceScannerAudioEntity` | `0x57b0dc` | `0x32698c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59badc` | CAudioEngine::EnablePoliceScanner | CAudioEngine | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEPoliceScannerAudioEntity::EnableScanner | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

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
