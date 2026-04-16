# Function: `Initialise`

> **Qualified Name:** `CAEWeaponAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597b00` |
| **Signature** | `void Initialise(CAEWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x597b00` .. `0x597b43` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:352
DWARF DIE: 92c039
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAEWeaponAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597b00
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void Initialise(CAEWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:352
   DWARF DIE: 92c039
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAEWeaponAudioEntity * this) */

void __thiscall CAEWeaponAudioEntity::Initialise(CAEWeaponAudioEntity *this)

{
  Bool8 BVar1;
  
  this->m_nMiniGunState = '\x03';
  this->m_nChainsawState = '\x04';
  BVar1 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
  if (BVar1 != '\0') {
    return;
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x3, 1)` | Store value to memory address |
| 1 | `0x597b0c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x597b0c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x597b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x4, 1)` | Store value to memory address |
| 4 | `0x597b18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 5 | `0x597b18` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x597b20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x597b20` | **CBRANCH** | `` | `(ram, 0x597b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x597b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x597b40` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000013, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 10 | `0x597b40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x597b40` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 15 | 18 | 3 |
| this | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597b00 | — |
| block_1 | BlockNode | B1 | 0x597b2c | — |
| block_2 | BlockNode | B2 | 0x597b24 | — |
| stmt_0 | StmtNode | store | 0x597b0c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x3, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x597b0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x597b0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_6 | StmtNode | store | 0x597b0c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x4, 1) | — | — |
| stmt_8 | StmtNode | call | 0x597b18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x597b18 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x597b20 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x597b20 | 7 |
| expr_15 | ExprNode | None (ram, 0x597b2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x597b28 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x597b40 | 9 |
| expr_19 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000013, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_20 | StmtNode | return | 0x597b40 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x597b40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597b0c | *((unique, 0x1000002b, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x3, 1) | exact |
| 1 | 0x597b0c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 2 | 0x597b0c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 3 | 0x597b0c | *((unique, 0x10000033, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x4, 1) | exact |
| 4 | 0x597b18 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x1000001b, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x1000001b, 8) | inferred |
| 5 | 0x597b18 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 6 | 0x597b20 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x597b20 | if ((unique, 0x31500, 1)) goto (ram, 0x597b2c, 1) |  | (ram, 0x597b2c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x597b28 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x597b40 | (ram, 0x31a280, 8)((unique, 0x10000013, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000013, 8), (const, 0x8f, 2), (con... | inferred |
| 10 | 0x597b40 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x597b40 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x597b00\n0x597b20"]
    BB1["Block 1\n0x597b2c\n0x597b40"]
    BB2["Block 2\n0x597b24\n0x597b28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597b00 | 0x597b20 | 0 | 2 |
| 1 | 0x597b2c | 0x597b40 | 1 | 0 |
| 2 | 0x597b24 | 0x597b28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x597b00\n0x597b23"]
    BB1["Block 1\n0x597b24\n0x597b2b"]
    BB2["Block 2\n0x597b2c\n0x597b43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597b00 | 0x597b23 | 9 |
| 1 | 0x597b24 | 0x597b2b | 2 |
| 2 | 0x597b2c | 0x597b43 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    Initialise -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEWeaponAudioEntity` | `0x31aa00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x597b18` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x597b40` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5b0` | — | — | DATA | No | Yes |
| `0x31aa0c` | CAEWeaponAudioEntity::Initialise | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877440` | — | — | INDIRECTION | No | Yes |
| `0x8caf10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAEWeaponAudioEntity::Initialise | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
