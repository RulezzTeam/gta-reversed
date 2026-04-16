# Function: `AttachObjectToParent`

> **Qualified Name:** `CCutsceneMgr::AttachObjectToParent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65029c` |
| **Signature** | `void AttachObjectToParent(CObject * pObject, CEntity * pParent)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x65029c` .. `0x6502ab` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1956
DWARF DIE: bebb89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65029c
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void AttachObjectToParent(CObject * pObject, CEntity * pParent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 * TYPE: CEntity * | CEntity
 * TYPE: CPlaceable * | CPlaceable
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1956
   DWARF DIE: bebb89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCutsceneMgr::AttachObjectToParent(CObject *pObject,CEntity *pParent)

{
  CPlaceable *pCVar1;
  
                    /* Unresolved local var: RpClump * pClump@[???] */
  pObject[1].super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       pParent->m_pRwObject->parent;
  pCVar1 = &pObject[1].super_CPhysical.super_CEntity.super_CPlaceable;
  (pCVar1->m_transform).m_translate.super_RwV3d.x = 0.0;
  (pCVar1->m_transform).m_translate.super_RwV3d.y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65029c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x65029c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6502a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6502a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6502a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x6502a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x6502a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6502a4` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6502a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6502a4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6502a4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6502a4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6502a4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6502a4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6502a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6502a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 15 | 17 | 2 |
| pParent | (register, 0x4008, 8) | ? | — | 13 | 13 | 0 |
| pCVar1 | (unique, 0x10000068, 8) | ? | — | 26 | 34 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| pParent | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65029c | — |
| stmt_0 | StmtNode | load | 0x65029c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65029c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6502a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6502a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6502a4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6502a4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6502a4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6502a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6502a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8... | — | — |
| stmt_18 | StmtNode | assignment | 0x6502a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6502a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6502a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6502a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6502a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6502a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6502a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6502a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6502a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6502a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6502a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6502a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6502a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6502a4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6502a4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x6502a8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65029c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x65029c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6502a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6502a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6502a4 | *((unique, 0x10000078, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4040, 8) | exact |
| 5 | 0x6502a4 | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 6 | 0x6502a4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 7 | 0x6502a4 | (unique, 0x10000018, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6502a4 | (unique, 0x10000020, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 9 | 0x6502a4 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6502a4 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6502a4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6502a4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6502a4 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6502a4 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6502a4 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6502a4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6502a4 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6502a4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6502a4 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6502a4 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6502a4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6502a4 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6502a4 | *((unique, 0x100000c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | exact |
| 24 | 0x6502a8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65029c\n0x6502a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65029c | 0x6502a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65029c\n0x6502ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65029c | 0x6502ab | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | pParent | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b2a0` | — | — | INDIRECTION | No | Yes |
| `0x8db810` | — | — | DATA | No | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

