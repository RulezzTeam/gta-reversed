# Function: `DisableHelicoptors`

> **Qualified Name:** `CAEVehicleAudioEntity::DisableHelicoptors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589268` |
| **Signature** | `void DisableHelicoptors(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x589268` .. `0x58927b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1360
DWARF DIE: 91350b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589268
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void DisableHelicoptors(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* AEVehicleAudioEntity.cpp:1360
   DWARF DIE: 91350b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEVehicleAudioEntity::DisableHelicoptors(void)

{
  s_HelicoptorsDisabled = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589274` | **COPY** | `(ram, 0xcb6422, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x589278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x589278` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x589268 | — |
| stmt_0 | StmtNode | assignment | 0x589274 | 0 |
| expr_1 | ExprNode | (ram, 0xcb6422, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x589278 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x589278 | 2 |
| expr_5 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589274 | (ram, 0xcb6422, 1) = copy((const, 0x1, 1)) | (ram, 0xcb6422, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x589278 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x589278 | (ram, 0xcb6422, 1) = copy((ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x589268\n0x589278"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589268 | 0x589278 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x589268\n0x58927b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589268 | 0x58927b | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableHelicoptors["DisableHelicoptors"]
    DisableHelicoptors_caller["DisableHelicoptors"]
    DisableHelicoptors_caller --> DisableHelicoptors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisableHelicoptors` | `CAEVehicleAudioEntity` | `0x32d3e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947aa0` | — | — | DATA | No | Yes |
| `0x32d3ec` | CAEVehicleAudioEntity::DisableHelicoptors | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877080` | — | — | INDIRECTION | No | Yes |
| `0x8c9e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAEVehicleAudioEntity::DisableHelicoptors | CAEVehicleAudioEntity | DATA | Yes | Yes |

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
