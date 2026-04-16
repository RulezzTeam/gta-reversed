# Function: `AddCollisionSoundIDToHistory`

> **Qualified Name:** `CAECollisionAudioEntity::AddCollisionSoundIDToHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fcb8` |
| **Signature** | `void AddCollisionSoundIDToHistory(CAECollisionAudioEntity * this, UInt8 Surface, short SoundID)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56fcb8` .. `0x56fcc7` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:1111
DWARF DIE: 88471d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddCollisionSoundIDToHistory(CAECollisionAudioEntity * this, UInt8 Surface, short SoundID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fcb8
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void AddCollisionSoundIDToHistory(CAECollisionAudioEntity * this, UInt8 Surface, short SoundID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: short | short
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

/* AECollisionAudioEntity.cpp:1111
   DWARF DIE: 88471d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddCollisionSoundIDToHistory(CAECollisionAudioEntity * this, UInt8
   Surface, short SoundID) */

void __thiscall
CAECollisionAudioEntity::AddCollisionSoundIDToHistory
          (CAECollisionAudioEntity *this,UInt8 Surface,short SoundID)

{
  this->m_CollisionSoundIDHistory[Surface] = SoundID;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fcb8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56fcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 2 | `0x56fcc0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56fcc0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x56fcc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Surface | (register, 0x4008, 1) | ? | — | 17 | 17 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 14 | 14 | 0 |
| this | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Surface | typedef UInt8 uchar | 1 |
| SoundID | short | 1 |
| this | CAECollisionAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fcb8 | — |
| stmt_0 | StmtNode | assignment | 0x56fcb8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | store | 0x56fcc0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x56fcc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56fcc0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | return | 0x56fcc4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fcb8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x56fcc0 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 2 | 0x56fcc0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x56fcc0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 4 | 0x56fcc4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56fcb8\n0x56fcc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fcb8 | 0x56fcc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56fcb8\n0x56fcc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fcb8 | 0x56fcc7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Surface | typedef UInt8 uchar |
| parameter | SoundID | short |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876578` | — | — | INDIRECTION | No | Yes |
| `0x8c7298` | — | — | DATA | No | Yes |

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
