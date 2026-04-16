# Function: `TriggerLookAt`

> **Qualified Name:** `CEventEditableResponse::TriggerLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54279c` |
| **Signature** | `bool TriggerLookAt(CEventEditableResponse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x54279c` .. `0x542853` |

## Function Metadata

**Comment:**

Events.cpp:825
DWARF DIE: 7af193
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TriggerLookAt(CEventEditableResponse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54279c
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool TriggerLookAt(CEventEditableResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:825
   DWARF DIE: 7af193
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TriggerLookAt(CEventEditableResponse * this, CPed * pPed) */

bool __thiscall CEventEditableResponse::TriggerLookAt(CEventEditableResponse *this,CPed *pPed)

{
  uint uVar1;
  int32 offsetBoneTag;
  CEntity *pEntity;
  
                    /* Unresolved local var: CEntity * pSourceEntity@[???] */
  uVar1 = (*(this->super_CEvent)._vptr_CEvent[0xb])();
  pEntity = (CEntity *)(ulong)uVar1;
  if (pEntity != (CEntity *)0x0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pEntity->m_info & 7) == 3) {
      offsetBoneTag = 5;
    }
    else {
      offsetBoneTag = -1;
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"CEventEditableResponse",pPed,pEntity,2000,offsetBoneTag,(RwV3d *)0x0,
               '\x01',0.25,500,3,'\0');
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5427ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 1 | `0x5427ac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5427ac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5427b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5427b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5427b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x5427b8` | **INT_ZEXT** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5427b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 8 | `0x5427c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5427c0` | **CBRANCH** | `` | `(ram, 0x542840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5427c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5427c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5427c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000073, 1), (const, 0x7, 1)` | Bitwise AND |
| 13 | `0x5427c8` | **CAST** | `(unique, 0x10000073, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x5427cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 15 | `0x5427d0` | **CBRANCH** | `` | `(ram, 0x5427fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5427f4` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 17 | `0x5427f8` | **BRANCH** | `` | `(ram, 0x542824, 1)` | Unconditional jump to target address |
| 18 | `0x542820` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x542824` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x54283c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000043, 8), (unique, 0x1000003b, 8),...` | Direct function call |
| 21 | `0x54283c` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x844a0c, 8)` | Direct copy/assignment of a value |
| 22 | `0x54283c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x542850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x542850` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 23 | 190 | 167 |
| pPed | (register, 0x4008, 8) | ? | — | 77 | 77 | 0 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 77 | 267 | 190 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 265 | 267 | 2 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 266 | 267 | 1 |
| pEntity | (register, 0x4000, 8) | ? | — | 25 | 297 | 272 |
| this | (register, 0x4000, 8) | ? | — | 293 | 293 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventEditableResponse * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| offsetBoneTag | (register, 0x4028, 4) | 0x542824 | CALL@0x54283c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54279c | — |
| block_1 | BlockNode | B1 | 0x5427c4 | — |
| block_2 | BlockNode | B2 | 0x5427fc | — |
| block_3 | BlockNode | B3 | 0x5427d4 | — |
| block_4 | BlockNode | B4 | 0x542824 | — |
| block_5 | BlockNode | B5 | 0x542840 | — |
| stmt_0 | StmtNode | load | 0x5427ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5427ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5427ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5427b4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5427b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5427b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5427b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5427b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5427c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5427c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x542840, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5427c4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5427c4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5427c8 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000073, 1), (const, 0x7, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5427c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5427cc | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5427d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5427fc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5427f4 | 16 |
| expr_33 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5427f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x542824, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x542820 | 18 |
| expr_37 | ExprNode | (register, 0x4028, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x542824 | 19 |
| expr_39 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_40 | StmtNode | call | 0x54283c | 20 |
| expr_41 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000043, 8), (unique, 0x1000003b, 8), (r... | — | — |
| stmt_42 | StmtNode | assignment | 0x54283c | 21 |
| expr_43 | ExprNode | (unique, 0x1000003b, 8) (const, 0x844a0c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54283c | 22 |
| expr_45 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_46 | StmtNode | return | 0x542850 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x542850 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5427ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 1 | 0x5427ac | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5427ac | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5427b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5427b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5427b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x5427b8 | (unique, 0x1000006b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x5427b8 | (register, 0x4000, 8) = cast((unique, 0x1000006b, 8)) | (register, 0x4000, 8) | (unique, 0x1000006b, 8) | inferred |
| 8 | 0x5427c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5427c0 | if ((unique, 0x31600, 1)) goto (ram, 0x542840, 1) |  | (ram, 0x542840, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5427c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5427c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 12 | 0x5427c8 | (unique, 0x24300, 1) = int_and((unique, 0x10000073, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000073, 1), (const, 0x7, 1) | inferred |
| 13 | 0x5427c8 | (unique, 0x10000073, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000073, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5427cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 15 | 0x5427d0 | if ((register, 0x108, 1)) goto (ram, 0x5427fc, 1) |  | (ram, 0x5427fc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5427f4 | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 17 | 0x5427f8 | branch((ram, 0x542824, 1)) |  | (ram, 0x542824, 1) | inferred |
| 18 | 0x542820 | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x542824 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 20 | 0x54283c | (ram, 0x31ff90, 8)((unique, 0x10000043, 8), (unique, 0x1000003b, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (register, 0x4028, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000043, 8), (unique, 0x1000003b, 8... | inferred |
| 21 | 0x54283c | (unique, 0x1000003b, 8) = copy((const, 0x844a0c, 8)) | (unique, 0x1000003b, 8) | (const, 0x844a0c, 8) | inferred |
| 22 | 0x54283c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 23 | 0x542850 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x542850 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x54279c\n0x5427c0"]
    BB1["Block 1\n0x5427c4\n0x5427d0"]
    BB2["Block 2\n0x5427fc\n0x542820"]
    BB3["Block 3\n0x5427d4\n0x5427f8"]
    BB4["Block 4\n0x542824\n0x54283c"]
    BB5["Block 5\n0x542840\n0x542850"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54279c | 0x5427c0 | 0 | 2 |
| 1 | 0x5427c4 | 0x5427d0 | 1 | 2 |
| 2 | 0x5427fc | 0x542820 | 1 | 1 |
| 3 | 0x5427d4 | 0x5427f8 | 1 | 1 |
| 4 | 0x542824 | 0x54283c | 2 | 1 |
| 5 | 0x542840 | 0x542850 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x54279c\n0x5427c3"]
    BB1["Block 1\n0x5427c4\n0x5427d3"]
    BB2["Block 2\n0x5427d4\n0x5427fb"]
    BB3["Block 3\n0x5427fc\n0x542823"]
    BB4["Block 4\n0x542824\n0x54283f"]
    BB5["Block 5\n0x542840\n0x542853"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54279c | 0x5427c3 | 10 |
| 1 | 0x5427c4 | 0x5427d3 | 4 |
| 2 | 0x5427d4 | 0x5427fb | 10 |
| 3 | 0x5427fc | 0x542823 | 10 |
| 4 | 0x542824 | 0x54283f | 7 |
| 5 | 0x542840 | 0x542853 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TriggerLookAt["TriggerLookAt"]
    TriggerLookAt_caller["TriggerLookAt"]
    TriggerLookAt_caller --> TriggerLookAt
    None_callee[""]
    TriggerLookAt --->|"indirect"| None_callee
    LookAt_callee["LookAt"]
    TriggerLookAt -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerLookAt` | `CEventEditableResponse` | `0x32f1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5427b8` | Yes | No |  |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x54283c` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948980` | — | — | DATA | No | Yes |
| `0x32f1ac` | CEventEditableResponse::TriggerLookAt | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x874130` | — | — | INDIRECTION | No | Yes |
| `0x8beb78` | — | — | DATA | No | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
