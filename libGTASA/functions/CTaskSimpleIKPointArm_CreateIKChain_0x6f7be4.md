# Function: `CreateIKChain`

> **Qualified Name:** `CTaskSimpleIKPointArm::CreateIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7be4` |
| **Signature** | `bool8 CreateIKChain(CTaskSimpleIKPointArm * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskSimpleIKPointArm` |
| **Class** | `CTaskSimpleIKPointArm` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6f7be4` .. `0x6f7c73` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5540
DWARF DIE: ee2bfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CreateIKChain(CTaskSimpleIKPointArm * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7be4
 * Qualified namespace: CTaskSimpleIKPointArm
 * Class / struct (namespace): CTaskSimpleIKPointArm
 * Signature: bool8 CreateIKChain(CTaskSimpleIKPointArm * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIKChain @ 0x31dbc0 | IKChainManager_c
 * TYPE: CTaskSimpleIKPointArm * | CTaskSimpleIKPointArm
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */
/* TaskBasic.cpp:5540
   DWARF DIE: ee2bfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CreateIKChain(CTaskSimpleIKPointArm * this, CPed * pPed) */

bool8 __thiscall CTaskSimpleIKPointArm::CreateIKChain(CTaskSimpleIKPointArm *this,CPed *pPed)

{
  IKChain_c *pIVar1;
  int32 slotId;
  
                    /* Unresolved local var: int32 slotId@[???]
                       Unresolved local var: RwV3d dir@[???] */
  (this->super_CTaskSimpleIKChain).m_pivotBoneTag = 4;
  slotId = 1;
  if (*(int *)&(this->super_CTaskSimpleIKChain).field_0x6c != 0) {
    slotId = 2;
  }
  pIVar1 = IKChainManager_c::AddIKChain
                     (&g_ikChainMan,"",slotId,pPed,
                      (int)(this->super_CTaskSimpleIKChain).m_effectorBoneTag,
                      (this->super_CTaskSimpleIKChain).m_effectorVec,4,
                      (this->super_CTaskSimpleIKChain).m_pEntity,
                      (this->super_CTaskSimpleIKChain).m_offsetBoneTag,
                      (this->super_CTaskSimpleIKChain).m_offsetPos,
                      (this->super_CTaskSimpleIKChain).m_speed,3);
  (this->super_CTaskSimpleIKChain).m_pIKChain = pIVar1;
  return pIVar1 != (IKChain_c *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 1 | `0x6f7bfc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f7bfc` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4 | `0x6f7c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 5 | `0x6f7c00` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000089, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7c08` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f7c08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f7c0c` | **LOAD** | `(unique, 0x10000050, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x6f7c10` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f7c10` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f7c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f7c14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6f7c14` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f7c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7c18` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f7c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c9, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f7c1c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x6f7c1c` | **LOAD** | `(unique, 0x1000005c, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x6f7c1c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f7c1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d9, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f7c20` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x6f7c20` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f7c20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f7c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6f7c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f7c38` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x6f7c38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6f7c38` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x6f7c50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dbc0, 8), (unique, 0x10000071, 8), (unique, 0x10000069, 8),...` | Direct function call |
