# Function: `CMonsterTruck`

> **Qualified Name:** `CMonsterTruck::CMonsterTruck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x797d68` |
| **Signature** | `void CMonsterTruck(CMonsterTruck * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x797d68` .. `0x797dc3` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:46
DWARF DIE: 1155bd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CMonsterTruck(CMonsterTruck * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x797d68
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void CMonsterTruck(CMonsterTruck * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAutomobile @ 0x323640 | CAutomobile
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: SetupSuspensionLines @ 0x797dec | CMonsterTruck
 * TYPE: /DWARF/Automobile.h/CAutomobile/CAutomobileFlags
pack()
Structure CAutomobileFlags {
   0   UInt8:1( | /DWARF/Automobile.h/CAutomobile/CAutomobileFlags
pack()
Structure CAutomobileFlags {
   0   UInt8:1(0)   1   bTaxiLight   ""
   0   UInt8:1(1)   1   bShouldNotChangeColour   ""
   0   UInt8:1(2)   1   bWaterTight   ""
   0   UInt8:1(3)   1   bDoesNotGetDamagedUpsideDown   ""
   0   UInt8:1(4)   1   bCanBeVisiblyDamaged   ""
   0   UInt8:1(5)   1   bTankExplodesCars   ""
   0   UInt8:1(6)   1   bIsBoggedDownInSand   ""
   0   UInt8:1(7)   1   bIsMonsterTruck   ""
}
Length: 1 Alignment: 1
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CMonsterTruck * | CMonsterTruck
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:46
   DWARF DIE: 1155bd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CMonsterTruck(CMonsterTruck * this, int nModelIndex, UInt8
   CreatedBy) */

void __thiscall CMonsterTruck::CMonsterTruck(CMonsterTruck *this,int nModelIndex,UInt8 CreatedBy)

{
  CAutomobileFlags CVar1;
  undefined1[16] auVar2 [16];
  
  CAutomobile::CAutomobile(&this->super_CAutomobile,nModelIndex,CreatedBy,'\0');
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  auVar2 = NEON_fmov(0x3f800000,4);
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CMonsterTruck_0093c718;
  *(long *)(this->m_aBigTyreCompression + 2) = auVar2._8_8_;
  *(long *)this->m_aBigTyreCompression = auVar2._0_8_;
  SetupSuspensionLines(this);
  CVar1 = (this->super_CAutomobile).m_nAutomobileFlags;
  (this->super_CAutomobile).super_CVehicle.m_vehicleType = 1;
  (this->super_CAutomobile).m_nAutomobileFlags = (CAutomobileFlags)((byte)CVar1 | 0x80);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x797d7c` | **CALL** | `` | `(ram, 0x323640, 8), (unique, 0x100000ca, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1 | `0x797d7c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x797d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x797d8c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x797d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 5 | `0x797d98` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x93c718, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x797d98` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x797d98` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x797d98` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x797d98` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x797d98` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x797d98` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x797d98` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 13 | `0x797d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14 | `0x797d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15 | `0x797d9c` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x797d9c` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x797d9c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x797d9c` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x797d9c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 20 | `0x797d9c` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x797da0` | **CALL** | `` | `(ram, 0x797dec, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x797da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x797da4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x797da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x797dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 26 | `0x797dac` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x797dac` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x797dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x797db0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100000ea, 1), (const, 0x80, 1)` | Bitwise OR |
| 30 | `0x797db0` | **CAST** | `(unique, 0x100000ea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x797db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000eb, 1)` | Store value to memory address |
| 32 | `0x797db4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x797db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x797db4` | **CAST** | `(unique, 0x100000eb, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 35 | `0x797dc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 158 | 108 |
| auVar2 | (register, 0x5000, 16) | ? | — | 34 | 113 | 79 |
| this | (register, 0x4000, 8) | ? | — | 48 | 154 | 106 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 20 | 20 | 0 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |
| nModelIndex | int | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x797d68 | — |
| stmt_0 | StmtNode | call | 0x797d7c | 0 |
| expr_1 | ExprNode | None (ram, 0x323640, 8), (unique, 0x100000ca, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x797d7c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x797d88 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x797d8c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_8 | StmtNode | store | 0x797d98 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x797d98 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x93c718, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x797d98 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x797d98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x797d98 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x797d98 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x797d98 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x797d98 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x797d98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x797d9c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x797d9c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x797d9c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x797d9c | 16 |
| expr_33 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x797d9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x797d9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x797d9c | 19 |
| expr_39 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000012, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x797d9c | 20 |
| expr_41 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x797da0 | 21 |
| expr_43 | ExprNode | None (ram, 0x797dec, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x797da4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x797da4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x797da4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0xa84, 8) | — | — |
| stmt_50 | StmtNode | store | 0x797dac | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x797dac | 26 |
| expr_53 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x797dac | 27 |
| expr_55 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x797dac | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x738, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x797db0 | 29 |
| expr_59 | ExprNode | (unique, 0x59b00, 1) (unique, 0x100000ea, 1), (const, 0x80, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x797db0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | store | 0x797db4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000eb, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x797db4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x797db4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0xa84, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x797db4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x59b00, 1) | — | — |
| stmt_70 | StmtNode | return | 0x797dc0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x797d7c | (ram, 0x323640, 8)((unique, 0x100000ca, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x0, 1)) |  | (ram, 0x323640, 8), (unique, 0x100000ca, 8), (register, 0x4008, 4),... | inferred |
| 1 | 0x797d7c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x797d88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 3 | 0x797d8c | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 4 | 0x797d98 | *((unique, 0x100000c2, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x100000d2, 8) | exact |
| 5 | 0x797d98 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x93c718, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x93c718, 8) | inferred |
| 6 | 0x797d98 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x797d98 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x797d98 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 9 | 0x797d98 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 10 | 0x797d98 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 11 | 0x797d98 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 12 | 0x797d98 | (unique, 0x100000d2, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000001a, 8) | inferred |
| 13 | 0x797d9c | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 14 | 0x797d9c | *((unique, 0x100000e2, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5000, 8) | exact |
| 15 | 0x797d9c | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 16 | 0x797d9c | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 17 | 0x797d9c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 18 | 0x797d9c | (unique, 0x10000012, 8) = ptradd((unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 19 | 0x797d9c | (unique, 0x100000da, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000012, 8) | inferred |
| 20 | 0x797d9c | (unique, 0x100000e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e2, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x797da0 | (ram, 0x797dec, 8)((register, 0x4000, 8)) |  | (ram, 0x797dec, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x797da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x797da4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x797da4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0xa84, 8) | inferred |
| 25 | 0x797dac | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 26 | 0x797dac | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x797dac | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 28 | 0x797dac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x738, 8) | inferred |
| 29 | 0x797db0 | (unique, 0x59b00, 1) = int_or((unique, 0x100000ea, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x100000ea, 1), (const, 0x80, 1) | inferred |
| 30 | 0x797db0 | (unique, 0x100000ea, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ea, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x797db4 | *((unique, 0xbc00, 8)) = (unique, 0x100000eb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000eb, 1) | exact |
| 32 | 0x797db4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x797db4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0xa84, 8) | inferred |
| 34 | 0x797db4 | (unique, 0x100000eb, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x100000eb, 1) | (unique, 0x59b00, 1) | inferred |
| 35 | 0x797dc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x797d68\n0x797dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x797d68 | 0x797dc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x797d68\n0x797dc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x797d68 | 0x797dc3 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |
| parameter | nModelIndex | int |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323640, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| call_arg | callee: (ram, 0x797dec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMonsterTruck["CMonsterTruck"]
    CMonsterTruck_caller["CMonsterTruck"]
    CMonsterTruck_caller --> CMonsterTruck
    CAutomobile_callee["CAutomobile"]
    CMonsterTruck -->|"call"| CAutomobile_callee
    None_callee[""]
    CMonsterTruck -->|"call"| None_callee
    SetupSuspensionLines_callee["SetupSuspensionLines"]
    CMonsterTruck -->|"call"| SetupSuspensionLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x323640` | `0x797d7c` | No | Yes | CAutomobile |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x797d8c` | No | No |  |
| `SetupSuspensionLines` | `CMonsterTruck` | `0x797dec` | `0x797da0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a80` | — | — | DATA | No | Yes |
| `0x3313ac` | CMonsterTruck::CMonsterTruck | CMonsterTruck | COMPUTED_CALL | Yes | Yes |
| `0x885350` | — | — | INDIRECTION | No | Yes |
| `0x9054d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMonsterTruck::CMonsterTruck | CMonsterTruck | WRITE | Yes | Yes |

## Class Context: `CMonsterTruck`

```mermaid
classDiagram
    class CMonsterTruck {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CMonsterTruck()
        CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c708`
