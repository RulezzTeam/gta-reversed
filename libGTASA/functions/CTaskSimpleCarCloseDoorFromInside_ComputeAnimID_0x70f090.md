# Function: `ComputeAnimID`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromInside::ComputeAnimID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f090` |
| **Signature** | `void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this, int * animGroupId, int * animId)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromInside` |
| **Class** | `CTaskSimpleCarCloseDoorFromInside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x70f090` .. `0x70f0fb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1500
DWARF DIE: f1ed4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this, int * animGroupId, int * animId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f090
 * Qualified namespace: CTaskSimpleCarCloseDoorFromInside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromInside
 * Signature: void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this, int * animGroupId, int * animId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskSimpleCarCloseDoorFromInside * | CTaskSimpleCarCloseDoorFromInside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1500
   DWARF DIE: f1ed4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this, int *
   animGroupId, int * animId) */

void __thiscall
CTaskSimpleCarCloseDoorFromInside::ComputeAnimID
          (CTaskSimpleCarCloseDoorFromInside *this,int *animGroupId,int *animId)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = this->m_iTargetDoor - 8;
  if (uVar1 < 4) {
    iVar2 = *(int *)(&DAT_0085fcd8 + (long)(int)uVar1 * 4);
    *animId = iVar2;
  }
  else {
    iVar2 = *animId;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  iVar2 = CVehicleAnimGroup::GetGroup
                    (CVehicleAnimGroupData::m_vehicleAnimGroups +
                     this->m_pTargetVehicle->pHandling->AnimGroup,iVar2);
  *animGroupId = iVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x70f09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70f0a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 3 | `0x70f0a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x70f0ac` | **CBRANCH** | `` | `(ram, 0x70f0c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x70f0b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000045, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x70f0b8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x70f0b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x70f0b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 9 | `0x70f0b8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x85fcd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f0b8` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 11 | `0x70f0b8` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 12 | `0x70f0bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 13 | `0x70f0c0` | **BRANCH** | `` | `(ram, 0x70f0c8, 1)` | Unconditional jump to target address |
| 14 | `0x70f0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 15 | `0x70f0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x70f0c8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x70f0c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70f0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x70f0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70f0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x70f0d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x70f0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70f0e4` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70f0e4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70f0e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 26 | `0x70f0ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 27 | `0x70f0f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 79 | 128 | 49 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 45 | 128 | 83 |
| iVar2 | (register, 0x4000, 4) | ? | — | 64 | 66 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 64 | 128 | 64 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 20 | 142 | 122 |
| this | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |
| animGroupId | (register, 0x4008, 8) | ? | — | 66 | 66 | 0 |
| animId | (register, 0x4010, 8) | ? | — | 48 | 79 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromInside * | 1 |
| animGroupId | int * | 1 |
| animId | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4008, 4) | 0x70f0c8 | CALL@0x70f0e8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f090 | — |
| block_1 | BlockNode | B1 | 0x70f0c4 | — |
| block_2 | BlockNode | B2 | 0x70f0b0 | — |
| block_3 | BlockNode | B3 | 0x70f0c8 | — |
| stmt_0 | StmtNode | load | 0x70f09c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70f09c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70f0a4 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x70f0a8 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x70f0ac | 4 |
| expr_9 | ExprNode | None (ram, 0x70f0c4, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70f0b8 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000045, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x70f0b8 | 6 |
| expr_13 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f0b8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x70f0b8 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f0b8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x85fcd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f0b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 4) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70f0b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | store | 0x70f0bc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x70f0c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x70f0c8, 1) | — | — |
| stmt_28 | StmtNode | load | 0x70f0c4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | load | 0x70f0c8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70f0c8 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70f0c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x70f0d4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70f0d4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x70f0d8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f0d8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f0d8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f0e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70f0e4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_50 | StmtNode | call | 0x70f0e8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | store | 0x70f0ec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | return | 0x70f0f8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x70f09c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x70f0a4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 3 | 0x70f0a8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 4 | 0x70f0ac | if ((register, 0x105, 1)) goto (ram, 0x70f0c4, 1) |  | (ram, 0x70f0c4, 1), (register, 0x105, 1) | inferred |
| 5 | 0x70f0b8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000045, 4)) | (unique, 0xb700, 8) | (unique, 0x10000045, 4) | inferred |
| 6 | 0x70f0b8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x70f0b8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x70f0b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 9 | 0x70f0b8 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x85fcd8, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x85fcd8, 8) | inferred |
| 10 | 0x70f0b8 | (unique, 0x10000045, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000045, 4) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x70f0b8 | (unique, 0x10000049, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000049, 8) | (unique, 0xe300, 8) | inferred |
| 12 | 0x70f0bc | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 13 | 0x70f0c0 | branch((ram, 0x70f0c8, 1)) |  | (ram, 0x70f0c8, 1) | inferred |
| 14 | 0x70f0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 15 | 0x70f0c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x70f0c8 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x70f0c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x70f0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x70f0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 20 | 0x70f0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x70f0d8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x70f0d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 23 | 0x70f0e4 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 24 | 0x70f0e4 | (register, 0x4000, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 25 | 0x70f0e8 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 26 | 0x70f0ec | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 27 | 0x70f0f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70f090\n0x70f0ac"]
    BB1["Block 1\n0x70f0c4\n0x70f0c4"]
    BB2["Block 2\n0x70f0b0\n0x70f0c0"]
    BB3["Block 3\n0x70f0c8\n0x70f0f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f090 | 0x70f0ac | 0 | 2 |
| 1 | 0x70f0c4 | 0x70f0c4 | 1 | 1 |
| 2 | 0x70f0b0 | 0x70f0c0 | 1 | 1 |
| 3 | 0x70f0c8 | 0x70f0f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70f090\n0x70f0af"]
    BB1["Block 1\n0x70f0b0\n0x70f0c3"]
    BB2["Block 2\n0x70f0c4\n0x70f0c7"]
    BB3["Block 3\n0x70f0c8\n0x70f0fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f090 | 0x70f0af | 8 |
| 1 | 0x70f0b0 | 0x70f0c3 | 5 |
| 2 | 0x70f0c4 | 0x70f0c7 | 1 |
| 3 | 0x70f0c8 | 0x70f0fb | 13 |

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
| parameter | this | CTaskSimpleCarCloseDoorFromInside * |
| parameter | animGroupId | int * |
| parameter | animId | int * |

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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f0e8` | No | Yes | GetGroup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880fc8` | — | — | INDIRECTION | No | Yes |
| `0x8f3a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarCloseDoorFromInside::ComputeAnimID | CTaskSimpleCarCloseDoorFromInside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromInside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromInside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromInside()
        CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e28`
