# Function: `AttachObjectToFrame`

> **Qualified Name:** `CCutsceneMgr::AttachObjectToFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650268` |
| **Signature** | `void AttachObjectToFrame(CObject * pObject, CEntity * pParent, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x650268` .. `0x65029b` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1926
DWARF DIE: bebae6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650268
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void AttachObjectToFrame(CObject * pObject, CEntity * pParent, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpFindFrame @ 0x31e050 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: CObject * | CObject
 * TYPE: char * | char
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: CPlaceable * | CPlaceable
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1926
   DWARF DIE: bebae6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::AttachObjectToFrame(CObject *pObject,CEntity *pParent,char *pName)

{
  CPlaceable *pCVar1;
  AnimBlendFrameData *pAVar2;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: AnimBlendFrameData * pFrameData@[???] */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  pAVar2 = RpAnimBlendClumpFindFrame((RpClump *)pParent->m_pRwObject,pName);
  *(anon_union_8_2_a6c08025_for_AnimBlendFrameData_3 *)(pObject + 1) = pAVar2->field_2;
  pCVar1 = &pObject[1].super_CPhysical.super_CEntity.super_CPlaceable;
  (pCVar1->m_transform).m_translate.super_RwV3d.x = 0.0;
  (pCVar1->m_transform).m_translate.super_RwV3d.y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650274` | **LOAD** | `(unique, 0x100000b1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x650274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x650274` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 3 | `0x650284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e050, 8), (register, 0x4040, 8), (register, 0x4010, 8)` | Direct function call |
| 4 | `0x650288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x650288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x65028c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 7 | `0x65028c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x65028c` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x65028c` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x65028c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x65028c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65028c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65028c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65028c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x65028c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65028c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65028c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x65028c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x65028c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65028c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65028c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x65028c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 23 | `0x650298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pParent | (register, 0x4008, 8) | ? | — | 56 | 56 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| pName | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 22 | 57 | 35 |
| pCVar1 | (unique, 0x10000059, 8) | ? | — | 66 | 73 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParent | CEntity * | 1 |
| pObject | CObject * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650268 | — |
| stmt_0 | StmtNode | load | 0x650274 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x650274 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x650274 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_6 | StmtNode | call | 0x650284 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31e050, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | load | 0x650288 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x650288 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | store | 0x65028c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | store | 0x65028c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65028c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8... | — | — |
| stmt_18 | StmtNode | assignment | 0x65028c | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8... | — | — |
| stmt_20 | StmtNode | assignment | 0x65028c | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65028c | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65028c | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65028c | 13 |
| expr_27 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65028c | 14 |
| expr_29 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65028c | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65028c | 16 |
| expr_33 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65028c | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x65028c | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65028c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65028c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x65028c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65028c | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_46 | StmtNode | return | 0x650298 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650274 | (unique, 0x100000b1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x650274 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 2 | 0x650274 | (register, 0x4040, 8) = cast((unique, 0x100000b1, 8)) | (register, 0x4040, 8) | (unique, 0x100000b1, 8) | inferred |
| 3 | 0x650284 | (register, 0x4000, 8) = (ram, 0x31e050, 8)((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31e050, 8), (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 4 | 0x650288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x650288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x65028c | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 7 | 0x65028c | *((unique, 0x10000089, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | exact |
| 8 | 0x65028c | (unique, 0x100000b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 9 | 0x65028c | (unique, 0x10000021, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 10 | 0x65028c | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 11 | 0x65028c | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x65028c | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 13 | 0x65028c | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 14 | 0x65028c | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 15 | 0x65028c | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 16 | 0x65028c | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 17 | 0x65028c | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 18 | 0x65028c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 19 | 0x65028c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 20 | 0x65028c | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 21 | 0x65028c | *((unique, 0x100000a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | exact |
| 22 | 0x65028c | (unique, 0xef00, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b9, 8) | inferred |
| 23 | 0x650298 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650268\n0x650298"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650268 | 0x650298 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650268\n0x65029b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650268 | 0x65029b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParent | CEntity * |
| parameter | pObject | CObject * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e050, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachObjectToFrame["AttachObjectToFrame"]
    RpAnimBlendClumpFindFrame_callee["RpAnimBlendClumpFindFrame"]
    AttachObjectToFrame -->|"call"| RpAnimBlendClumpFindFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpFindFrame` | `—` | `0x31e050` | `0x650284` | No | Yes | RpAnimBlendClumpFindFrame |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b298` | — | — | INDIRECTION | No | Yes |
| `0x8db7f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::AttachObjectToFrame | CCutsceneMgr | WRITE | Yes | Yes |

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

