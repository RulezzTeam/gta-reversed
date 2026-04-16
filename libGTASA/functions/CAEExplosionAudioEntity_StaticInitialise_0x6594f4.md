# Function: `StaticInitialise`

> **Qualified Name:** `CAEExplosionAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6594f4` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEExplosionAudioEntity` |
| **Class** | `CAEExplosionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6594f4` .. `0x659507` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:686
DWARF DIE: c226b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6594f4
 * Qualified namespace: CAEExplosionAudioEntity
 * Class / struct (namespace): CAEExplosionAudioEntity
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
/* AudioEngineInit_overlay.cpp:686
   DWARF DIE: c226b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEExplosionAudioEntity::StaticInitialise(void)

{
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x34,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659504` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000009, 8), (const, 0x34, 2), (const...` | Direct function call |
| 1 | `0x659504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x659504` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x6594f4 | — |
| stmt_0 | StmtNode | call | 0x659504 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000009, 8), (const, 0x34, 2), (const, 0... | — | — |
| stmt_2 | StmtNode | return | 0x659504 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x659504 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659504 | (ram, 0x31a280, 8)((unique, 0x10000009, 8), (const, 0x34, 2), (const, 0x4, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000009, 8), (const, 0x34, 2), (con... | inferred |
| 1 | 0x659504 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x659504 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6594f4\n0x659504"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6594f4 | 0x659504 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6594f4\n0x659507"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6594f4 | 0x659507 | 5 |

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
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659504` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b580` | — | — | INDIRECTION | No | Yes |
| `0x8dc478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAEExplosionAudioEntity::StaticInitialise | CAEExplosionAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEExplosionAudioEntity`

```mermaid
classDiagram
    class CAEExplosionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int8 m_nLastExplosionFrequencyIndex
        AddAudioEvent()
        AddAudioEvent()
        virtual UpdateParameters()
        StaticInitialise()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5c8`
