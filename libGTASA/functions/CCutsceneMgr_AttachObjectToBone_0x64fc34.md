# Function: `AttachObjectToBone`

> **Qualified Name:** `CCutsceneMgr::AttachObjectToBone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fc34` |
| **Signature** | `void AttachObjectToBone(CObject * pObject, CObject * pParent, int32 boneId)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x64fc34` .. `0x64fc7b` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1894
DWARF DIE: beb6e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64fc34
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void AttachObjectToBone(CObject * pObject, CObject * pParent, int32 boneId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1894
   DWARF DIE: beb6e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::AttachObjectToBone(CObject *pObject,CObject *pParent,int32 boneId)

{
  RwInt32 RVar1;
  RpHAnimHierarchy *hierarchy;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???] */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(pParent->super_CPhysical).super_CEntity.m_pRwObject);
  RVar1 = RpHAnimIDGetIndex(hierarchy,boneId);
                    /* Begin: inline void AttachToBone(CCutsceneObject * this, CCutsceneObject *
                       pObj, uint32 boneIndex) */
  *(CObject **)
   &pObject[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d =
       pParent;
  *(RwInt32 *)&pObject[1].super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64fc48` | **LOAD** | `(unique, 0x100000b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x64fc48` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64fc48` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64fc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x64fc48` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 5 | `0x64fc58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x64fc60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 7 | `0x64fc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x4008, 8)` | Store value to memory address |
| 8 | `0x64fc64` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x64fc64` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x64fc64` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x64fc64` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x64fc64` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x64fc64` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x64fc64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x64fc64` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 16 | `0x64fc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x64fc68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x64fc68` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x64fc68` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x64fc68` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x64fc68` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x64fc68` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 23 | `0x64fc78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 100 | 104 | 4 |
| boneId | (register, 0x4010, 4) | ? | — | 32 | 32 | 0 |
| hierarchy | (register, 0x4000, 8) | ? | — | 29 | 32 | 3 |
| pParent | (register, 0x4008, 8) | ? | — | 34 | 98 | 64 |
| RVar1 | (register, 0x4000, 4) | ? | — | 32 | 36 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| boneId | typedef int32 sdword | 1 |
| pParent | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64fc34 | — |
| stmt_0 | StmtNode | load | 0x64fc48 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64fc48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64fc48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64fc48 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64fc48 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x64fc58 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | call | 0x64fc60 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | store | 0x64fc64 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64fc64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8... | — | — |
| stmt_18 | StmtNode | assignment | 0x64fc64 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64fc64 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64fc64 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x64fc64 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64fc64 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64fc64 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x64fc64 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000062, 8) | — | — |
| stmt_32 | StmtNode | store | 0x64fc68 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x64fc68 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64fc68 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64fc68 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64fc68 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64fc68 | 21 |
| expr_43 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64fc68 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_46 | StmtNode | return | 0x64fc78 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64fc48 | (unique, 0x100000b2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x64fc48 | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x64fc48 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x64fc48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x20, 8) | inferred |
| 4 | 0x64fc48 | (register, 0x4040, 8) = cast((unique, 0x100000b2, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8) | inferred |
| 5 | 0x64fc58 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x64fc60 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 7 | 0x64fc64 | *((unique, 0x100000ba, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x4008, 8) | exact |
| 8 | 0x64fc64 | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 9 | 0x64fc64 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 10 | 0x64fc64 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x64fc64 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x64fc64 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x64fc64 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x64fc64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x64fc64 | (unique, 0x100000ba, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000062, 8) | inferred |
| 16 | 0x64fc68 | *((unique, 0x100000c2, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 4) | exact |
| 17 | 0x64fc68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 18 | 0x64fc68 | (unique, 0x1000004a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x64fc68 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x64fc68 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x64fc68 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x64fc68 | (unique, 0x100000c2, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000aa, 8) | inferred |
| 23 | 0x64fc78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64fc34\n0x64fc78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fc34 | 0x64fc78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64fc34\n0x64fc7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64fc34 | 0x64fc7b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | boneId | typedef int32 sdword |
| parameter | pParent | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachObjectToBone["AttachObjectToBone"]
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    AttachObjectToBone -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AttachObjectToBone -->|"call"| RpHAnimIDGetIndex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x64fc58` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x64fc60` | No | Yes | RpHAnimIDGetIndex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b258` | — | — | INDIRECTION | No | Yes |
| `0x8db6e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCutsceneMgr::AttachObjectToBone | CCutsceneMgr | WRITE | Yes | Yes |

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

