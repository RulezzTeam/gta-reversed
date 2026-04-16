# Function: `~CHeli`

> **Qualified Name:** `CHeli::~CHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7938a8` |
| **Signature** | `void ~CHeli(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7938a8` .. `0x793953` |

## Function Metadata

**Comment:**

Heli.cpp:142
DWARF DIE: 1146ed6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CHeli(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7938a8
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void ~CHeli(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlaneNumGuns @ 0x325330 | CVehicle
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CAutomobile @ 0x32e520 | CAutomobile
 * TYPE: CHeli * | CHeli
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:142
   DWARF DIE: 1146ed6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CHeli(CHeli * this) */

void __thiscall CHeli::~CHeli(CHeli *this)

{
  int iVar1;
  FxSystem_c **ppFVar2;
  long lVar3;
  
  ppFVar2 = this->m_GunflashFxPtrs;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CHeli_0093c4c8;
  if (ppFVar2 != (FxSystem_c **)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    iVar1 = CVehicle::GetPlaneNumGuns((CVehicle *)this);
    ppFVar2 = this->m_GunflashFxPtrs;
    if (0 < iVar1) {
      lVar3 = 0;
      do {
        if (ppFVar2[lVar3] != (FxSystem_c *)0x0) {
          FxSystem_c::Kill(ppFVar2[lVar3]);
          FxManager_c::DestroyFxSystem(&g_fxMan,this->m_GunflashFxPtrs[lVar3]);
        }
        lVar3 = lVar3 + 1;
        iVar1 = CVehicle::GetPlaneNumGuns((CVehicle *)this);
        ppFVar2 = this->m_GunflashFxPtrs;
      } while (lVar3 < iVar1);
    }
    if (ppFVar2 != (FxSystem_c **)0x0) {
      operator_delete__(ppFVar2);
    }
    this->m_GunflashFxPtrs = (FxSystem_c **)0x0;
  }
  CAEVehicleAudioEntity::Terminate(&(this->super_CAutomobile).super_CVehicle.m_VehicleAudioEntity);
  CAutomobile::~CAutomobile(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7938c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7938c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7938cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (unique, 0x100000ef, 8)` | Store value to memory address |
| 3 | `0x7938cc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x93c4c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7938cc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7938cc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7938cc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7938cc` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7938cc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7938cc` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7938cc` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 11 | `0x7938d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7938d0` | **CBRANCH** | `` | `(ram, 0x793938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7938d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325330, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 14 | `0x7938d8` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x7938dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7938dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7938e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 18 | `0x7938e4` | **CBRANCH** | `` | `(ram, 0x793928, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7938f0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7938f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x7938f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7938f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7938f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7938f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7938f8` | **CBRANCH** | `` | `(ram, 0x793910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7938fc` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x793900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x793900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x793908` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x793908` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x79390c` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000057, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x79390c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x793914` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x793918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325330, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 35 | `0x793918` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x79391c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x79391c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x793920` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x793924` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 40 | `0x793924` | **CBRANCH** | `` | `(ram, 0x7938f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x793928` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x793928` | **CBRANCH** | `` | `(ram, 0x793934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x793928` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x793930` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 45 | `0x793934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x793934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x793938` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x793938` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x793938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b7, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79393c` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x793950` | **CALL** | `` | `(ram, 0x32e520, 8), (unique, 0x10000107, 8)` | Direct function call |
| 52 | `0x793950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x793950` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 432 | 453 | 21 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 25 | 37 | 12 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 334 | 435 | 101 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 105 | 333 | 228 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 43 | 334 | 291 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 90 | 334 | 244 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 54 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 88 | 91 | 3 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 83 | 353 | 270 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 83 | 437 | 354 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 59 | 353 | 294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppFVar2 | (register, 0x4040, 8) | 0x7938f4 | PTRADD@0x7938f4 |
| ppFVar2 | (register, 0x4040, 8) | 0x793928 | INT_NOTEQUAL@0x793928, CALL@0x793930 |
| lVar3 | (register, 0x40a8, 8) | 0x7938f4 | PTRADD@0x7938f4, PTRADD@0x793908, INT_ADD@0x793914 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7938a8 | — |
| block_1 | BlockNode | B1 | 0x7938d4 | — |
| block_2 | BlockNode | B2 | 0x7938e8 | — |
| block_3 | BlockNode | B3 | 0x7938f4 | — |
| block_4 | BlockNode | B4 | 0x7938fc | — |
| block_5 | BlockNode | B5 | 0x793910 | — |
| block_6 | BlockNode | B6 | 0x793928 | — |
| block_7 | BlockNode | B7 | 0x79392c | — |
| block_8 | BlockNode | B8 | 0x793934 | — |
| block_9 | BlockNode | B9 | 0x793938 | — |
| stmt_0 | StmtNode | load | 0x7938c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7938c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7938cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7938cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x93c4c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7938cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7938cc | 5 |
| expr_11 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7938cc | 6 |
| expr_13 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7938cc | 7 |
| expr_15 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7938cc | 8 |
| expr_17 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7938cc | 9 |
| expr_19 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7938cc | 10 |
| expr_21 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7938d0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7938d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x793938, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7938d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x325330, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7938d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7938dc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7938dc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7938e4 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7938e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x793928, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7938f0 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7938f4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7938f4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7938f4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7938f4 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | assignment | 0x7938f8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7938f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x793910, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7938fc | 26 |
| expr_53 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x793900 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x793900 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_58 | StmtNode | load | 0x793908 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x793908 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | call | 0x79390c | 31 |
| expr_63 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000057, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79390c | 32 |
| expr_65 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x793914 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | call | 0x793918 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x325330, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x793918 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x79391c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79391c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x793920 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x793924 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x793924 | 40 |
| expr_81 | ExprNode | None (ram, 0x7938f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x793928 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x793928 | 42 |
| expr_85 | ExprNode | None (ram, 0x793934, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x793928 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | call | 0x793930 | 44 |
| expr_89 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | store | 0x793934 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x793934 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x793938 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x793938 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x793938 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b7, 8), (const, 0x198, 8) | — | — |
| stmt_100 | StmtNode | call | 0x79393c | 50 |
| expr_101 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | call | 0x793950 | 51 |
| expr_103 | ExprNode | None (ram, 0x32e520, 8), (unique, 0x10000107, 8) | — | — |
| stmt_104 | StmtNode | return | 0x793950 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x793950 | 53 |
| expr_107 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7938c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7938c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 2 | 0x7938cc | *((unique, 0x100000e7, 8)) = (unique, 0x100000ef, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (unique, 0x100000ef, 8) | exact |
| 3 | 0x7938cc | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x93c4c8, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x93c4c8, 8) | inferred |
| 4 | 0x7938cc | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7938cc | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7938cc | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7938cc | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7938cc | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7938cc | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7938cc | (unique, 0x100000ef, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000004f, 8) | inferred |
| 11 | 0x7938d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7938d0 | if ((unique, 0x31600, 1)) goto (ram, 0x793938, 1) |  | (ram, 0x793938, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7938d8 | (register, 0x4000, 4) = (ram, 0x325330, 8)((unique, 0x100000f7, 8)) | (register, 0x4000, 4) | (ram, 0x325330, 8), (unique, 0x100000f7, 8) | inferred |
| 14 | 0x7938d8 | (unique, 0x100000f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7938dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7938dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 17 | 0x7938e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x7938e4 | if ((unique, 0x2400, 1)) goto (ram, 0x793928, 1) |  | (ram, 0x793928, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x7938f0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7938f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x7938f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x7938f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7938f4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7938f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7938f8 | if ((unique, 0x31600, 1)) goto (ram, 0x793910, 1) |  | (ram, 0x793910, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7938fc | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x793900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x793900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 29 | 0x793908 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x793908 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x79390c | (ram, 0x31d8d0, 8)((unique, 0x10000057, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000057, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x79390c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 33 | 0x793914 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 34 | 0x793918 | (register, 0x4000, 4) = (ram, 0x325330, 8)((unique, 0x100000ff, 8)) | (register, 0x4000, 4) | (ram, 0x325330, 8), (unique, 0x100000ff, 8) | inferred |
| 35 | 0x793918 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x79391c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x79391c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 38 | 0x793920 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 39 | 0x793924 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 40 | 0x793924 | if ((unique, 0x2400, 1)) goto (ram, 0x7938f4, 1) |  | (ram, 0x7938f4, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x793928 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x793928 | if ((unique, 0x31600, 1)) goto (ram, 0x793934, 1) |  | (ram, 0x793934, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x793928 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x793930 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x793934 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x793934 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 47 | 0x793938 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x793938 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x793938 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b7, 8), (const, 0x198, 8) | inferred |
| 50 | 0x79393c | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x793950 | (ram, 0x32e520, 8)((unique, 0x10000107, 8)) |  | (ram, 0x32e520, 8), (unique, 0x10000107, 8) | inferred |
| 52 | 0x793950 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x793950 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7938a8\n0x7938d0"]
    BB1["Block 1\n0x7938d4\n0x7938e4"]
    BB2["Block 2\n0x7938e8\n0x7938f0"]
    BB3["Block 3\n0x7938f4\n0x7938f8"]
    BB4["Block 4\n0x7938fc\n0x79390c"]
    BB5["Block 5\n0x793910\n0x793924"]
    BB6["Block 6\n0x793928\n0x793928"]
    BB7["Block 7\n0x79392c\n0x793930"]
    BB8["Block 8\n0x793934\n0x793934"]
    BB9["Block 9\n0x793938\n0x793950"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7938a8 | 0x7938d0 | 0 | 2 |
| 1 | 0x7938d4 | 0x7938e4 | 1 | 2 |
| 2 | 0x7938e8 | 0x7938f0 | 1 | 1 |
| 3 | 0x7938f4 | 0x7938f8 | 2 | 2 |
| 4 | 0x7938fc | 0x79390c | 1 | 1 |
| 5 | 0x793910 | 0x793924 | 2 | 2 |
| 6 | 0x793928 | 0x793928 | 2 | 2 |
| 7 | 0x79392c | 0x793930 | 1 | 1 |
| 8 | 0x793934 | 0x793934 | 2 | 1 |
| 9 | 0x793938 | 0x793950 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7938a8\n0x7938d3"]
    BB1["Block 1\n0x7938d4\n0x7938e7"]
    BB2["Block 2\n0x7938e8\n0x7938f3"]
    BB3["Block 3\n0x7938f4\n0x7938fb"]
    BB4["Block 4\n0x7938fc\n0x79390f"]
    BB5["Block 5\n0x793910\n0x793927"]
    BB6["Block 6\n0x793928\n0x79392b"]
    BB7["Block 7\n0x79392c\n0x793933"]
    BB8["Block 8\n0x793934\n0x793937"]
    BB9["Block 9\n0x793938\n0x793953"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7938a8 | 0x7938d3 | 11 |
| 1 | 0x7938d4 | 0x7938e7 | 5 |
| 2 | 0x7938e8 | 0x7938f3 | 3 |
| 3 | 0x7938f4 | 0x7938fb | 2 |
| 4 | 0x7938fc | 0x79390f | 5 |
| 5 | 0x793910 | 0x793927 | 6 |
| 6 | 0x793928 | 0x79392b | 1 |
| 7 | 0x79392c | 0x793933 | 2 |
| 8 | 0x793934 | 0x793937 | 1 |
| 9 | 0x793938 | 0x793953 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e7, 8) |
| call_arg | callee: (ram, 0x325330, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x325330, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x32e520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CHeli["~CHeli"]
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> _CHeli
    GetPlaneNumGuns_callee["GetPlaneNumGuns"]
    _CHeli -->|"call"| GetPlaneNumGuns_callee
    Kill_callee["Kill"]
    _CHeli -->|"call"| Kill_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    _CHeli -->|"call"| DestroyFxSystem_callee
    GetPlaneNumGuns_callee["GetPlaneNumGuns"]
    _CHeli -->|"call"| GetPlaneNumGuns_callee
    operator_delete___callee["operator.delete[]"]
    _CHeli -->|"call"| operator_delete___callee
    Terminate_callee["Terminate"]
    _CHeli -->|"call"| Terminate_callee
    _CAutomobile_callee["~CAutomobile"]
    _CHeli -->|"call"| _CAutomobile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CHeli` | `CHeli` | `0x793954` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlaneNumGuns` | `CVehicle` | `0x325330` | `0x7938d8` | No | Yes | GetPlaneNumGuns |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7938fc` | No | Yes | Kill |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x79390c` | No | Yes | DestroyFxSystem |
| `GetPlaneNumGuns` | `CVehicle` | `0x325330` | `0x793918` | No | Yes | GetPlaneNumGuns |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x793930` | No | Yes | operator.delete[] |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x79393c` | No | Yes | Terminate |
| `~CAutomobile` | `CAutomobile` | `0x32e520` | `0x793950` | No | Yes | ~CAutomobile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885290` | — | — | INDIRECTION | No | Yes |
| `0x905140` | — | — | DATA | No | Yes |
| `0x793964` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93c4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHeli::~CHeli | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
