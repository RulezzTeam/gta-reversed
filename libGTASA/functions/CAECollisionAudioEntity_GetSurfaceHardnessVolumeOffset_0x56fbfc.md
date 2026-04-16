# Function: `GetSurfaceHardnessVolumeOffset`

> **Qualified Name:** `CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fbfc` |
| **Signature** | `float GetSurfaceHardnessVolumeOffset(UInt8 Surface)` |
| **Return Type** | `float` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x56fbfc` .. `0x56fc3b` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:735
DWARF DIE: 8846a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fbfc
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: float GetSurfaceHardnessVolumeOffset(UInt8 Surface)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 */

/* AECollisionAudioEntity.cpp:735
   DWARF DIE: 8846a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset(UInt8 Surface)

{
  float fVar1;
  
  fVar1 = log10f((float)gCollisionLookup[Surface][3] / 100.0);
  return fVar1 * 20.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fbfc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56fc14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x56fc14` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56fc14` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x56fc14` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56fc14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x56fc20` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x56fc24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 8 | `0x56fc28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 9 | `0x56fc30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 10 | `0x56fc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Surface | (register, 0x4000, 1) | ? | — | 66 | 66 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 46 | 52 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Surface | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fbfc | — |
| stmt_0 | StmtNode | assignment | 0x56fbfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | load | 0x56fc14 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56fc14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56fc14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x56fc14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56fc14 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56fc20 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56fc24 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x56fc28 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56fc30 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x56fc38 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fbfc | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x56fc14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x56fc14 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 3 | 0x56fc14 | (unique, 0x10000021, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x56fc14 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56fc14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 6 | 0x56fc20 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x56fc24 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 8 | 0x56fc28 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x56fc30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 10 | 0x56fc38 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56fbfc\n0x56fc38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fbfc | 0x56fc38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56fbfc\n0x56fc3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fbfc | 0x56fc3b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Surface | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fd90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSurfaceHardnessVolumeOffset["GetSurfaceHardnessVolumeOffset"]
    GetSurfaceHardnessVolumeOffset_caller["GetSurfaceHardnessVolumeOffset"]
    GetSurfaceHardnessVolumeOffset_caller --> GetSurfaceHardnessVolumeOffset
    log10f_callee["log10f"]
    GetSurfaceHardnessVolumeOffset -->|"call"| log10f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSurfaceHardnessVolumeOffset` | `CAECollisionAudioEntity` | `0x323ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56fc28` | No | Yes | log10f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943000` | — | — | DATA | No | Yes |
| `0x323eac` | CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876568` | — | — | INDIRECTION | No | Yes |
| `0x8c7258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset | CAECollisionAudioEntity | WRITE | Yes | Yes |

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
