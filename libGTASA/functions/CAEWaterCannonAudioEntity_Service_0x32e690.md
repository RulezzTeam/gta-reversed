# Function: `Service`

> **Qualified Name:** `CAEWaterCannonAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e690` |
| **Signature** | `void Service(CAEWaterCannonAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e690` .. `0x32e69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e690
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void Service(CAEWaterCannonAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x596fb4 | CAEWaterCannonAudioEntity
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

void __thiscall CAEWaterCannonAudioEntity::Service(CAEWaterCannonAudioEntity *this)

{
  Service(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e69c` | **CALL** | `` | `(ram, 0x596fb4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e690 | — |
| stmt_0 | StmtNode | call | 0x32e69c | 0 |
| expr_1 | ExprNode | None (ram, 0x596fb4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e69c | (ram, 0x596fb4, 8)((register, 0x4000, 8)) |  | (ram, 0x596fb4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e69c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e690\n0x32e69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e690 | 0x32e69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e690\n0x32e69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e690 | 0x32e69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x596fb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Update_caller["Update"]
    Update_caller --> Service
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWaterCannons` | `0x7f04cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEWaterCannonAudioEntity` | `0x596fb4` | `0x32e69c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f04e4` | CWaterCannons::Update | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0504` | CWaterCannons::Update | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0520` | CWaterCannons::Update | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | DATA | Yes | Yes |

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
