# Function: `InitialisePostLoading`

> **Qualified Name:** `CAECollisionAudioEntity::InitialisePostLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56def8` |
| **Signature** | `void InitialisePostLoading(CAECollisionAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56def8` .. `0x56df33` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:71
DWARF DIE: 87e2a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitialisePostLoading(CAECollisionAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56def8
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void InitialisePostLoading(CAECollisionAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECollisionAudioEntity.cpp:71
   DWARF DIE: 87e2a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitialisePostLoading(CAECollisionAudioEntity * this) */

void __thiscall CAECollisionAudioEntity::InitialisePostLoading(CAECollisionAudioEntity *this)

{
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x27,2);
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x1b,3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56df18` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000012, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1 | `0x56df18` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56df30` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000001a, 8), (const, 0x1b, 2), (const...` | Direct function call |
| 3 | `0x56df30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x56df30` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56def8 | — |
| stmt_0 | StmtNode | call | 0x56df18 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000012, 8), (const, 0x27, 2), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x56df18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56df30 | 2 |
| expr_5 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000001a, 8), (const, 0x1b, 2), (const, 0... | — | — |
| stmt_6 | StmtNode | return | 0x56df30 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56df30 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56df18 | (ram, 0x31a280, 8)((unique, 0x10000012, 8), (const, 0x27, 2), (const, 0x2, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000012, 8), (const, 0x27, 2), (con... | inferred |
| 1 | 0x56df18 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x56df30 | (ram, 0x31a280, 8)((unique, 0x1000001a, 8), (const, 0x1b, 2), (const, 0x3, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000001a, 8), (const, 0x1b, 2), (con... | inferred |
| 3 | 0x56df30 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x56df30 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56def8\n0x56df30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56def8 | 0x56df30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56def8\n0x56df33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56def8 | 0x56df33 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialisePostLoading["InitialisePostLoading"]
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> InitialisePostLoading
    LoadSoundBank_callee["LoadSoundBank"]
    InitialisePostLoading -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    InitialisePostLoading -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialisePostLoading` | `CAECollisionAudioEntity` | `0x31c440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x56df18` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x56df30` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2d0` | — | — | DATA | No | Yes |
| `0x31c44c` | CAECollisionAudioEntity::InitialisePostLoading | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8764f0` | — | — | INDIRECTION | No | Yes |
| `0x8c6fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAECollisionAudioEntity::InitialisePostLoading | CAECollisionAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
