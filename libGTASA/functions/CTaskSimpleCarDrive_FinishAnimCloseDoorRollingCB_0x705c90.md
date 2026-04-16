# Function: `FinishAnimCloseDoorRollingCB`

> **Qualified Name:** `CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705c90` |
| **Signature** | `void FinishAnimCloseDoorRollingCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x705c90` .. `0x705d2f` |

## Function Metadata

**Comment:**

TaskCar.cpp:6771
DWARF DIE: f072ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705c90
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void FinishAnimCloseDoorRollingCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearGettingOutFlags @ 0x32bf80 | CVehicle
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: long * | long
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6771
   DWARF DIE: f072ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB(CAnimBlendAssociation *pAnim,void *pData)

{
  int iVar1;
  long *plVar2;
  
                    /* Unresolved local var: CTaskSimpleCarDrive * pTask@[???] */
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(byte *)((long)pData + 0x70) = *(byte *)((long)pData + 0x70) & 0xdf;
  if (*(CVehicle **)((long)pData + 0x10) != (CVehicle *)0x0) {
    CVehicle::ClearGettingOutFlags(*(CVehicle **)((long)pData + 0x10),'\x01');
    if (*(long *)(*(long *)((long)pData + 0x10) + 0x5a0) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int animGroup@[???] */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      iVar1 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         *(byte *)(*(long *)(*(long *)((long)pData + 0x10) + 0x4a8) + 0xde),0x182);
      plVar2 = *(long **)((long)pData + 0x10);
                    /* WARNING: Could not recover jumptable at 0x00705d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0xe8))(0x3f800000,plVar2,plVar2[0xb4],10,iVar1,0x182);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705ca0` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x70, 8)` | Integer addition |
| 1 | `0x705ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x705ca0` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x705ca0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 4 | `0x705ca4` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x705ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x705ca4` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x705ca4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 8 | `0x705cac` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x705cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x705cac` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x705cac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 12 | `0x705cb0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 13 | `0x705cb4` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x70, 8)` | Integer addition |
| 14 | `0x705cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 15 | `0x705cb4` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x705cb4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 17 | `0x705cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x705cb8` | **CBRANCH** | `` | `(ram, 0x705d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x705cc0` | **CALL** | `` | `(ram, 0x32bf80, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 20 | `0x705cc4` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x10, 8)` | Integer addition |
| 21 | `0x705cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x705cc4` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x705cc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 24 | `0x705cc8` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Integer addition |
| 25 | `0x705cc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x705cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 27 | `0x705ccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x705ccc` | **CBRANCH** | `` | `(ram, 0x705d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x705cd0` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Integer addition |
| 30 | `0x705cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x705cd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 32 | `0x705ce0` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Integer addition |
| 33 | `0x705ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x705ce0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x705ce0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 36 | `0x705cec` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x705cec` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x705cf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x182, 4)` | Direct function call |
| 39 | `0x705cf4` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8)` | Integer addition |
| 40 | `0x705cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x705cf4` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x705cf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 43 | `0x705d04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 44 | `0x705d08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x705d08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x705d14` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4048, 8), (const, 0xe8, 8)` | Integer addition |
| 47 | `0x705d14` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x705d14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 49 | `0x705d20` | **CALLIND** | `` | `(register, 0x4028, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 50 | `0x705d20` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 51 | `0x705d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar2 | (register, 0x4040, 8) | ? | — | 57 | 220 | 163 |
| pData | (register, 0x4008, 8) | ? | — | 221 | 234 | 13 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 83 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705c90 | — |
| block_1 | BlockNode | B1 | 0x705cbc | — |
| block_2 | BlockNode | B2 | 0x705d24 | — |
| block_3 | BlockNode | B3 | 0x705cd0 | — |
| stmt_0 | StmtNode | assignment | 0x705ca0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x705ca0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x705ca0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x705ca0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x705ca4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x705ca4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x705ca4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x705ca4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x705cac | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x705cac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x705cac | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x705cac | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x705cb0 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xdf, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x705cb4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x70, 8) | — | — |
| stmt_28 | StmtNode | store | 0x705cb4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x705cb4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x705cb4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x705cb8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x705cb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x705d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x705cc0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32bf80, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x705cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x705cc4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x705cc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x705cc4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x705cc8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000085, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x705cc8 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x705cc8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x705ccc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x705ccc | 28 |
| expr_57 | ExprNode | None (ram, 0x705d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x705cd0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x705cd0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x705cd0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x705ce0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_66 | StmtNode | load | 0x705ce0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x705ce0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x705ce0 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000095, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x705cec | 36 |
| expr_73 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x705cec | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | call | 0x705cf0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_78 | StmtNode | assignment | 0x705cf4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x705cf4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x705cf4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x705cf4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_86 | StmtNode | load | 0x705d04 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | load | 0x705d08 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x705d08 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb4, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x705d14 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4048, 8), (const, 0xe8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x705d14 | 47 |
| expr_95 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x705d14 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_98 | StmtNode | call | 0x705d20 | 49 |
| expr_99 | ExprNode | None (register, 0x4028, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_100 | StmtNode | return | 0x705d20 | 50 |
| expr_101 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | return | 0x705d2c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705ca0 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x70, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x70, 8) | exact |
| 1 | 0x705ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x705ca0 | (unique, 0x10000035, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x705ca0 | (unique, 0xbc00, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8) | inferred |
| 4 | 0x705ca4 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x10, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | exact |
| 5 | 0x705ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x705ca4 | (unique, 0x10000045, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x705ca4 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 8 | 0x705cac | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x18, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | exact |
| 9 | 0x705cac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x705cac | (unique, 0x10000055, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x705cac | (unique, 0xc200, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8) | inferred |
| 12 | 0x705cb0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xdf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xdf, 1) | inferred |
| 13 | 0x705cb4 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x70, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x70, 8) | exact |
| 14 | 0x705cb4 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 15 | 0x705cb4 | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x705cb4 | (unique, 0xbc00, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8) | inferred |
| 17 | 0x705cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x705cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x705d24, 1) |  | (ram, 0x705d24, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x705cc0 | (ram, 0x32bf80, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32bf80, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 20 | 0x705cc4 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x10, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x10, 8) | exact |
| 21 | 0x705cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x705cc4 | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x705cc4 | (unique, 0xc200, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8) | inferred |
| 24 | 0x705cc8 | (unique, 0x10000085, 8) = (register, 0x4040, 8) + (const, 0x5a0, 8) | (unique, 0x10000085, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | exact |
| 25 | 0x705cc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x705cc8 | (unique, 0xc200, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8) | inferred |
| 27 | 0x705ccc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x705ccc | if ((unique, 0x31600, 1)) goto (ram, 0x705d24, 1) |  | (ram, 0x705d24, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x705cd0 | (unique, 0x1000008d, 8) = (register, 0x4040, 8) + (const, 0x4a8, 8) | (unique, 0x1000008d, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | exact |
| 30 | 0x705cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x705cd0 | (unique, 0xc200, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8) | inferred |
| 32 | 0x705ce0 | (unique, 0x10000095, 8) = (register, 0x4040, 8) + (const, 0xde, 8) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0xde, 8) | exact |
| 33 | 0x705ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x705ce0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x705ce0 | (unique, 0xbc00, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000095, 8) | inferred |
| 36 | 0x705cec | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 37 | 0x705cec | (register, 0x4000, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 38 | 0x705cf0 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (const, 0x182, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x182, 4) | inferred |
| 39 | 0x705cf4 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x10, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8) | exact |
| 40 | 0x705cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x705cf4 | (unique, 0x1000009d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x705cf4 | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 43 | 0x705d04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 44 | 0x705d08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x705d08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x705d14 | (unique, 0x100000ad, 8) = (register, 0x4048, 8) + (const, 0xe8, 8) | (unique, 0x100000ad, 8) | (register, 0x4048, 8), (const, 0xe8, 8) | exact |
| 47 | 0x705d14 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x705d14 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 49 | 0x705d20 | (register, 0x4028, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (const, 0xa, 8), (register, 0x4000, 4), (const, 0x182, 8)) |  | (register, 0x4028, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 50 | 0x705d20 | return  |  | (const, 0x1, 4) | inferred |
| 51 | 0x705d2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x705c90\n0x705cb8"]
    BB1["Block 1\n0x705cbc\n0x705ccc"]
    BB2["Block 2\n0x705d24\n0x705d2c"]
    BB3["Block 3\n0x705cd0\n0x705d20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705c90 | 0x705cb8 | 0 | 2 |
| 1 | 0x705cbc | 0x705ccc | 1 | 2 |
| 2 | 0x705d24 | 0x705d2c | 2 | 0 |
| 3 | 0x705cd0 | 0x705d20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x705c90\n0x705cbb"]
    BB1["Block 1\n0x705cbc\n0x705ccf"]
    BB2["Block 2\n0x705cd0\n0x705d23"]
    BB3["Block 3\n0x705d24\n0x705d2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705c90 | 0x705cbb | 11 |
| 1 | 0x705cbc | 0x705ccf | 5 |
| 2 | 0x705cd0 | 0x705d23 | 21 |
| 3 | 0x705d24 | 0x705d2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bf80, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishAnimCloseDoorRollingCB["FinishAnimCloseDoorRollingCB"]
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    FinishAnimCloseDoorRollingCB -->|"call"| ClearGettingOutFlags_callee
    GetGroup_callee["GetGroup"]
    FinishAnimCloseDoorRollingCB -->|"call"| GetGroup_callee
    None_callee[""]
    FinishAnimCloseDoorRollingCB --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearGettingOutFlags` | `CVehicle` | `0x32bf80` | `0x705cc0` | No | Yes | ClearGettingOutFlags |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x705cf0` | No | Yes | GetGroup |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x705d20` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c320` | — | — | DATA | No | Yes |
| `0x989d68` | — | — | DATA | No | Yes |
| `0x8809a8` | — | — | INDIRECTION | No | Yes |
| `0x8f20c0` | — | — | DATA | No | Yes |
| `0x705918` | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | PARAM | No | Yes |
| `0x7058b4` | FUN_00705028 | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