| 31 | `0x6f7c50` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6f7c50` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 33 | `0x6f7c50` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f7c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x6f7c54` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f7c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f7c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6f7c70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6f7c70` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 251 | 267 | 16 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 111 | 127 | 16 |
| slotId | (unique, 0x34700, 4) | ? | — | 111 | 158 | 47 |
| slotId | (unique, 0x34700, 4) | ? | — | 94 | 158 | 64 |
| slotId | (register, 0x4048, 4) | ? | — | 158 | 184 | 26 |
| pPed | (register, 0x4008, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKPointArm * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| slotId | (unique, 0x34700, 4) | 0x6f7c38 | CALL@0x6f7c50 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7be4 | — |
| block_1 | BlockNode | B1 | 0x6f7c38 | — |
| block_2 | BlockNode | B2 | 0x6f7c38 | — |
| stmt_0 | StmtNode | load | 0x6f7bfc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7bfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7bfc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x6c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f7bfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f7c00 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7c00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7c00 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000089, 8), (const, 0x22, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7c08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7c08 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f7c0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6f7c10 | 10 |
| expr_21 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7c10 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f7c10 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f7c14 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f7c14 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7c14 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7c18 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f7c18 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c9, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f7c1c | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f7c1c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f7c1c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7c1c | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d9, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f7c20 | 22 |
| expr_45 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f7c20 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7c20 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e9, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f7c2c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6f7c38 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f7c38 | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f7c38 | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7c38 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | call | 0x6f7c50 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31dbc0, 8), (unique, 0x10000071, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7c50 | 31 |
| expr_63 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7c50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 8) (const, 0x856ffd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7c50 | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6f7c54 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7c54 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f7c54 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f7c60 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6f7c70 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7c70 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 1 | 0x6f7bfc | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f7bfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x6c, 8) | inferred |
| 3 | 0x6f7bfc | (unique, 0x10000151, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000151, 8) | (unique, 0xc000, 8) | inferred |
| 4 | 0x6f7c00 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 5 | 0x6f7c00 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f7c00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000089, 8), (const, 0x22, 8) | inferred |
| 7 | 0x6f7c08 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f7c08 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6f7c0c | (unique, 0x10000050, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x6f7c10 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f7c10 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f7c10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6f7c14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6f7c14 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f7c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x40, 8) | inferred |
| 16 | 0x6f7c18 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f7c18 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c9, 8), (const, 0x44, 8) | inferred |
| 18 | 0x6f7c1c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x6f7c1c | (unique, 0x1000005c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000005c, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x6f7c1c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f7c1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x50, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d9, 8), (const, 0x50, 8) | inferred |
| 22 | 0x6f7c20 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x6f7c20 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f7c20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e9, 8), (const, 0x24, 8) | inferred |
| 25 | 0x6f7c2c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6f7c38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6f7c38 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x6f7c38 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x6f7c38 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x6f7c50 | (register, 0x4000, 8) = (ram, 0x31dbc0, 8)((unique, 0x10000071, 8), (unique, 0x10000069, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (register, 0x4020, 4), (unique, 0x10000050, 12), (const, 0x4, 4), (register, 0x4030, 8), (unique, 0x48f00, 4), (unique, 0x1000005c, 12), (register, 0x50c0, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x31dbc0, 8), (unique, 0x10000071, 8), (unique, 0x10000069, 8... | inferred |
| 31 | 0x6f7c50 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 32 | 0x6f7c50 | (unique, 0x10000069, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000069, 8) | (const, 0x856ffd, 8) | inferred |
| 33 | 0x6f7c50 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 34 | 0x6f7c54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x6f7c54 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f7c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6f7c60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f7c70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6f7c70 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7be4\n0x6f7c38"]
    BB1["Block 1\n0x6f7c38\n0x6f7c38"]
    BB2["Block 2\n0x6f7c38\n0x6f7c70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7be4 | 0x6f7c38 | 0 | 2 |
| 1 | 0x6f7c38 | 0x6f7c38 | 1 | 1 |
| 2 | 0x6f7c38 | 0x6f7c70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7be4\n0x6f7c73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7be4 | 0x6f7c73 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKPointArm * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31dbc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateIKChain["CreateIKChain"]
    AddIKChain_callee["AddIKChain"]
    CreateIKChain -->|"call"| AddIKChain_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x31dbc0` | `0x6f7c50` | No | Yes | AddIKChain |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fdb8` | — | — | INDIRECTION | No | Yes |
| `0x8ef1e0` | — | — | DATA | No | Yes |
| `0x935668` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKPointArm`

```mermaid
classDiagram
    class CTaskSimpleIKPointArm {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        int32 m_armId
        CTaskSimpleIKPointArm()
        UpdatePointArmInfo()
        CTaskSimpleIKPointArm()
        virtual ~CTaskSimpleIKPointArm()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935600`
