# Function: `CTaskSimpleTriggerLookAt`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7d8c` |
| **Signature** | `void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6f7d8c` .. `0x6f7e4b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5628
DWARF DIE: ee2ebf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7d8c
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 */

/* TaskBasic.cpp:5628
   DWARF DIE: ee2ebf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this, CEntity
   * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32
   blendTime, int32 priority) */

void __thiscall
CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt
          (CTaskSimpleTriggerLookAt *this,CEntity *pEntity,int32 time,int32 offsetBoneTag,
          RwV3d offsetPos,bool8 useTorso,float speed,int32 blendTime,int32 priority)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleTriggerLookAt_00935680;
  this->m_pEntity = pEntity;
  this->m_time = time;
  this->m_offsetBoneTag = offsetBoneTag;
  (this->m_offsetPos).x = offsetPos.x;
  (this->m_offsetPos).y = offsetPos.y;
  (this->m_offsetPos).z = offsetPos.z;
  this->m_useTorso = useTorso;
  this->m_speed = speed;
  this->m_blendTime = blendTime;
  this->m_priority = (int8)priority;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pEntity);
  }
  this->m_nonNullEntity = pEntity != (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7d8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6f7d8c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6f7d8c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6f7dd8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 4 | `0x6f7dd8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000e4, 8)` | Store value to memory address |
| 6 | `0x6f7dec` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x935680, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7dec` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f7dec` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f7dec` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f7dec` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 11 | `0x6f7df0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x6f7df0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f7df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 14 | `0x6f7df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 15 | `0x6f7df4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7df4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f7df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6f7df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x6f7df8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f7df8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f7df8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f7df8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f7dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 24 | `0x6f7dfc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f7dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f7e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 27 | `0x6f7e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f7e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 29 | `0x6f7e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f7e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 31 | `0x6f7e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f7e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 33 | `0x6f7e0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x6f7e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f7e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6f7e10` | **CBRANCH** | `` | `(ram, 0x6f7e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6f7e18` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x6f7e20` | **BRANCH** | `` | `(ram, 0x6f7e28, 1)` | Unconditional jump to target address |
| 39 | `0x6f7e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 40 | `0x6f7e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f7e48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendTime | (register, 0x4028, 4) | ? | — | 96 | 96 | 0 |
| speed | (register, 0x5060, 4) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | 375 | 395 | 20 |
| priority | (register, 0x4030, 4) | ? | — | 184 | 184 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 77 | 104 | 27 |
| offsetBoneTag | (register, 0x4018, 4) | ? | — | 83 | 83 | 0 |
| time | (register, 0x4010, 4) | ? | — | 81 | 81 | 0 |
| useTorso | (register, 0x4020, 1) | ? | — | 92 | 92 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 170 | 173 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendTime | typedef int32 sdword | 1 |
| speed | float | 1 |
| this | CTaskSimpleTriggerLookAt * | 1 |
| priority | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| useTorso | typedef bool8 uchar | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7d8c | — |
| block_1 | BlockNode | B1 | 0x6f7e14 | — |
| block_2 | BlockNode | B2 | 0x6f7e28 | — |
| stmt_0 | StmtNode | assignment | 0x6f7d8c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7d8c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7d8c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6f7dd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7dd8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x6f7dec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7dec | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x935680, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7dec | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7dec | 8 |
| expr_17 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7dec | 9 |
| expr_19 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f7dec | 10 |
| expr_21 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6f7df0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f7df0 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f7df4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | store | 0x6f7df4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7df4 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7df4 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f7df8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6f7df8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f7df8 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f7df8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7df8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f7df8 | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f7dfc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7dfc | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f7dfc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6f7e00 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f7e00 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6f7e04 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7e04 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f7e08 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7e08 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6f7e0c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7e0c | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7e0c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7e10 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6f7e10 | 36 |
| expr_73 | ExprNode | None (ram, 0x6f7e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6f7e18 | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6f7e20 | 38 |
| expr_77 | ExprNode | None (ram, 0x6f7e28, 1) | — | — |
| stmt_78 | StmtNode | store | 0x6f7e28 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f7e28 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6f7e48 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7d8c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6f7d8c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6f7d8c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6f7dd8 | (ram, 0x32b7f0, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | inferred |
| 4 | 0x6f7dd8 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x6f7dec | *((unique, 0x100000d4, 8)) = (unique, 0x100000e4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000e4, 8) | exact |
| 6 | 0x6f7dec | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x935680, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x935680, 8) | inferred |
| 7 | 0x6f7dec | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f7dec | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f7dec | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f7dec | (unique, 0x100000e4, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000003b, 8) | inferred |
| 11 | 0x6f7df0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 12 | 0x6f7df0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6f7df4 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 14 | 0x6f7df4 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 15 | 0x6f7df4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6f7df4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x6f7df8 | *((unique, 0x1000006b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6f7df8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 19 | 0x6f7df8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6f7df8 | (unique, 0x1000006b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f7df8 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6f7df8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6f7dfc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 24 | 0x6f7dfc | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6f7dfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f7e00 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 27 | 0x6f7e00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x6f7e04 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 29 | 0x6f7e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6f7e08 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 31 | 0x6f7e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 32 | 0x6f7e0c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 33 | 0x6f7e0c | (unique, 0x74700, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6f7e0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 35 | 0x6f7e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f7e10 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7e24, 1) |  | (ram, 0x6f7e24, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6f7e18 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x6f7e20 | branch((ram, 0x6f7e28, 1)) |  | (ram, 0x6f7e28, 1) | inferred |
| 39 | 0x6f7e28 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 40 | 0x6f7e28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x6f7e48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7d8c\n0x6f7e10"]
    BB1["Block 1\n0x6f7e14\n0x6f7e20"]
    BB2["Block 2\n0x6f7e28\n0x6f7e48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7d8c | 0x6f7e10 | 0 | 2 |
| 1 | 0x6f7e14 | 0x6f7e20 | 1 | 1 |
| 2 | 0x6f7e28 | 0x6f7e48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7d8c\n0x6f7e13"]
    BB1["Block 1\n0x6f7e14\n0x6f7e23"]
    BB2["Block 2\n0x6f7e24\n0x6f7e27"]
    BB3["Block 3\n0x6f7e28\n0x6f7e4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7d8c | 0x6f7e13 | 34 |
| 1 | 0x6f7e14 | 0x6f7e23 | 4 |
| 2 | 0x6f7e24 | 0x6f7e27 | 1 |
| 3 | 0x6f7e28 | 0x6f7e4b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendTime | typedef int32 sdword |
| parameter | speed | float |
| parameter | this | CTaskSimpleTriggerLookAt * |
| parameter | priority | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | useTorso | typedef bool8 uchar |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleTriggerLookAt["CTaskSimpleTriggerLookAt"]
    CTaskSimpleTriggerLookAt_caller["CTaskSimpleTriggerLookAt"]
    CTaskSimpleTriggerLookAt_caller --> CTaskSimpleTriggerLookAt
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleTriggerLookAt -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleTriggerLookAt -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x3300a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f7dd8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7e18` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949100` | — | — | DATA | No | Yes |
| `0x3300ac` | CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | COMPUTED_CALL | Yes | Yes |
| `0x87fdd0` | — | — | INDIRECTION | No | Yes |
| `0x8ef248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
