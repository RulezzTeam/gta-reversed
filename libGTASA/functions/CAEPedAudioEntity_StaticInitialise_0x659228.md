# Function: `StaticInitialise`

> **Qualified Name:** `CAEPedAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659228` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x659228` .. `0x659263` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:578
DWARF DIE: c2236a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659228
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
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
/* AudioEngineInit_overlay.cpp:578
   DWARF DIE: c2236a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPedAudioEntity::StaticInitialise(void)

{
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0,0x29);
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x80,0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659248` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000012, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 1 | `0x659248` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x659260` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000001a, 8), (const, 0x80, 2), (const...` | Direct function call |
| 3 | `0x659260` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x659260` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659228 | — |
| stmt_0 | StmtNode | call | 0x659248 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000012, 8), (const, 0x0, 2), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x659248 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | call | 0x659260 | 2 |
| expr_5 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000001a, 8), (const, 0x80, 2), (const, 0... | — | — |
| stmt_6 | StmtNode | return | 0x659260 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x659260 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659248 | (ram, 0x31a280, 8)((unique, 0x10000012, 8), (const, 0x0, 2), (const, 0x29, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000012, 8), (const, 0x0, 2), (cons... | inferred |
| 1 | 0x659248 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x659260 | (ram, 0x31a280, 8)((unique, 0x1000001a, 8), (const, 0x80, 2), (const, 0x20, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000001a, 8), (const, 0x80, 2), (con... | inferred |
| 3 | 0x659260 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x659260 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659228\n0x659260"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659228 | 0x659260 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659228\n0x659263"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659228 | 0x659263 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticInitialise["StaticInitialise"]
    LoadSoundBank_callee["LoadSoundBank"]
    StaticInitialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    StaticInitialise -->|"call"| LoadSoundBank_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659248` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659260` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b568` | — | — | INDIRECTION | No | Yes |
| `0x8dc410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedAudioEntity::StaticInitialise | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
