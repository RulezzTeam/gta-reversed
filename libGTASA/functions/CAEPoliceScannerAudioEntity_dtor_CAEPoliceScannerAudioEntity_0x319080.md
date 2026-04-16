# Function: `~CAEPoliceScannerAudioEntity`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319080` |
| **Signature** | `void ~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319080` .. `0x31908f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319080
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void ~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEPoliceScannerAudioEntity @ 0x5799c8 | CAEPoliceScannerAudioEntity
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
 */

void __thiscall
CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity *this)

{
  ~CAEPoliceScannerAudioEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31908c` | **CALL** | `` | `(ram, 0x5799c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31908c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEPoliceScannerAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319080 | — |
| stmt_0 | StmtNode | call | 0x31908c | 0 |
| expr_1 | ExprNode | None (ram, 0x5799c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31908c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31908c | (ram, 0x5799c8, 8)((register, 0x4000, 8)) |  | (ram, 0x5799c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31908c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319080\n0x31908c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319080 | 0x31908c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319080\n0x31908f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319080 | 0x31908f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPoliceScannerAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5799c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEPoliceScannerAudioEntity["~CAEPoliceScannerAudioEntity"]
    _CPlayerPedData_caller["~CPlayerPedData"]
    _CPlayerPedData_caller --> _CAEPoliceScannerAudioEntity
    DeAllocateData_caller["DeAllocateData"]
    DeAllocateData_caller --> _CAEPoliceScannerAudioEntity
    _CAEPoliceScannerAudioEntity_callee["~CAEPoliceScannerAudioEntity"]
    _CAEPoliceScannerAudioEntity -->|"call"| _CAEPoliceScannerAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlayerPedData` | `CPlayerPedData` | `0x5f125c` |
| `DeAllocateData` | `CPlayerPedData` | `0x5f131c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x5799c8` | `0x31908c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f1278` | CPlayerPedData::~CPlayerPedData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1338` | CPlayerPedData::DeAllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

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
