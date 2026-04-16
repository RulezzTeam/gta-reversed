# Function: `IsAccInhibitedBackwards`

> **Qualified Name:** `CAEVehicleAudioEntity::IsAccInhibitedBackwards`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590aec` |
| **Signature** | `Bool8 IsAccInhibitedBackwards(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x590aec` .. `0x590b0f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2386
DWARF DIE: 919c04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsAccInhibitedBackwards(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590aec
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Bool8 IsAccInhibitedBackwards(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2386
   DWARF DIE: 919c04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsAccInhibitedBackwards(CAEVehicleAudioEntity * this,
   cVehicleParams * vp) */

Bool8 __thiscall
CAEVehicleAudioEntity::IsAccInhibitedBackwards(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  return 5.0 < vp->fWheelSpin || vp->NumDriveWheelsOnGround == '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590aec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x590aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x590af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x590af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590afc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5 | `0x590b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x590b08` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean OR |
| 7 | `0x590b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x590b0c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| vp | (register, 0x4008, 8) | ? | — | 71 | 72 | 1 |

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
| block_0 | BlockNode | B0 | 0x590aec | — |
| stmt_0 | StmtNode | load | 0x590aec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x590aec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x590af0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x590af0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x52, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x590afc | 4 |
| expr_9 | ExprNode | (unique, 0x5a00, 1) (const, 0x40a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x590b00 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x590b08 | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x590b0c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x590b0c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590aec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x590aec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 2 | 0x590af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x590af0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x52, 8) | inferred |
| 4 | 0x590afc | (unique, 0x5a00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x40a00000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x590b00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x590b08 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 7 | 0x590b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x590b0c | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x590aec\n0x590b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590aec | 0x590b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x590aec\n0x590b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590aec | 0x590b0f | 9 |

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
| `0x8771c0` | — | — | INDIRECTION | No | Yes |
| `0x8ca420` | — | — | DATA | No | Yes |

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
