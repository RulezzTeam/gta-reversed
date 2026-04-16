# Function: `GetReplacementUpgrade`

> **Qualified Name:** `CVehicle::GetReplacementUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0338` |
| **Signature** | `int32 GetReplacementUpgrade(CVehicle * this, int32 component)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7b0338` .. `0x7b038f` |

## Function Metadata

**Comment:**

Vehicle.cpp:8403
DWARF DIE: 11cc636
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetReplacementUpgrade(CVehicle * this, int32 component)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0338
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 GetReplacementUpgrade(CVehicle * this, int32 component)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: GetModelInfoIndex @ 0x31a220 | CVisibilityPlugins
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32[2] | int32[2
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8403
   DWARF DIE: 11cc636
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetReplacementUpgrade(CVehicle * this, int32 component) */

int32 __thiscall CVehicle::GetReplacementUpgrade(CVehicle *this,int32 component)

{
  int32 iVar1;
  RwFrame *frame;
  int32 local_30 [2];
  RpAtomic *local_28;
  
                    /* Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwObjectIdAssoc upgradeAssoc@[???] */
  frame = CClumpModelInfo::GetFrameFromId
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,component);
  local_28 = (RpAtomic *)0x0;
  local_30[0] = component;
  RwFrameForAllObjects(frame,FindReplacementUpgradeCB,local_30);
  if (local_28 == (RpAtomic *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = CVisibilityPlugins::GetModelInfoIndex(local_28);
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0338` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b0348` | **LOAD** | `(unique, 0x1000005f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7b0348` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b0348` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b0348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b0348` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 6 | `0x7b0350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 7 | `0x7b0358` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7b0368` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 9 | `0x7b0368` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000005b, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b0368` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b0368` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x7b0ee0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b0368` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x7b0370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x7b0370` | **CBRANCH** | `` | `(ram, 0x7b037c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b0374` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a220, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 16 | `0x7b0374` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7b0374` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7b0378` | **BRANCH** | `` | `(ram, 0x7b0380, 1)` | Unconditional jump to target address |
| 19 | `0x7b037c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x7b0380` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7b038c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x7b038c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| component | (register, 0x4008, 4) | ? | — | 20 | 137 | 117 |
| local_30 | (unique, 0x1000005b, 4) | ? | — | 111 | 137 | 26 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 111 | 112 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 112 | 112 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 25 | 115 | 90 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 34 | 116 | 82 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 116 | 116 | 0 |
| this | (register, 0x4000, 8) | ? | — | 132 | 132 | 0 |
| frame | (register, 0x4000, 8) | ? | — | 20 | 31 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 85 | 108 | 23 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 108 | 71 |
| iVar1 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| component | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x7b0380 | COPY@0x7b038c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 23

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0338 | — |
| block_1 | BlockNode | B1 | 0x7b037c | — |
| block_2 | BlockNode | B2 | 0x7b0374 | — |
| block_3 | BlockNode | B3 | 0x7b0380 | — |
| stmt_0 | StmtNode | assignment | 0x7b0338 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7b0348 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0348 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0348 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0348 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0348 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7b0350 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0358 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7b0368 | 8 |
| expr_17 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (reg... | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0368 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x1000005b, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0368 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0368 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x7b0ee0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0368 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0370 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7b0370 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b037c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7b0374 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31a220, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0374 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0374 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7b0378 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b0380, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b037c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0380 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x7b038c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b038c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0338 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7b0348 | (unique, 0x1000005f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7b0348 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b0348 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b0348 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7b0348 | (register, 0x4000, 8) = cast((unique, 0x1000005f, 8)) | (register, 0x4000, 8) | (unique, 0x1000005f, 8) | inferred |
| 6 | 0x7b0350 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 7 | 0x7b0358 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7b0368 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (register, 0x8, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 9 | 0x7b0368 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x1000005b, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x1000005b, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x7b0368 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4) | inferred |
| 11 | 0x7b0368 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0ee0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x7b0ee0, 8) | inferred |
| 12 | 0x7b0368 | (unique, 0x1000005b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000005b, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x7b0370 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b0370 | if ((unique, 0x31600, 1)) goto (ram, 0x7b037c, 1) |  | (ram, 0x7b037c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7b0374 | (register, 0x4000, 4) = (ram, 0x31a220, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x31a220, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x7b0374 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x25, 4) | inferred |
| 17 | 0x7b0374 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | inferred |
| 18 | 0x7b0378 | branch((ram, 0x7b0380, 1)) |  | (ram, 0x7b0380, 1) | inferred |
| 19 | 0x7b037c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x7b0380 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x7b038c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x7b038c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0338\n0x7b0370"]
    BB1["Block 1\n0x7b037c\n0x7b037c"]
    BB2["Block 2\n0x7b0374\n0x7b0378"]
    BB3["Block 3\n0x7b0380\n0x7b038c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0338 | 0x7b0370 | 0 | 2 |
| 1 | 0x7b037c | 0x7b037c | 1 | 1 |
| 2 | 0x7b0374 | 0x7b0378 | 1 | 1 |
| 3 | 0x7b0380 | 0x7b038c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0338\n0x7b0373"]
    BB1["Block 1\n0x7b0374\n0x7b037b"]
    BB2["Block 2\n0x7b037c\n0x7b037f"]
    BB3["Block 3\n0x7b0380\n0x7b038f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0338 | 0x7b0373 | 15 |
| 1 | 0x7b0374 | 0x7b037b | 2 |
| 2 | 0x7b037c | 0x7b037f | 1 |
| 3 | 0x7b0380 | 0x7b038f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | component | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31a220, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetReplacementUpgrade["GetReplacementUpgrade"]
    GetReplacementUpgrade_caller["GetReplacementUpgrade"]
    GetReplacementUpgrade_caller --> GetReplacementUpgrade
    GetFrameFromId_callee["GetFrameFromId"]
    GetReplacementUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    GetReplacementUpgrade -->|"call"| RwFrameForAllObjects_callee
    GetModelInfoIndex_callee["GetModelInfoIndex"]
    GetReplacementUpgrade -->|"call"| GetModelInfoIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetReplacementUpgrade` | `CVehicle` | `0x331410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b0350` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0368` | No | Yes | RwFrameForAllObjects |
| `GetModelInfoIndex` | `CVisibilityPlugins` | `0x31a220` | `0x7b0374` | No | Yes | GetModelInfoIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ab8` | — | — | DATA | No | Yes |
| `0x33141c` | CVehicle::GetReplacementUpgrade | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885aa8` | — | — | INDIRECTION | No | Yes |
| `0x907430` | — | — | DATA | No | Yes |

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
