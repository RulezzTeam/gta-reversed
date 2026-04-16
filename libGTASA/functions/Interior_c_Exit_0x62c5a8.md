# Function: `Exit`

> **Qualified Name:** `Interior_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62c5a8` |
| **Signature** | `void Exit(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x62c5a8` .. `0x62c5fb` |

## Function Metadata

**Comment:**

Interior.cpp:180
DWARF DIE: b3791a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62c5a8
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Exit(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePickUpsInArea @ 0x327bf0 | CPickups
 * CALLEE: Unfurnish @ 0x62c5fc | Interior_c
 * TYPE: float | float
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:180
   DWARF DIE: b3791a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(Interior_c * this) */

void __thiscall Interior_c::Exit(Interior_c *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: CVector center@[???] */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  fVar1 = (this->m_mat).pos.x;
  fVar2 = (this->m_mat).pos.y;
  fVar3 = (this->m_mat).pos.z;
  CPickups::RemovePickUpsInArea
            (fVar1 + -50.0,fVar1 + 50.0,fVar2 + -50.0,fVar2 + 50.0,fVar3 + -50.0,fVar3 + 50.0);
  Unfurnish(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62c5c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 1 | `0x62c5c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x62c5c4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62c5c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62c5c4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62c5c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000012, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62c5c4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000002a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62c5c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62c5cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x62c5cc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62c5cc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62c5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62c5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 13 | `0x62c5d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 14 | `0x62c5d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 15 | `0x62c5dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 16 | `0x62c5e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 17 | `0x62c5e4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 18 | `0x62c5e8` | **CALL** | `` | `(ram, 0x327bf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 19 | `0x62c5f8` | **CALL** | `` | `(ram, 0x62c5fc, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x62c5f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x50c0, 4) | ? | — | 44 | 74 | 30 |
| fVar1 | (register, 0x5020, 4) | ? | — | 26 | 54 | 28 |
| fVar2 | (register, 0x5060, 4) | ? | — | 32 | 64 | 32 |
| this | (register, 0x4000, 8) | ? | — | 91 | 192 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62c5a8 | — |
| stmt_0 | StmtNode | load | 0x62c5c4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | load | 0x62c5c4 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62c5c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62c5c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62c5c4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62c5c4 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000012, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62c5c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000002a, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62c5c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62c5cc | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62c5cc | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62c5cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62c5cc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62c5d0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc2480000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62c5d4 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62c5d8 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0xc2480000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62c5dc | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62c5e0 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (const, 0xc2480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62c5e4 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (const, 0x42480000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x62c5e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x327bf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_38 | StmtNode | call | 0x62c5f8 | 19 |
| expr_39 | ExprNode | None (ram, 0x62c5fc, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x62c5f8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62c5c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 1 | 0x62c5c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x62c5c4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x62c5c4 | (unique, 0x10000022, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62c5c4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x62c5c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000012, 8), (const, 0x30, 8) | inferred |
| 6 | 0x62c5c4 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x30, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000002a, 8), (const, 0x30, 8) | inferred |
| 7 | 0x62c5c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 8 | 0x62c5cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x62c5cc | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x62c5cc | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x30, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (const, 0x30, 8) | inferred |
| 11 | 0x62c5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 12 | 0x62c5d0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2480000, 4) | inferred |
| 13 | 0x62c5d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 14 | 0x62c5d8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xc2480000, 4) | inferred |
| 15 | 0x62c5dc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 16 | 0x62c5e0 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (const, 0xc2480000, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (const, 0xc2480000, 4) | inferred |
| 17 | 0x62c5e4 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x42480000, 4) | inferred |
| 18 | 0x62c5e8 | (ram, 0x327bf0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x327bf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 19 | 0x62c5f8 | (ram, 0x62c5fc, 8)((register, 0x4000, 8)) |  | (ram, 0x62c5fc, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x62c5f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62c5a8\n0x62c5f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62c5a8 | 0x62c5f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62c5a8\n0x62c5fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62c5a8 | 0x62c5fb | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327bf0, 8) |
| call_arg | callee: (ram, 0x62c5fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    RemovePickUpsInArea_callee["RemovePickUpsInArea"]
    Exit -->|"call"| RemovePickUpsInArea_callee
    Unfurnish_callee["Unfurnish"]
    Exit -->|"call"| Unfurnish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `Interior_c` | `0x32f9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePickUpsInArea` | `CPickups` | `0x327bf0` | `0x62c5e8` | No | Yes | RemovePickUpsInArea |
| `Unfurnish` | `Interior_c` | `0x62c5fc` | `0x62c5f8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d80` | — | — | DATA | No | Yes |
| `0x32f9ac` | Interior_c::Exit | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a628` | — | — | INDIRECTION | No | Yes |
| `0x8d8100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Interior_c::Exit | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

