# Function: `SetLookFlag`

> **Qualified Name:** `CPed::SetLookFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697284` |
| **Signature** | `void SetLookFlag(CPed * this, float fLookHeading, bool isPersistant, bool bOverride)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x697284` .. `0x69730f` |

## Function Metadata

**Comment:**

Ped.cpp:1855
DWARF DIE: d515e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetLookFlag(CPed * this, float fLookHeading, bool isPersistant, bool bOverride)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697284
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetLookFlag(CPed * this, float fLookHeading, bool isPersistant, bool bOverride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1855
   DWARF DIE: d515e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetLookFlag(CPed * this, float fLookHeading, bool isPersistant,
   bool bOverride) */

void __thiscall CPed::SetLookFlag(CPed *this,float fLookHeading,bool isPersistant,bool bOverride)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_nLookTimer < CTimer::m_snTimeInMilliseconds) || (bOverride)) {
    *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xfffffffffffffff3 | 4;
    this->m_fLookHeading = fLookHeading;
    if (this->m_pEntLookEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->m_pEntLookEntity,&this->m_pEntLookEntity);
    }
                    /* Begin: inline bool CanUseTorsoWhenLooking(CPed * this) */
    this->m_pEntLookEntity = (CEntity *)0x0;
    this->m_nLookTimer = 0;
    if (((this->m_nPedState | PED_FLEE_POSITION) != PED_DRAGGED_FROM_CAR) &&
       (((byte)(this->m_nPedFlags).field_0x3 >> 2 & 1) == 0)) {
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
      (this->m_ik).m_flags = (this->m_ik).m_flags & 0xfffffffd;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x697298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6972a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 3 | `0x6972a8` | **CBRANCH** | `` | `(ram, 0x6972b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6972ac` | **CBRANCH** | `` | `(ram, 0x697304, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6972b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6972b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 7 | `0x6972b4` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6972b8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)` | Bitwise AND |
| 9 | `0x6972bc` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Bitwise OR |
| 10 | `0x6972c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4040, 8)` | Store value to memory address |
| 11 | `0x6972c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6972c0` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x6972c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6972c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6972c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x6972c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6972c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6972cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6972cc` | **CBRANCH** | `` | `(ram, 0x6972d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6972d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6972d4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x6972d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6972d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6972d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6972d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6972dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x6972dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6972dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6972e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6972e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6972e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6972e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 33 | `0x6972e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6972ec` | **CBRANCH** | `` | `(ram, 0x697304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6972f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6972f0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6972f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6972f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x6972f4` | **CBRANCH** | `` | `(ram, 0x697304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6972f4` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x100000b4, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x6972f4` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x6972f4` | **CAST** | `(unique, 0x100000b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x6972f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6972f8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6972f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6972fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 47 | `0x697300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x697300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x697300` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x697300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x697304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x69730c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x69730c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isPersistant | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 254 | 266 | 12 |
| fLookHeading | (register, 0x5000, 4) | ? | — | 61 | 61 | 0 |
| bOverride | (register, 0x4010, 1) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isPersistant | bool | 1 |
| this | CPed * | 1 |
| fLookHeading | float | 1 |
| bOverride | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697284 | — |
| block_1 | BlockNode | B1 | 0x6972ac | — |
| block_2 | BlockNode | B2 | 0x6972b0 | — |
| block_3 | BlockNode | B3 | 0x6972d0 | — |
| block_4 | BlockNode | B4 | 0x6972d8 | — |
| block_5 | BlockNode | B5 | 0x6972f0 | — |
| block_6 | BlockNode | B6 | 0x6972f8 | — |
| block_7 | BlockNode | B7 | 0x697304 | — |
| stmt_0 | StmtNode | load | 0x697298 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697298 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6972a4 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6972a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6972b0, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6972ac | 4 |
| expr_9 | ExprNode | None (ram, 0x697304, 1), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6972b0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6972b4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6972b4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6972b8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6972bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6972c0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6972c0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6972c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6972c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6972c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6972c8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6972c8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6972c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6972cc | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6972cc | 19 |
| expr_39 | ExprNode | None (ram, 0x6972d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6972d0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6972d4 | 21 |
| expr_43 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6972d4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6972d8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6972d8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6972d8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6972dc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6972dc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6972dc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6972e0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6972e0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6972e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6972e4 | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6972e8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6972ec | 34 |
| expr_69 | ExprNode | None (ram, 0x697304, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6972f0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6972f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6972f0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6972f4 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6972f4 | 39 |
| expr_79 | ExprNode | None (ram, 0x697304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6972f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000016, 1) (unique, 0x100000b4, 1), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6972f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6972f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6972f8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6972f8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6972f8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6972fc | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_94 | StmtNode | store | 0x697300 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x697300 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x697300 | 49 |
| expr_99 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x697300 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x697304 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_104 | StmtNode | return | 0x69730c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69730c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x697298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 2 | 0x6972a4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x6972a8 | if ((register, 0x105, 1)) goto (ram, 0x6972b0, 1) |  | (ram, 0x6972b0, 1), (register, 0x105, 1) | inferred |
| 4 | 0x6972ac | if ((register, 0x4010, 1)) goto (ram, 0x697304, 1) |  | (ram, 0x697304, 1), (register, 0x4010, 1) | inferred |
| 5 | 0x6972b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 6 | 0x6972b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 7 | 0x6972b4 | (unique, 0x100000a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a4, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6972b8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | inferred |
| 9 | 0x6972bc | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6972c0 | *((unique, 0x100000ac, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4040, 8) | exact |
| 11 | 0x6972c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 12 | 0x6972c0 | (unique, 0x100000ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ac, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x6972c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6972c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 15 | 0x6972c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x6972c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x6972c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 18 | 0x6972cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6972cc | if ((unique, 0x31600, 1)) goto (ram, 0x6972d8, 1) |  | (ram, 0x6972d8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6972d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 21 | 0x6972d4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x6972d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 23 | 0x6972d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6972d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x6972d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 26 | 0x6972dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x6972dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x6972dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 29 | 0x6972e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x6972e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 31 | 0x6972e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 32 | 0x6972e4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 33 | 0x6972e8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 34 | 0x6972ec | if ((register, 0x108, 1)) goto (ram, 0x697304, 1) |  | (ram, 0x697304, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6972f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6972f0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 37 | 0x6972f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x3, 8) | inferred |
| 38 | 0x6972f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 39 | 0x6972f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x697304, 1) |  | (ram, 0x697304, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x6972f4 | (unique, 0x10000016, 1) = int_right((unique, 0x100000b4, 1), (const, 0x2, 4)) | (unique, 0x10000016, 1) | (unique, 0x100000b4, 1), (const, 0x2, 4) | inferred |
| 41 | 0x6972f4 | (unique, 0x10000017, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 42 | 0x6972f4 | (unique, 0x100000b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x6972f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6972f8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 45 | 0x6972f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6972fc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 47 | 0x697300 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x697300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 49 | 0x697300 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 50 | 0x697300 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x20, 8) | inferred |
| 51 | 0x697304 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 52 | 0x69730c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x69730c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x697284\n0x6972a8"]
    BB1["Block 1\n0x6972ac\n0x6972ac"]
    BB2["Block 2\n0x6972b0\n0x6972cc"]
    BB3["Block 3\n0x6972d0\n0x6972d4"]
    BB4["Block 4\n0x6972d8\n0x6972ec"]
    BB5["Block 5\n0x6972f0\n0x6972f4"]
    BB6["Block 6\n0x6972f8\n0x697300"]
    BB7["Block 7\n0x697304\n0x69730c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697284 | 0x6972a8 | 0 | 2 |
| 1 | 0x6972ac | 0x6972ac | 1 | 2 |
| 2 | 0x6972b0 | 0x6972cc | 2 | 2 |
| 3 | 0x6972d0 | 0x6972d4 | 1 | 1 |
| 4 | 0x6972d8 | 0x6972ec | 2 | 2 |
| 5 | 0x6972f0 | 0x6972f4 | 1 | 2 |
| 6 | 0x6972f8 | 0x697300 | 1 | 1 |
| 7 | 0x697304 | 0x69730c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x697284\n0x6972ab"]
    BB1["Block 1\n0x6972ac\n0x6972af"]
    BB2["Block 2\n0x6972b0\n0x6972cf"]
    BB3["Block 3\n0x6972d0\n0x6972d7"]
    BB4["Block 4\n0x6972d8\n0x6972ef"]
    BB5["Block 5\n0x6972f0\n0x6972f7"]
    BB6["Block 6\n0x6972f8\n0x697303"]
    BB7["Block 7\n0x697304\n0x69730f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697284 | 0x6972ab | 10 |
| 1 | 0x6972ac | 0x6972af | 1 |
| 2 | 0x6972b0 | 0x6972cf | 8 |
| 3 | 0x6972d0 | 0x6972d7 | 2 |
| 4 | 0x6972d8 | 0x6972ef | 6 |
| 5 | 0x6972f0 | 0x6972f7 | 2 |
| 6 | 0x6972f8 | 0x697303 | 3 |
| 7 | 0x697304 | 0x69730f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isPersistant | bool |
| parameter | this | CPed * |
| parameter | fLookHeading | float |
| parameter | bOverride | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLookFlag["SetLookFlag"]
    SetLookFlag_caller["SetLookFlag"]
    SetLookFlag_caller --> SetLookFlag
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetLookFlag -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLookFlag` | `CPed` | `0x325a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6972d4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943df8` | — | — | DATA | No | Yes |
| `0x325a9c` | CPed::SetLookFlag | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb80` | — | — | INDIRECTION | No | Yes |
| `0x8e22e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetLookFlag | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
