# Function: `ClearSplashInfo`

> **Qualified Name:** `CAEWaterCannonAudioEntity::ClearSplashInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596dec` |
| **Signature** | `void ClearSplashInfo(CAEWaterCannonAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x596dec` .. `0x596dfb` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:151
DWARF DIE: 92335d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearSplashInfo(CAEWaterCannonAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596dec
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void ClearSplashInfo(CAEWaterCannonAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

/* AEWaterCannonAudioEntity.cpp:151
   DWARF DIE: 92335d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearSplashInfo(CAEWaterCannonAudioEntity * this) */

void __thiscall CAEWaterCannonAudioEntity::ClearSplashInfo(CAEWaterCannonAudioEntity *this)

{
  this->m_bCurrentlySplashing = '\0';
  *(undefined8 *)&(this->m_vSplashPosition).super_RwV3d.z = 0;
  (this->m_vSplashPosition).super_RwV3d.x = 0.0;
  (this->m_vSplashPosition).super_RwV3d.y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x596dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x596df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x596df0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x596df0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x596df0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x596df0` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x596df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x596df4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x596df4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x596df4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x596df4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x596df4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x596df4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x596df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x596df8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 26 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaterCannonAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596dec | — |
| stmt_0 | StmtNode | store | 0x596dec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x596dec | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_4 | StmtNode | store | 0x596df0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x596df0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x596df0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596df0 | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x596df0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | store | 0x596df4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x596df4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x596df4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x596df4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x596df4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x596df4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x596df4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x596df4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x596df8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596dec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x596dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 2 | 0x596df0 | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 3 | 0x596df0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 4 | 0x596df0 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x596df0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 6 | 0x596df0 | (unique, 0x10000070, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000070, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x596df4 | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 8 | 0x596df4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 9 | 0x596df4 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x596df4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x596df4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 12 | 0x596df4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 13 | 0x596df4 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 14 | 0x596df4 | *((unique, 0x10000068, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | exact |
| 15 | 0x596df8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x596dec\n0x596df8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596dec | 0x596df8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x596dec\n0x596dfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596dec | 0x596dfb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSplashInfo["ClearSplashInfo"]
    ClearSplashInfo_caller["ClearSplashInfo"]
    ClearSplashInfo_caller --> ClearSplashInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSplashInfo` | `CAEWaterCannonAudioEntity` | `0x323f70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943068` | — | — | DATA | No | Yes |
| `0x323f7c` | CAEWaterCannonAudioEntity::ClearSplashInfo | CAEWaterCannonAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8773a0` | — | — | INDIRECTION | No | Yes |
| `0x8cacd0` | — | — | DATA | No | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
