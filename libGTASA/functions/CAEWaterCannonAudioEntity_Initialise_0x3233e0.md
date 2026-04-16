# Function: `Initialise`

> **Qualified Name:** `CAEWaterCannonAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3233e0` |
| **Signature** | `void Initialise(CAEWaterCannonAudioEntity * this, CWaterCannon * pWaterCannon)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3233e0` .. `0x3233ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3233e0
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void Initialise(CAEWaterCannonAudioEntity * this, CWaterCannon * pWaterCannon)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x596dd4 | CAEWaterCannonAudioEntity
 * TYPE: CWaterCannon * | CWaterCannon
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

void __thiscall
CAEWaterCannonAudioEntity::Initialise(CAEWaterCannonAudioEntity *this,CWaterCannon *pWaterCannon)

{
  Initialise(this,pWaterCannon);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3233ec` | **CALL** | `` | `(ram, 0x596dd4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3233ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pWaterCannon | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWaterCannon | CWaterCannon * | 1 |
| this | CAEWaterCannonAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3233e0 | — |
| stmt_0 | StmtNode | call | 0x3233ec | 0 |
| expr_1 | ExprNode | None (ram, 0x596dd4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3233ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3233ec | (ram, 0x596dd4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x596dd4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3233ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233e0\n0x3233ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3233e0 | 0x3233ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233e0\n0x3233ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3233e0 | 0x3233ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWaterCannon | CWaterCannon * |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x596dd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Init_caller["Init"]
    Init_caller --> Initialise
    UpdateOne_caller["UpdateOne"]
    UpdateOne_caller --> Initialise
    Init_caller["Init"]
    Init_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CWaterCannon` | `0x7ef4d0` |
| `UpdateOne` | `CWaterCannons` | `0x7f032c` |
| `Init` | `CWaterCannons` | `0x7f01f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x596dd4` | `0x3233ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f0278` | CWaterCannons::Init | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f02d4` | CWaterCannons::Init | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0490` | CWaterCannons::UpdateOne | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef530` | CWaterCannon::Init | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0328` | CWaterCannons::Init | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEWaterCannonAudioEntity::Initialise | CAEWaterCannonAudioEntity | DATA | Yes | Yes |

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
