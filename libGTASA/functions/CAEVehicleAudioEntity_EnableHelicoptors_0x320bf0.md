# Function: `EnableHelicoptors`

> **Qualified Name:** `CAEVehicleAudioEntity::EnableHelicoptors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320bf0` |
| **Signature** | `void EnableHelicoptors(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320bf0` .. `0x320bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320bf0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void EnableHelicoptors(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnableHelicoptors @ 0x58927c | CAEVehicleAudioEntity
 */

void CAEVehicleAudioEntity::EnableHelicoptors(void)

{
  EnableHelicoptors();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320bfc` | **CALL** | `` | `(ram, 0x58927c, 8)` | Direct function call |
| 1 | `0x320bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320bf0 | — |
| stmt_0 | StmtNode | call | 0x320bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x58927c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320bfc | (ram, 0x58927c, 8)() |  | (ram, 0x58927c, 8) | inferred |
| 1 | 0x320bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320bf0\n0x320bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320bf0 | 0x320bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320bf0\n0x320bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320bf0 | 0x320bff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58927c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableHelicoptors["EnableHelicoptors"]
    EnableHelicoptors_callee["EnableHelicoptors"]
    EnableHelicoptors -->|"call"| EnableHelicoptors_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnableHelicoptors` | `CAEVehicleAudioEntity` | `0x58927c` | `0x320bfc` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEVehicleAudioEntity::EnableHelicoptors | CAEVehicleAudioEntity | DATA | Yes | Yes |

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
