# Function: `Destroy`

> **Qualified Name:** `CRealTimeShadow::Destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc220` |
| **Signature** | `void Destroy(CRealTimeShadow * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7dc220` .. `0x7dc28b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:954
DWARF DIE: 126ba42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Destroy(CRealTimeShadow * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc220
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: void Destroy(CRealTimeShadow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Destroy @ 0x7db128 | CShadowCamera
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpLightDestroy @ 0x31f270 | (global)
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: RwFrame * | RwFrame
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RpLight * | RpLight
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:954
   DWARF DIE: 126ba42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Destroy(CRealTimeShadow * this) */

void __thiscall CRealTimeShadow::Destroy(CRealTimeShadow *this)

{
  RpLight *object;
  CShadowCamera *this_00;
  RwFrame *frame;
  
  this_00 = this->m_ShadowCamera;
  if (this_00 != (CShadowCamera *)0x0) {
                    /* Begin: inline void ~CShadowCamera(CShadowCamera * this) */
    CShadowCamera::Destroy(this_00);
    operator_delete(this_00);
    this->m_ShadowCamera = (CShadowCamera *)0x0;
  }
  object = this->m_pDirectionalLight;
  this->m_pPhysical = (CPhysical *)0x0;
  this->m_rpObjectType = 0xffffffff;
  if (object != (RpLight *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwFrame * frame@[???] */
    frame = (object->object).object.parent;
    _rwObjectHasFrameSetFrame(object,(RwFrame *)0x0);
    RwFrameDestroy(frame);
    RpLightDestroy(this->m_pDirectionalLight);
    this->m_pDirectionalLight = (RpLight *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc230` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7dc230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dc234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7dc234` | **CBRANCH** | `` | `(ram, 0x7dc24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dc23c` | **CALL** | `` | `(ram, 0x7db128, 8), (register, 0x40a0, 8)` | Direct function call |
| 5 | `0x7dc244` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 6 | `0x7dc248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x7dc248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dc24c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7dc24c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dc254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7dc254` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dc258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 13 | `0x7dc258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dc25c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7dc25c` | **CBRANCH** | `` | `(ram, 0x7dc280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7dc260` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7dc260` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7dc260` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dc260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7dc268` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 21 | `0x7dc270` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 22 | `0x7dc274` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7dc274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dc278` | **CALL** | `` | `(ram, 0x31f270, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x7dc27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x7dc27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7dc288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 185 | 193 | 8 |
| frame | (register, 0x40a0, 8) | ? | — | 44 | 50 | 6 |
| this_00 | (register, 0x40a0, 8) | ? | — | 21 | 29 | 8 |
| object | (register, 0x4000, 8) | ? | — | 34 | 190 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc220 | — |
| block_1 | BlockNode | B1 | 0x7dc238 | — |
| block_2 | BlockNode | B2 | 0x7dc24c | — |
| block_3 | BlockNode | B3 | 0x7dc260 | — |
| block_4 | BlockNode | B4 | 0x7dc280 | — |
| stmt_0 | StmtNode | load | 0x7dc230 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc230 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dc234 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7dc234 | 3 |
| expr_7 | ExprNode | None (ram, 0x7dc24c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7dc23c | 4 |
| expr_9 | ExprNode | None (ram, 0x7db128, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7dc244 | 5 |
| expr_11 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7dc248 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc248 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7dc24c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc24c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7dc254 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dc254 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7dc258 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dc258 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dc25c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7dc25c | 15 |
| expr_31 | ExprNode | None (ram, 0x7dc280, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7dc260 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dc260 | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dc260 | 18 |
| expr_37 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dc260 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7dc268 | 20 |
| expr_41 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7dc270 | 21 |
| expr_43 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7dc274 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dc274 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7dc278 | 24 |
| expr_49 | ExprNode | None (ram, 0x31f270, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7dc27c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dc27c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7dc288 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc230 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7dc230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7dc234 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dc234 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc24c, 1) |  | (ram, 0x7dc24c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7dc23c | (ram, 0x7db128, 8)((register, 0x40a0, 8)) |  | (ram, 0x7db128, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x7dc244 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x7dc248 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x7dc248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7dc24c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7dc24c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x7dc254 | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 11 | 0x7dc254 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dc258 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 13 | 0x7dc258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x7dc25c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7dc25c | if ((unique, 0x31600, 1)) goto (ram, 0x7dc280, 1) |  | (ram, 0x7dc280, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7dc260 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7dc260 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7dc260 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7dc260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7dc268 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7dc270 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x7dc274 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7dc274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x7dc278 | (ram, 0x31f270, 8)((register, 0x4000, 8)) |  | (ram, 0x31f270, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x7dc27c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x7dc27c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x7dc288 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc220\n0x7dc234"]
    BB1["Block 1\n0x7dc238\n0x7dc248"]
    BB2["Block 2\n0x7dc24c\n0x7dc25c"]
    BB3["Block 3\n0x7dc260\n0x7dc27c"]
    BB4["Block 4\n0x7dc280\n0x7dc288"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc220 | 0x7dc234 | 0 | 2 |
| 1 | 0x7dc238 | 0x7dc248 | 1 | 1 |
| 2 | 0x7dc24c | 0x7dc25c | 2 | 2 |
| 3 | 0x7dc260 | 0x7dc27c | 1 | 1 |
| 4 | 0x7dc280 | 0x7dc288 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc220\n0x7dc237"]
    BB1["Block 1\n0x7dc238\n0x7dc24b"]
    BB2["Block 2\n0x7dc24c\n0x7dc25f"]
    BB3["Block 3\n0x7dc260\n0x7dc27f"]
    BB4["Block 4\n0x7dc280\n0x7dc28b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc220 | 0x7dc237 | 6 |
| 1 | 0x7dc238 | 0x7dc24b | 5 |
| 2 | 0x7dc24c | 0x7dc25f | 5 |
| 3 | 0x7dc260 | 0x7dc27f | 8 |
| 4 | 0x7dc280 | 0x7dc28b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db128, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Destroy["Destroy"]
    Destroy_callee["Destroy"]
    Destroy -->|"call"| Destroy_callee
    operator_delete_callee["operator.delete"]
    Destroy -->|"call"| operator_delete_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    Destroy -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Destroy -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    Destroy -->|"call"| RpLightDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dc23c` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x7dc244` | No | Yes | operator.delete |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7dc268` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7dc270` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7dc278` | No | Yes | RpLightDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886918` | — | — | INDIRECTION | No | Yes |
| `0x90b5a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRealTimeShadow::Destroy | CRealTimeShadow | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

