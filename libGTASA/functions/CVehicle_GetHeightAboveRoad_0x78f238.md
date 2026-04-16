# Function: `GetHeightAboveRoad`

> **Qualified Name:** `CVehicle::GetHeightAboveRoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f238` |
| **Signature** | `float GetHeightAboveRoad(CVehicle * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x78f238` .. `0x78f257` |

## Function Metadata

**Comment:**

Vehicle.h:565
DWARF DIE: 11141bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetHeightAboveRoad(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f238
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float GetHeightAboveRoad(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:565
   DWARF DIE: 11141bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetHeightAboveRoad(CVehicle * this) */

float __thiscall CVehicle::GetHeightAboveRoad(CVehicle *this)

{
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  return -(CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f23c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x78f23c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x78f23c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78f23c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78f23c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000020, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78f244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x78f244` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78f244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x78f248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x78f248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78f24c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x78f24c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78f24c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78f24c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x78f24c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78f24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78f250` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 17 | `0x78f254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f238 | — |
| stmt_0 | StmtNode | load | 0x78f23c | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78f23c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x78f23c | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78f23c | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78f23c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000020, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x78f244 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f244 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x78f248 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78f248 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | load | 0x78f24c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78f24c | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78f24c | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78f24c | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78f24c | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78f24c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78f250 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x78f254 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f23c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x78f23c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x78f23c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x78f23c | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x78f23c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000020, 8), (const, 0x32, 8) | inferred |
| 5 | 0x78f244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x78f244 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x78f244 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x78f248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x78f248 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x78f24c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x78f24c | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x78f24c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 13 | 0x78f24c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x78f24c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 15 | 0x78f24c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 16 | 0x78f250 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x78f254 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f238\n0x78f254"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f238 | 0x78f254 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f238\n0x78f257"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f238 | 0x78f257 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884fd8` | — | — | INDIRECTION | No | Yes |
| `0x9046b8` | — | — | DATA | No | Yes |
| `0x93c450` | — | — | DATA | No | Yes |
| `0x93d208` | — | — | DATA | No | Yes |
| `0x93d430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVehicle::GetHeightAboveRoad | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
