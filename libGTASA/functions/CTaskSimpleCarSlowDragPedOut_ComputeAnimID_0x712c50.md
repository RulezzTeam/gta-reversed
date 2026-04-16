# Function: `ComputeAnimID`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::ComputeAnimID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712c50` |
| **Signature** | `void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int * animGroup, int * animID)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x712c50` .. `0x712ccb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4388
DWARF DIE: f29bee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int * animGroup, int * animID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x712c50
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int * animGroup, int * animID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * TYPE: CTaskSimpleCarSlowDragPedOut * | CTaskSimpleCarSlowDragPedOut
 * TYPE: int * | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4388
   DWARF DIE: f29bee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int *
   animGroup, int * animID) */

void __thiscall
CTaskSimpleCarSlowDragPedOut::ComputeAnimID
          (CTaskSimpleCarSlowDragPedOut *this,int *animGroup,int *animID)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = this->m_iTargetDoor - 8;
  if ((uVar1 < 0xb) && ((0x40fU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    iVar2 = *(int *)(&DAT_0085fc80 + (long)(int)uVar1 * 4);
    *animID = iVar2;
  }
  else {
    iVar2 = *animID;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  iVar2 = CVehicleAnimGroup::GetGroup
                    (CVehicleAnimGroupData::m_vehicleAnimGroups +
                     this->m_pTargetVehicle->pHandling->AnimGroup,iVar2);
  *animGroup = iVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x712c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x712c64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 3 | `0x712c68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 4 | `0x712c6c` | **CBRANCH** | `` | `(ram, 0x712c80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x712c78` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x712c78` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x712c78` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x40f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x712c7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x712c7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x712c7c` | **CBRANCH** | `` | `(ram, 0x712c88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x712c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 12 | `0x712c84` | **BRANCH** | `` | `(ram, 0x712c98, 1)` | Unconditional jump to target address |
| 13 | `0x712c90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000046, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x712c90` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 15 | `0x712c90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x712c90` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 17 | `0x712c90` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x85fc80, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x712c90` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 19 | `0x712c90` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 20 | `0x712c94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 21 | `0x712c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x712c98` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x712c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x712ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x712ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x712ca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x712ca8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x712ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x712cb4` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x712cb4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x712cb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 32 | `0x712cbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 33 | `0x712cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 176 | 1 |
| animGroup | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 46 | 165 | 119 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 89 | 165 | 76 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 65 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 63 | 165 | 102 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 20 | 180 | 160 |
| animID | (register, 0x4010, 8) | ? | — | 46 | 92 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowDragPedOut * | 1 |
| animGroup | int * | 1 |
| animID | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4008, 4) | 0x712c98 | CALL@0x712cb8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x712c50 | — |
| block_1 | BlockNode | B1 | 0x712c70 | — |
| block_2 | BlockNode | B2 | 0x712c88 | — |
| block_3 | BlockNode | B3 | 0x712c80 | — |
| block_4 | BlockNode | B4 | 0x712c98 | — |
| stmt_0 | StmtNode | load | 0x712c5c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x712c5c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x712c64 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x712c68 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x712c6c | 4 |
| expr_9 | ExprNode | None (ram, 0x712c80, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x712c78 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x712c78 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x712c78 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x40f, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x712c7c | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x712c7c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x712c7c | 10 |
| expr_21 | ExprNode | None (ram, 0x712c88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x712c80 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x712c84 | 12 |
| expr_25 | ExprNode | None (ram, 0x712c98, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x712c90 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000046, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x712c90 | 14 |
| expr_29 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x712c90 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x712c90 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x712c90 | 17 |
| expr_35 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x85fc80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x712c90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000046, 4) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x712c90 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | store | 0x712c94 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x712c98 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x712c98 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x712c98 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x712ca4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x712ca4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x712ca8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x712ca8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x712ca8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x712cb4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x712cb4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_62 | StmtNode | call | 0x712cb8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | store | 0x712cbc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | return | 0x712cc8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x712c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x712c64 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 3 | 0x712c68 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 4 | 0x712c6c | if ((register, 0x105, 1)) goto (ram, 0x712c80, 1) |  | (ram, 0x712c80, 1), (register, 0x105, 1) | inferred |
| 5 | 0x712c78 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x712c78 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x712c78 | (unique, 0x50400, 4) = int_right((const, 0x40f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x40f, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x712c7c | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 9 | 0x712c7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x712c7c | if ((unique, 0x30c00, 1)) goto (ram, 0x712c88, 1) |  | (ram, 0x712c88, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x712c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 12 | 0x712c84 | branch((ram, 0x712c98, 1)) |  | (ram, 0x712c98, 1) | inferred |
| 13 | 0x712c90 | (unique, 0xb700, 8) = int_sext((unique, 0x10000046, 4)) | (unique, 0xb700, 8) | (unique, 0x10000046, 4) | inferred |
| 14 | 0x712c90 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 15 | 0x712c90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x712c90 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 17 | 0x712c90 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc80, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x85fc80, 8) | inferred |
| 18 | 0x712c90 | (unique, 0x10000046, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000046, 4) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x712c90 | (unique, 0x1000004a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000004a, 8) | (unique, 0xe300, 8) | inferred |
| 20 | 0x712c94 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 21 | 0x712c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x712c98 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 23 | 0x712c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x712ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x712ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 26 | 0x712ca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x712ca8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x712ca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 29 | 0x712cb4 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 30 | 0x712cb4 | (register, 0x4000, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 31 | 0x712cb8 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 32 | 0x712cbc | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 33 | 0x712cc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x712c50\n0x712c6c"]
    BB1["Block 1\n0x712c70\n0x712c7c"]
    BB2["Block 2\n0x712c88\n0x712c94"]
    BB3["Block 3\n0x712c80\n0x712c84"]
    BB4["Block 4\n0x712c98\n0x712cc8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712c50 | 0x712c6c | 0 | 2 |
| 1 | 0x712c70 | 0x712c7c | 1 | 2 |
| 2 | 0x712c88 | 0x712c94 | 1 | 1 |
| 3 | 0x712c80 | 0x712c84 | 2 | 1 |
| 4 | 0x712c98 | 0x712cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x712c50\n0x712c6f"]
    BB1["Block 1\n0x712c70\n0x712c7f"]
    BB2["Block 2\n0x712c80\n0x712c87"]
    BB3["Block 3\n0x712c88\n0x712c97"]
    BB4["Block 4\n0x712c98\n0x712ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x712c50 | 0x712c6f | 8 |
| 1 | 0x712c70 | 0x712c7f | 4 |
| 2 | 0x712c80 | 0x712c87 | 2 |
| 3 | 0x712c88 | 0x712c97 | 4 |
| 4 | 0x712c98 | 0x712ccb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSlowDragPedOut * |
| parameter | animGroup | int * |
| parameter | animID | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAnimID["ComputeAnimID"]
    GetGroup_callee["GetGroup"]
    ComputeAnimID -->|"call"| GetGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712cb8` | No | Yes | GetGroup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881290` | — | — | INDIRECTION | No | Yes |
| `0x8f4580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarSlowDragPedOut::ComputeAnimID | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowDragPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowDragPedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowDragPedOut()
        CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937370`
