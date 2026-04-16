# Function: `StaticGetPlayerVehicleAudioSettingsForRadio`

> **Qualified Name:** `CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589258` |
| **Signature** | `tVehicleAudioSettings * StaticGetPlayerVehicleAudioSettingsForRadio(void)` |
| **Return Type** | `tVehicleAudioSettings *` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x589258` .. `0x589267` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1353
DWARF DIE: 9134f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589258
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: tVehicleAudioSettings * StaticGetPlayerVehicleAudioSettingsForRadio(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* AEVehicleAudioEntity.cpp:1353
   DWARF DIE: 9134f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

tVehicleAudioSettings * CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio(void)

{
  return s_pVehicleAudioSettingsForRadio;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589260` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 1 | `0x589264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x589264` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x589258 | — |
| stmt_0 | StmtNode | assignment | 0x589260 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_2 | StmtNode | return | 0x589264 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x589264 | 2 |
| expr_5 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589260 | (register, 0x4000, 8) = copy((ram, 0xcb6418, 8)) | (register, 0x4000, 8) | (ram, 0xcb6418, 8) | inferred |
| 1 | 0x589264 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x589264 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x589258\n0x589264"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589258 | 0x589264 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x589258\n0x589267"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589258 | 0x589267 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StaticGetPlayerVehicleAudioSettingsForRadio["StaticGetPlayerVehicleAudioSettingsForRadio"]
    StaticGetPlayerVehicleAudioSettingsForRadio_caller["StaticGetPlayerVehicleAudioSettingsForRadio"]
    StaticGetPlayerVehicleAudioSettingsForRadio_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efa0` | — | — | DATA | No | Yes |
| `0x31bdec` | CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877078` | — | — | INDIRECTION | No | Yes |
| `0x8c9e18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio | CAEVehicleAudioEntity | DATA | Yes | Yes |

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
