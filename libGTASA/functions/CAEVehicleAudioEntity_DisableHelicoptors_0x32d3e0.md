# Function: `DisableHelicoptors`

> **Qualified Name:** `CAEVehicleAudioEntity::DisableHelicoptors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d3e0` |
| **Signature** | `void DisableHelicoptors(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d3e0` .. `0x32d3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d3e0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void DisableHelicoptors(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableHelicoptors @ 0x589268 | CAEVehicleAudioEntity
 */

void CAEVehicleAudioEntity::DisableHelicoptors(void)

{
  DisableHelicoptors();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d3ec` | **CALL** | `` | `(ram, 0x589268, 8)` | Direct function call |
| 1 | `0x32d3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d3e0 | — |
| stmt_0 | StmtNode | call | 0x32d3ec | 0 |
| expr_1 | ExprNode | None (ram, 0x589268, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d3ec | (ram, 0x589268, 8)() |  | (ram, 0x589268, 8) | inferred |
| 1 | 0x32d3ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3e0\n0x32d3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d3e0 | 0x32d3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3e0\n0x32d3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d3e0 | 0x32d3ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x589268, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableHelicoptors["DisableHelicoptors"]
    DisableHelicoptors_callee["DisableHelicoptors"]
    DisableHelicoptors -->|"call"| DisableHelicoptors_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableHelicoptors` | `CAEVehicleAudioEntity` | `0x589268` | `0x32d3ec` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEVehicleAudioEntity::DisableHelicoptors | CAEVehicleAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
