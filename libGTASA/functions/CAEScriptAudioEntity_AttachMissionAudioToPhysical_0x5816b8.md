# Function: `AttachMissionAudioToPhysical`

> **Qualified Name:** `CAEScriptAudioEntity::AttachMissionAudioToPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5816b8` |
| **Signature** | `void AttachMissionAudioToPhysical(CAEScriptAudioEntity * this, UInt8 Slot, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5816b8` .. `0x5816df` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:476
DWARF DIE: 8ecbe9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AttachMissionAudioToPhysical(CAEScriptAudioEntity * this, UInt8 Slot, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5816b8
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void AttachMissionAudioToPhysical(CAEScriptAudioEntity * this, UInt8 Slot, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:476
   DWARF DIE: 8ecbe9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AttachMissionAudioToPhysical(CAEScriptAudioEntity * this, UInt8
   Slot, CPhysical * pPhysical) */

void __thiscall
CAEScriptAudioEntity::AttachMissionAudioToPhysical
          (CAEScriptAudioEntity *this,UInt8 Slot,CPhysical *pPhysical)

{
  this->m_MissionSlotSettings[Slot].pAttachedPhysical = pPhysical;
  this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z = -1000.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5816b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5816b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5816b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5816d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 4 | `0x5816d0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5816d0` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5816d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5816d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 8 | `0x5816d4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5816d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5816d4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5816d4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5816d4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5816d4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5816d4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5816d4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5816d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 17 | `0x5816d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 18 | `0x5816d8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5816d8` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000068, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5816d8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5816d8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5816d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5816dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |
| pPhysical | (register, 0x4010, 8) | ? | — | 14 | 14 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 34 | 36 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| pPhysical | CPhysical * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5816b8 | — |
| stmt_0 | StmtNode | assignment | 0x5816b8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5816b8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5816b8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | store | 0x5816d0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5816d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5816d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x5816d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5816d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5816d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5816d4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5816d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5816d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5816d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5816d4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5816d4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5816d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5816d4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5816d8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5816d8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5816d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000068, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x5816d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5816d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5816d8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5816dc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5816b8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x5816b8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x5816b8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x5816d0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 4 | 0x5816d0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 5 | 0x5816d0 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 6 | 0x5816d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5816d4 | *((unique, 0x100000e0, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0xc47a0000, 4) | exact |
| 8 | 0x5816d4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x5816d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 10 | 0x5816d4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5816d4 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5816d4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5816d4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5816d4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5816d4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5816d4 | *((unique, 0x100000f8, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xc47a0000, 4) | exact |
| 17 | 0x5816d8 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 18 | 0x5816d8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 19 | 0x5816d8 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000068, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5816d8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5816d8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5816d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5816dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5816b8\n0x5816dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5816b8 | 0x5816dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5816b8\n0x5816df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5816b8 | 0x5816df | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | pPhysical | CPhysical * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachMissionAudioToPhysical["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical_caller["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical_caller --> AttachMissionAudioToPhysical
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachMissionAudioToPhysical` | `CAEScriptAudioEntity` | `0x32b360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a60` | — | — | DATA | No | Yes |
| `0x32b36c` | CAEScriptAudioEntity::AttachMissionAudioToPhysical | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876be8` | — | — | INDIRECTION | No | Yes |
| `0x8c8c58` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
