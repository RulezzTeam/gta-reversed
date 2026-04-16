# Function: `Using1stPersonWeaponMode`

> **Qualified Name:** `CCamera::Using1stPersonWeaponMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b811c` |
| **Signature** | `bool Using1stPersonWeaponMode(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5b811c` .. `0x5b8153` |

## Function Metadata

**Comment:**

Camera.cpp:14405
DWARF DIE: 97fdc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool Using1stPersonWeaponMode(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b811c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool Using1stPersonWeaponMode(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14405
   DWARF DIE: 97fdc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool Using1stPersonWeaponMode(CCamera * this) */

bool __thiscall CCamera::Using1stPersonWeaponMode(CCamera *this)

{
  uint uVar1;
  
  uVar1 = (ushort)(this->PlayerWeaponMode).Mode - 7;
  if (uVar1 < 0x3b) {
    return (bool)((byte)(0x40010c008000003 >> ((ulong)(uVar1 & 0xffff) & 0x3f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b811c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 1 | `0x5b811c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b811c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b8120` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 4 | `0x5b8120` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000001b, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5b8120` | **CAST** | `(unique, 0x1000001b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 6 | `0x5b8128` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3b, 4)` | Unsigned integer less-than (<) |
| 7 | `0x5b8128` | **CBRANCH** | `` | `(ram, 0x5b814c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b8138` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x5b8138` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5b8140` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 11 | `0x5b8140` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x40010c008000003, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 12 | `0x5b8144` | **INT_AND** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5b8144` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000001d, 1)` | Type cast without changing bit representation |
| 14 | `0x5b8148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x5b8148` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x5b8150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5b8150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 23 | 20 |
| this | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b811c | — |
| block_1 | BlockNode | B1 | 0x5b814c | — |
| block_2 | BlockNode | B2 | 0x5b812c | — |
| stmt_0 | StmtNode | load | 0x5b811c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b811c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b811c | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b8120 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b8120 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x1000001b, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b8120 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b8128 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5b8128 | 7 |
| expr_15 | ExprNode | None (ram, 0x5b814c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b8138 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b8138 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b8140 | 10 |
| expr_21 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b8140 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x40010c008000003, 8), (unique, 0x50700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b8144 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b8144 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (unique, 0x1000001d, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5b8148 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b8148 | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5b8150 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b8150 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b811c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 1 | 0x5b811c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 2 | 0x5b811c | (unique, 0x10000013, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b8120 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 4 | 0x5b8120 | (register, 0x4040, 4) = int_zext((unique, 0x1000001b, 2)) | (register, 0x4040, 4) | (unique, 0x1000001b, 2) | inferred |
| 5 | 0x5b8120 | (unique, 0x1000001b, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000001b, 2) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x5b8128 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3b, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x5b8128 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b814c, 1) |  | (ram, 0x5b814c, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x5b8138 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x5b8138 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 10 | 0x5b8140 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 11 | 0x5b8140 | (register, 0x4040, 8) = int_right((const, 0x40010c008000003, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x40010c008000003, 8), (unique, 0x50700, 8) | inferred |
| 12 | 0x5b8144 | (unique, 0x1000001d, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x1000001d, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 13 | 0x5b8144 | (register, 0x4000, 1) = cast((unique, 0x1000001d, 1)) | (register, 0x4000, 1) | (unique, 0x1000001d, 1) | inferred |
| 14 | 0x5b8148 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x5b8148 | (unique, 0x10000008, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 16 | 0x5b8150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5b8150 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b811c\n0x5b8128"]
    BB1["Block 1\n0x5b814c\n0x5b8150"]
    BB2["Block 2\n0x5b812c\n0x5b8148"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b811c | 0x5b8128 | 0 | 2 |
| 1 | 0x5b814c | 0x5b8150 | 1 | 0 |
| 2 | 0x5b812c | 0x5b8148 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b811c\n0x5b812b"]
    BB1["Block 1\n0x5b812c\n0x5b814b"]
    BB2["Block 2\n0x5b814c\n0x5b8153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b811c | 0x5b812b | 4 |
| 1 | 0x5b812c | 0x5b814b | 8 |
| 2 | 0x5b814c | 0x5b8153 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Using1stPersonWeaponMode["Using1stPersonWeaponMode"]
    Using1stPersonWeaponMode_caller["Using1stPersonWeaponMode"]
    Using1stPersonWeaponMode_caller --> Using1stPersonWeaponMode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ef8` | — | — | DATA | No | Yes |
| `0x31fc9c` | CCamera::Using1stPersonWeaponMode | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c08` | — | — | INDIRECTION | No | Yes |
| `0x8cd138` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
