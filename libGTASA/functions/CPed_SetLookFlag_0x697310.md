# Function: `SetLookFlag`

> **Qualified Name:** `CPed::SetLookFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697310` |
| **Signature** | `void SetLookFlag(CPed * this, CEntity * pLookEntity, bool bIsPersistant, bool bOverride)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x697310` .. `0x6973bf` |

## Function Metadata

**Comment:**

Ped.cpp:1873
DWARF DIE: d5166c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetLookFlag(CPed * this, CEntity * pLookEntity, bool bIsPersistant, bool bOverride)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697310
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetLookFlag(CPed * this, CEntity * pLookEntity, bool bIsPersistant, bool bOverride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1873
   DWARF DIE: d5166c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetLookFlag(CPed * this, CEntity * pLookEntity, bool
   bIsPersistant, bool bOverride) */

void __thiscall CPed::SetLookFlag(CPed *this,CEntity *pLookEntity,bool bIsPersistant,bool bOverride)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_nLookTimer < CTimer::m_snTimeInMilliseconds) || (bOverride)) {
    *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xfffffffffffffff3 | 4;
    if (this->m_pEntLookEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->m_pEntLookEntity,&this->m_pEntLookEntity);
    }
    this->m_pEntLookEntity = pLookEntity;
    CEntity::RegisterReference(pLookEntity,&this->m_pEntLookEntity);
                    /* Begin: inline bool CanUseTorsoWhenLooking(CPed * this) */
    this->m_fLookHeading = 999999.0;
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
| 0 | `0x697328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x697328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697338` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69733c` | **CBRANCH** | `` | `(ram, 0x697344, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x697340` | **CBRANCH** | `` | `(ram, 0x6973b0, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 5 | `0x697344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x697348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 7 | `0x697348` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x69734c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x697350` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)` | Bitwise AND |
| 10 | `0x697354` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Bitwise OR |
| 11 | `0x697358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 12 | `0x697358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x697358` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x69735c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69735c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x697360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x697360` | **CBRANCH** | `` | `(ram, 0x69736c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x697368` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x697368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x69736c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x697374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 22 | `0x697374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x697374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x697378` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x697378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x69737c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x69737c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x697388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x497423f0, 4)` | Store value to memory address |
| 29 | `0x697388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x697388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69738c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 32 | `0x697390` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 33 | `0x697394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x697394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x697394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x697398` | **CBRANCH** | `` | `(ram, 0x6973b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x69739c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x69739c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69739c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6973a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x6973a0` | **CBRANCH** | `` | `(ram, 0x6973b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6973a0` | **INT_RIGHT** | `(unique, 0x1000001f, 1)` | `(unique, 0x100000bd, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6973a0` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x6973a0` | **CAST** | `(unique, 0x100000bd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x6973a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6973a4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6973a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6973a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 49 | `0x6973ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 50 | `0x6973ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6973ac` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6973ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6973b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6973bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x6973bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| pLookEntity | (register, 0x4008, 8) | ? | — | 82 | 84 | 2 |
| bOverride | (register, 0x4018, 1) | ? | — | 51 | 51 | 0 |
| bIsPersistant | (register, 0x4010, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 307 | 319 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLookEntity | CEntity * | 1 |
| bOverride | bool | 1 |
| bIsPersistant | bool | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697310 | — |
| block_1 | BlockNode | B1 | 0x697340 | — |
| block_2 | BlockNode | B2 | 0x697344 | — |
| block_3 | BlockNode | B3 | 0x697364 | — |
| block_4 | BlockNode | B4 | 0x69736c | — |
| block_5 | BlockNode | B5 | 0x69739c | — |
| block_6 | BlockNode | B6 | 0x6973a4 | — |
| block_7 | BlockNode | B7 | 0x6973b0 | — |
| stmt_0 | StmtNode | load | 0x697328 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697328 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697338 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69733c | 3 |
| expr_7 | ExprNode | None (ram, 0x697344, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x697340 | 4 |
| expr_9 | ExprNode | None (ram, 0x6973b0, 1), (register, 0x4018, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x697344 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | load | 0x697348 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x697348 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69734c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x697350 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x697354 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x697358 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x697358 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x697358 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x69735c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69735c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x697360 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x697360 | 17 |
| expr_35 | ExprNode | None (ram, 0x69736c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x697368 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x697368 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69736c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | store | 0x697374 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x697374 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x697374 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_48 | StmtNode | call | 0x697378 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x697378 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | load | 0x69737c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69737c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x697388 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x497423f0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x697388 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x697388 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69738c | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x697390 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | store | 0x697394 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x697394 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x697394 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x697398 | 36 |
| expr_73 | ExprNode | None (ram, 0x6973b0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x69739c | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69739c | 38 |
| expr_77 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69739c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6973a0 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6973a0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6973b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6973a0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x100000bd, 1), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6973a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000001f, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6973a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6973a4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6973a4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6973a4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6973a8 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6973ac | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6973ac | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6973ac | 51 |
| expr_103 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6973ac | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6973b0 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_108 | StmtNode | return | 0x6973bc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6973bc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x697328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 2 | 0x697338 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x69733c | if ((register, 0x105, 1)) goto (ram, 0x697344, 1) |  | (ram, 0x697344, 1), (register, 0x105, 1) | inferred |
| 4 | 0x697340 | if ((register, 0x4018, 1)) goto (ram, 0x6973b0, 1) |  | (ram, 0x6973b0, 1), (register, 0x4018, 1) | inferred |
| 5 | 0x697344 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 6 | 0x697348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 7 | 0x697348 | (unique, 0x100000ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ad, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x69734c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 9 | 0x697350 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | inferred |
| 10 | 0x697354 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x697358 | *((unique, 0x100000b5, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (register, 0x4040, 8) | exact |
| 12 | 0x697358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 13 | 0x697358 | (unique, 0x100000b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b5, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x69735c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69735c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 16 | 0x697360 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x697360 | if ((unique, 0x31600, 1)) goto (ram, 0x69736c, 1) |  | (ram, 0x69736c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x697368 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x697368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x69736c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x697374 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 22 | 0x697374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 23 | 0x697374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 24 | 0x697378 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x697378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 26 | 0x69737c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x69737c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 28 | 0x697388 | *((unique, 0xc000, 8)) = (const, 0x497423f0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x497423f0, 4) | exact |
| 29 | 0x697388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x697388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 31 | 0x69738c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 32 | 0x697390 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 33 | 0x697394 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 34 | 0x697394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 35 | 0x697394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 36 | 0x697398 | if ((register, 0x108, 1)) goto (ram, 0x6973b0, 1) |  | (ram, 0x6973b0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x69739c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x69739c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 39 | 0x69739c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x3, 8) | inferred |
| 40 | 0x6973a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6973a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6973b0, 1) |  | (ram, 0x6973b0, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x6973a0 | (unique, 0x1000001f, 1) = int_right((unique, 0x100000bd, 1), (const, 0x2, 4)) | (unique, 0x1000001f, 1) | (unique, 0x100000bd, 1), (const, 0x2, 4) | inferred |
| 43 | 0x6973a0 | (unique, 0x10000020, 1) = int_and((unique, 0x1000001f, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000001f, 1), (const, 0x1, 1) | inferred |
| 44 | 0x6973a0 | (unique, 0x100000bd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000bd, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x6973a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6973a4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 47 | 0x6973a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6973a8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 49 | 0x6973ac | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 50 | 0x6973ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 51 | 0x6973ac | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 52 | 0x6973ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x20, 8) | inferred |
| 53 | 0x6973b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 54 | 0x6973bc | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x6973bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x697310\n0x69733c"]
    BB1["Block 1\n0x697340\n0x697340"]
    BB2["Block 2\n0x697344\n0x697360"]
    BB3["Block 3\n0x697364\n0x697368"]
    BB4["Block 4\n0x69736c\n0x697398"]
    BB5["Block 5\n0x69739c\n0x6973a0"]
    BB6["Block 6\n0x6973a4\n0x6973ac"]
    BB7["Block 7\n0x6973b0\n0x6973bc"]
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
| 0 | 0x697310 | 0x69733c | 0 | 2 |
| 1 | 0x697340 | 0x697340 | 1 | 2 |
| 2 | 0x697344 | 0x697360 | 2 | 2 |
| 3 | 0x697364 | 0x697368 | 1 | 1 |
| 4 | 0x69736c | 0x697398 | 2 | 2 |
| 5 | 0x69739c | 0x6973a0 | 1 | 2 |
| 6 | 0x6973a4 | 0x6973ac | 1 | 1 |
| 7 | 0x6973b0 | 0x6973bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x697310\n0x69733f"]
    BB1["Block 1\n0x697340\n0x697343"]
    BB2["Block 2\n0x697344\n0x697363"]
    BB3["Block 3\n0x697364\n0x69736b"]
    BB4["Block 4\n0x69736c\n0x69739b"]
    BB5["Block 5\n0x69739c\n0x6973a3"]
    BB6["Block 6\n0x6973a4\n0x6973af"]
    BB7["Block 7\n0x6973b0\n0x6973bf"]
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
| 0 | 0x697310 | 0x69733f | 12 |
| 1 | 0x697340 | 0x697343 | 1 |
| 2 | 0x697344 | 0x697363 | 8 |
| 3 | 0x697364 | 0x69736b | 2 |
| 4 | 0x69736c | 0x69739b | 12 |
| 5 | 0x69739c | 0x6973a3 | 2 |
| 6 | 0x6973a4 | 0x6973af | 3 |
| 7 | 0x6973b0 | 0x6973bf | 4 |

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
| parameter | pLookEntity | CEntity * |
| parameter | bOverride | bool |
| parameter | bIsPersistant | bool |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b5, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLookFlag["SetLookFlag"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetLookFlag -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetLookFlag -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x697368` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x697378` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb88` | — | — | INDIRECTION | No | Yes |
| `0x8e2308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::SetLookFlag | CPed | WRITE | Yes | Yes |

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
