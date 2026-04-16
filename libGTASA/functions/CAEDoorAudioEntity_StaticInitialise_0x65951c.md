# Function: `StaticInitialise`

> **Qualified Name:** `CAEDoorAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65951c` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x65951c` .. `0x65952f` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:699
DWARF DIE: c226df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65951c
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void StaticInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:699
   DWARF DIE: c226df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEDoorAudioEntity::StaticInitialise(void)

{
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x33,0x1f);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65952c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000009, 8), (const, 0x33, 2), (const...` | Direct function call |
| 1 | `0x65952c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x65952c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65951c | — |
| stmt_0 | StmtNode | call | 0x65952c | 0 |
| expr_1 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000009, 8), (const, 0x33, 2), (const, 0... | — | — |
| stmt_2 | StmtNode | return | 0x65952c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65952c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65952c | (ram, 0x31a280, 8)((unique, 0x10000009, 8), (const, 0x33, 2), (const, 0x1f, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000009, 8), (const, 0x33, 2), (con... | inferred |
| 1 | 0x65952c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x65952c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65951c\n0x65952c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65951c | 0x65952c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65951c\n0x65952f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65951c | 0x65952f | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticInitialise["StaticInitialise"]
    LoadSoundBank_callee["LoadSoundBank"]
    StaticInitialise -->|"call"| LoadSoundBank_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x65952c` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b590` | — | — | INDIRECTION | No | Yes |
| `0x8dc4a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAEDoorAudioEntity::StaticInitialise | CAEDoorAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEDoorAudioEntity`

```mermaid
classDiagram
    class CAEDoorAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AddAudioEvent()
        Reset()
        AddAudioEvent()
        Reset()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5b0`
