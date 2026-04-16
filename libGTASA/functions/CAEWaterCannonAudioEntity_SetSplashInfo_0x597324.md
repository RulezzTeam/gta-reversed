# Function: `SetSplashInfo`

> **Qualified Name:** `CAEWaterCannonAudioEntity::SetSplashInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597324` |
| **Signature** | `void SetSplashInfo(CAEWaterCannonAudioEntity * this, CVector vPosition, float fStrength)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x597324` .. `0x597337` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:158
DWARF DIE: 923a45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetSplashInfo(CAEWaterCannonAudioEntity * this, CVector vPosition, float fStrength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597324
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void SetSplashInfo(CAEWaterCannonAudioEntity * this, CVector vPosition, float fStrength)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 * TYPE: float | float
 */

/* AEWaterCannonAudioEntity.cpp:158
   DWARF DIE: 923a45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetSplashInfo(CAEWaterCannonAudioEntity * this, CVector vPosition,
   float fStrength) */

void __thiscall
CAEWaterCannonAudioEntity::SetSplashInfo
          (CAEWaterCannonAudioEntity *this,CVector vPosition,float fStrength)

{
  (this->m_vSplashPosition).super_RwV3d.x = vPosition.super_RwV3d.x;
  (this->m_vSplashPosition).super_RwV3d.y = vPosition.super_RwV3d.y;
  this->m_bCurrentlySplashing = '\x01';
  (this->m_vSplashPosition).super_RwV3d.z = vPosition.super_RwV3d.z;
  this->m_fSplashStrength = fStrength;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597324` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x597324` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x597324` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x597328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x597328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5 | `0x597328` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x597328` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x597328` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x597328` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x597328` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x597328` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x59732c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x597330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 14 | `0x597330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 15 | `0x597330` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x597330` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x597330` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x597330` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x597334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (VARIABLE, 0x0, 12) | ? | — | 14 | 17 | 3 |
| this | (register, 0x4000, 8) | ? | — | 23 | 30 | 7 |
| fStrength | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CAEWaterCannonAudioEntity * | 1 |
| fStrength | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597324 | — |
| stmt_0 | StmtNode | assignment | 0x597324 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x597324 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x597324 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x597328 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x597328 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x597328 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x597328 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x597328 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x597328 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597328 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x597328 | 10 |
| expr_21 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x59732c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59732c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_26 | StmtNode | store | 0x597330 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | store | 0x597330 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x597330 | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x597330 | 16 |
| expr_33 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x597330 | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x597330 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x597334 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597324 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x597324 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x597324 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x597328 | *((unique, 0x10000048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5000, 4) | exact |
| 4 | 0x597328 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 5 | 0x597328 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 6 | 0x597328 | (unique, 0x10000010, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x597328 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 8 | 0x597328 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x597328 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x597328 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x59732c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 12 | 0x59732c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 13 | 0x597330 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 14 | 0x597330 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 15 | 0x597330 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 16 | 0x597330 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 17 | 0x597330 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 18 | 0x597330 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 19 | 0x597334 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597324\n0x597334"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597324 | 0x597334 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597324\n0x597337"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597324 | 0x597337 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CAEWaterCannonAudioEntity * |
| parameter | fStrength | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSplashInfo["SetSplashInfo"]
    SetSplashInfo_caller["SetSplashInfo"]
    SetSplashInfo_caller --> SetSplashInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSplashInfo` | `CAEWaterCannonAudioEntity` | `0x327b00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e30` | — | — | DATA | No | Yes |
| `0x327b0c` | CAEWaterCannonAudioEntity::SetSplashInfo | CAEWaterCannonAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8773d0` | — | — | INDIRECTION | No | Yes |
| `0x8cad88` | — | — | DATA | No | Yes |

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
