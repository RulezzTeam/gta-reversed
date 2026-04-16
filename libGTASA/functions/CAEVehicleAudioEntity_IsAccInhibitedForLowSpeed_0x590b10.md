# Function: `IsAccInhibitedForLowSpeed`

> **Qualified Name:** `CAEVehicleAudioEntity::IsAccInhibitedForLowSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590b10` |
| **Signature** | `Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x590b10` .. `0x590b37` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2392
DWARF DIE: 919c3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590b10
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2392
   DWARF DIE: 919c3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this,
   cVehicleParams * vp) */

Bool8 __thiscall
CAEVehicleAudioEntity::IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  return this->m_bSingleGear == '\0' && vp->fSpeed < 0.1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590b10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x590b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x590b18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x590b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x590b28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 6 | `0x590b30` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x100, 1)` | Boolean AND |
| 7 | `0x590b34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x590b34` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| vp | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x590b10 | — |
| stmt_0 | StmtNode | load | 0x590b10 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x590b10 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x590b18 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x590b18 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x590b20 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x590b28 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x590b30 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | return | 0x590b34 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x590b34 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590b10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x590b10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 2 | 0x590b18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x590b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 4 | 0x590b20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x590b28 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 6 | 0x590b30 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x100, 1) | inferred |
| 7 | 0x590b34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x590b34 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x590b10\n0x590b34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590b10 | 0x590b34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x590b10\n0x590b37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590b10 | 0x590b37 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771c8` | — | — | INDIRECTION | No | Yes |
| `0x8ca438` | — | — | DATA | No | Yes |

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
