# Function: `ResetSuspension`

> **Qualified Name:** `CMonsterTruck::ResetSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798054` |
| **Signature** | `void ResetSuspension(CMonsterTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x798054` .. `0x79808f` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:156
DWARF DIE: 1156627
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetSuspension(CMonsterTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x798054
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void ResetSuspension(CMonsterTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSuspension @ 0x32b2b0 | CAutomobile
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: CMonsterTruck * | CMonsterTruck
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:156
   DWARF DIE: 1156627
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetSuspension(CMonsterTruck * this) */

void __thiscall CMonsterTruck::ResetSuspension(CMonsterTruck *this)

{
  undefined8 uVar1;
  undefined1[16] auVar2 [16];
  
  CAutomobile::ResetSuspension(&this->super_CAutomobile);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  uVar1 = *(undefined8 *)(this->super_CAutomobile).m_fLineLength;
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)((this->super_CAutomobile).m_aWheelSuspensionHeights + 2) =
       *(undefined8 *)((this->super_CAutomobile).m_fLineLength + 2);
  *(undefined8 *)(this->super_CAutomobile).m_aWheelSuspensionHeights = uVar1;
  *(long *)(this->m_aBigTyreCompression + 2) = auVar2._8_8_;
  *(long *)this->m_aBigTyreCompression = auVar2._0_8_;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x798064` | **CALL** | `` | `(ram, 0x32b2b0, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 1 | `0x798064` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x798068` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x798068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79806c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 5 | `0x79806c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 6 | `0x79806c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79806c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000031, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79806c` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x79806c` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x79806c` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x798070` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x798070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000041, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x798074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x798078` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x79807c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16 | `0x79807c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 17 | `0x79807c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79807c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000059, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79807c` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x79807c` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 21 | `0x79807c` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x798080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (register, 0x5028, 8)` | Store value to memory address |
| 23 | `0x798080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5020, 8)` | Store value to memory address |
| 24 | `0x798080` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x798080` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x798080` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x798080` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x798080` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 29 | `0x798080` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x79808c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 93 | 113 | 20 |
| auVar2 | (register, 0x5020, 16) | ? | — | 47 | 88 | 41 |
| uVar1 | (register, 0x5000, 8) | ? | — | 66 | 69 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x798054 | — |
| stmt_0 | StmtNode | call | 0x798064 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b2b0, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x798064 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x798068 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x798068 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0xaa4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x79806c | 4 |
| expr_9 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_10 | StmtNode | load | 0x79806c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79806c | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79806c | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000031, 8), (const, 0xaa4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79806c | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x79806c | 9 |
| expr_19 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79806c | 10 |
| expr_21 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x798070 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x798070 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000041, 8), (const, 0xa54, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x798074 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x798078 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_30 | StmtNode | store | 0x79807c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5008, 8) | — | — |
| stmt_32 | StmtNode | store | 0x79807c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x5000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79807c | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79807c | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000059, 8), (const, 0xa54, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79807c | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x79807c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000011, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79807c | 21 |
| expr_43 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | store | 0x798080 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (register, 0x5028, 8) | — | — |
| stmt_46 | StmtNode | store | 0x798080 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5020, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x798080 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x798080 | 25 |
| expr_51 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x798080 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x798080 | 27 |
| expr_55 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x798080 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000019, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x798080 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | return | 0x79808c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x798064 | (ram, 0x32b2b0, 8)((unique, 0x100000c1, 8)) |  | (ram, 0x32b2b0, 8), (unique, 0x100000c1, 8) | inferred |
| 1 | 0x798064 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x798068 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x798068 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000021, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0xaa4, 8) | inferred |
| 4 | 0x79806c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 5 | 0x79806c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 6 | 0x79806c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79806c | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000031, 8), (const, 0xaa4, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000031, 8), (const, 0xaa4, 8) | inferred |
| 8 | 0x79806c | (unique, 0x10000009, 8) = ptradd((unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 9 | 0x79806c | (unique, 0x100000c9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x79806c | (unique, 0x100000d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d1, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x798070 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x798070 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000041, 8), (const, 0xa54, 8)) | (unique, 0x23700, 8) | (unique, 0x10000041, 8), (const, 0xa54, 8) | inferred |
| 13 | 0x798074 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 14 | 0x798078 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 15 | 0x79807c | *((unique, 0x100000d9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x5008, 8) | exact |
| 16 | 0x79807c | *((unique, 0x100000e1, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x5000, 8) | exact |
| 17 | 0x79807c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x79807c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000059, 8), (const, 0xa54, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000059, 8), (const, 0xa54, 8) | inferred |
| 19 | 0x79807c | (unique, 0x10000011, 8) = ptradd((unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 20 | 0x79807c | (unique, 0x100000d9, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000011, 8) | inferred |
| 21 | 0x79807c | (unique, 0x100000e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x798080 | *((unique, 0x100000e9, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (register, 0x5028, 8) | exact |
| 23 | 0x798080 | *((unique, 0x100000f1, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (register, 0x5020, 8) | exact |
| 24 | 0x798080 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 25 | 0x798080 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 26 | 0x798080 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 27 | 0x798080 | (unique, 0x10000019, 8) = ptradd((unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x798080 | (unique, 0x100000e9, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000019, 8) | inferred |
| 29 | 0x798080 | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x79808c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x798054\n0x79808c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798054 | 0x79808c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x798054\n0x79808f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x798054 | 0x79808f | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b2b0, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSuspension["ResetSuspension"]
    ResetSuspension_callee["ResetSuspension"]
    ResetSuspension -->|"call"| ResetSuspension_callee
    None_callee[""]
    ResetSuspension -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSuspension` | `CAutomobile` | `0x32b2b0` | `0x798064` | No | Yes | ResetSuspension |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x798078` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885370` | — | — | INDIRECTION | No | Yes |
| `0x905560` | — | — | DATA | No | Yes |
| `0x93c938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMonsterTruck::ResetSuspension | CMonsterTruck | WRITE | Yes | Yes |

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
