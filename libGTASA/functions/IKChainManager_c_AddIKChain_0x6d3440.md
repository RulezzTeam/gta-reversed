# Function: `AddIKChain`

> **Qualified Name:** `IKChainManager_c::AddIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3440` |
| **Signature** | `IKChain_c * AddIKChain(IKChainManager_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)` |
| **Return Type** | `IKChain_c *` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6d3440` .. `0x6d355b` |

## Function Metadata

**Comment:**

IKChain.cpp:826
DWARF DIE: e54578
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: IKChain_c * AddIKChain(IKChainManager_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3440
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: IKChain_c * AddIKChain(IKChainManager_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * CALLEE: Init @ 0x6d2484 | IKChain_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char * | char
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:826
   DWARF DIE: e54578
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: IKChain_c * AddIKChain(IKChainManager_c * this, char * idString, int32
   slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity *
   pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority) */

IKChain_c * __thiscall
IKChainManager_c::AddIKChain
          (IKChainManager_c *this,char *idString,int32 slotId,CPed *pPed,int32 effectorBoneTag,
          RwV3d effectorVec,int32 pivotBoneTag,CEntity *pEntity,int32 offsetBoneTag,RwV3d offsetPos,
          float speed,int32 priority)

{
  bool8 bVar1;
  IKChain_c *this_00;
  char *idString_00;
  
                    /* Unresolved local var: IKChain_c * pIKChain@[???] */
  this_00 = (IKChain_c *)List_c::RemoveHead(&this->m_ikChainPool);
  if (this_00 != (IKChain_c *)0x0) {
    bVar1 = IKChain_c::Init(this_00,idString_00,slotId,pPed,effectorBoneTag,effectorVec,pivotBoneTag
                            ,pEntity,offsetBoneTag,offsetPos,speed,priority);
    if (bVar1 == '\0') {
      List_c::AddItem(&this->m_ikChainPool,(ListItem_c *)this_00);
      this_00 = (IKChain_c *)0x0;
    }
    else {
      List_c::AddItem(&this->m_ikChainList,(ListItem_c *)this_00);
    }
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d34b0` | **CALL** | `(unique, 0x10000070, 8)` | `(ram, 0x31fa60, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6d34b0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d34b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 4 | `0x6d34b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d34b8` | **CBRANCH** | `` | `(ram, 0x6d3528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d34fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d2484, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 7 | `0x6d3504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6d3504` | **CBRANCH** | `` | `(ram, 0x6d3518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d3508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d3510` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000080, 8)` | Direct function call |
| 11 | `0x6d3510` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6d3514` | **BRANCH** | `` | `(ram, 0x6d3528, 1)` | Unconditional jump to target address |
| 13 | `0x6d3520` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000078, 8)` | Direct function call |
| 14 | `0x6d3520` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6d3524` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6d3528` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x6d3528` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d3558` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pivotBoneTag | (register, 0x4028, 4) | ? | — | 129 | 129 | 0 |
| effectorVec | (VARIABLE, 0x0, 12) | ? | — | 129 | 129 | 0 |
| offsetBoneTag | (register, 0x4038, 4) | ? | — | 129 | 129 | 0 |
| pEntity | (register, 0x4030, 8) | ? | — | 129 | 129 | 0 |
| speed | (register, 0x50c0, 4) | ? | — | 129 | 129 | 0 |
| offsetPos | (VARIABLE, 0x10, 12) | ? | — | 129 | 129 | 0 |
| priority | (stack, 0x0, 4) | ? | — | 129 | 129 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 802 | 709 |
| this_00 | (register, 0x4098, 8) | ? | — | 145 | 390 | 245 |
| this_00 | (register, 0x4098, 8) | ? | — | 226 | 390 | 164 |
| bVar1 | (register, 0x4000, 1) | ? | — | 129 | 132 | 3 |
| idString_00 | (register, 0x4008, 8) | ? | — | 129 | 336 | 207 |
| slotId | (register, 0x4010, 4) | ? | — | 129 | 129 | 0 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 798 | 799 | 1 |
| effectorBoneTag | (register, 0x4020, 4) | ? | — | 129 | 129 | 0 |
| pPed | (register, 0x4018, 8) | ? | — | 129 | 129 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pivotBoneTag | typedef int32 sdword | 1 |
| effectorVec | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| priority | typedef int32 sdword | 1 |
| slotId | typedef int32 sdword | 1 |
| idString | char * | 1 |
| this | IKChainManager_c * | 1 |
| effectorBoneTag | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | IKChain_c * | (register, 0x4000, 8) |
| this | IKChainManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6d3528 | COPY@0x6d3528 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 27

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3440 | — |
| block_1 | BlockNode | B1 | 0x6d34bc | — |
| block_2 | BlockNode | B2 | 0x6d3518 | — |
| block_3 | BlockNode | B3 | 0x6d3508 | — |
| block_4 | BlockNode | B4 | 0x6d3528 | — |
| stmt_0 | StmtNode | assignment | 0x6d3474 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d34b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000070, 8) (ram, 0x31fa60, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d34b0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x5b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d34b0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000070, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d34b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d34b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d3528, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6d34fc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x6d2484, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x6d3504 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6d3504 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d3518, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d3508 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6d3510 | 10 |
| expr_21 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000080, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d3510 | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d3514 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d3528, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6d3520 | 13 |
| expr_27 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000078, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3520 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d3524 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d3528 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d3528 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | return | 0x6d3558 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3474 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 1 | 0x6d34b0 | (unique, 0x10000070, 8) = (ram, 0x31fa60, 8)((unique, 0x23700, 8)) | (unique, 0x10000070, 8) | (ram, 0x31fa60, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6d34b0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x5b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x5b, 4) | inferred |
| 3 | 0x6d34b0 | (register, 0x4000, 8) = cast((unique, 0x10000070, 8)) | (register, 0x4000, 8) | (unique, 0x10000070, 8) | inferred |
| 4 | 0x6d34b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d34b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3528, 1) |  | (ram, 0x6d3528, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d34fc | (register, 0x4000, 1) = (ram, 0x6d2484, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4), (VARIABLE, 0x0, 12), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4), (VARIABLE, 0x10, 12), (register, 0x50c0, 4), (stack, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x6d2484, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 7 | 0x6d3504 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6d3504 | if ((unique, 0x31500, 1)) goto (ram, 0x6d3518, 1) |  | (ram, 0x6d3518, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6d3508 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 10 | 0x6d3510 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000080, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000080, 8) | inferred |
| 11 | 0x6d3510 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6d3514 | branch((ram, 0x6d3528, 1)) |  | (ram, 0x6d3528, 1) | inferred |
| 13 | 0x6d3520 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000078, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000078, 8) | inferred |
| 14 | 0x6d3520 | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6d3524 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6d3528 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x6d3528 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x6d3558 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | priority | typedef int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3440\n0x6d34b8"]
    BB1["Block 1\n0x6d34bc\n0x6d3504"]
    BB2["Block 2\n0x6d3518\n0x6d3524"]
    BB3["Block 3\n0x6d3508\n0x6d3514"]
    BB4["Block 4\n0x6d3528\n0x6d3558"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3440 | 0x6d34b8 | 0 | 2 |
| 1 | 0x6d34bc | 0x6d3504 | 1 | 2 |
| 2 | 0x6d3518 | 0x6d3524 | 1 | 1 |
| 3 | 0x6d3508 | 0x6d3514 | 1 | 1 |
| 4 | 0x6d3528 | 0x6d3558 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3440\n0x6d34bb"]
    BB1["Block 1\n0x6d34bc\n0x6d3507"]
    BB2["Block 2\n0x6d3508\n0x6d3517"]
    BB3["Block 3\n0x6d3518\n0x6d3527"]
    BB4["Block 4\n0x6d3528\n0x6d355b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3440 | 0x6d34bb | 31 |
| 1 | 0x6d34bc | 0x6d3507 | 19 |
| 2 | 0x6d3508 | 0x6d3517 | 4 |
| 3 | 0x6d3518 | 0x6d3527 | 4 |
| 4 | 0x6d3528 | 0x6d355b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pivotBoneTag | typedef int32 sdword |
| parameter | effectorVec | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | priority | typedef int32 sdword |
| parameter | slotId | typedef int32 sdword |
| parameter | idString | char * |
| parameter | this | IKChainManager_c * |
| parameter | effectorBoneTag | typedef int32 sdword |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fa60, 8) |
| call_arg | callee: (ram, 0x6d2484, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddIKChain["AddIKChain"]
    AddIKChain_caller["AddIKChain"]
    AddIKChain_caller --> AddIKChain
    RemoveHead_callee["RemoveHead"]
    AddIKChain -->|"call"| RemoveHead_callee
    Init_callee["Init"]
    AddIKChain -->|"call"| Init_callee
    AddItem_callee["AddItem"]
    AddIKChain -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    AddIKChain -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x31dbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x6d34b0` | No | Yes | RemoveHead |
| `Init` | `IKChain_c` | `0x6d2484` | `0x6d34fc` | No | No |  |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d3510` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d3520` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe90` | — | — | DATA | No | Yes |
| `0x31dbcc` | IKChainManager_c::AddIKChain | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e728` | — | — | INDIRECTION | No | Yes |
| `0x8e9508` | — | — | DATA | No | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

