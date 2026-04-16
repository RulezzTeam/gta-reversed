# Function: `ClearLookFlag`

> **Qualified Name:** `CPed::ClearLookFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69718c` |
| **Signature** | `void ClearLookFlag(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x69718c` .. `0x69721b` |

## Function Metadata

**Comment:**

Ped.cpp:1896
DWARF DIE: d51165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearLookFlag(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69718c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearLookFlag(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: ePedState | ePedState
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1896
   DWARF DIE: d51165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearLookFlag(CPed * this) */

void __thiscall CPed::ClearLookFlag(CPed *this)

{
  ePedState eVar1;
  uint32 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
  uVar3 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
  uVar6 = *(ulong *)&this->m_nPedFlags;
  do {
    uVar5 = (uint)uVar6;
    if ((uVar5 >> 2 & 1) == 0) {
      return;
    }
    uVar6 = uVar6 & 0xfffff7fffffffff3 | 8;
    *(ulong *)&this->m_nPedFlags = uVar6;
    *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar3;
                    /* Begin: inline bool CanUseTorsoWhenLooking(CPed * this) */
    eVar1 = this->m_nPedState;
    if (((eVar1 | PED_FLEE_POSITION) != PED_DRAGGED_FROM_CAR) && ((uVar5 >> 0x1a & 1) == 0)) {
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
      (this->m_ik).m_flags = (this->m_ik).m_flags & 0xfffffffd;
    }
                    /* Begin: inline bool IsPlayer(CPed * this) */
    iVar4 = 2000;
    if (1 < (uint)this->m_nPedType) {
      iVar4 = 4000;
    }
    this->m_nLookTimer = iVar4 + uVar2;
  } while ((eVar1 & ~PED_IDLE) == PED_LOOK_ENTITY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69718c` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x697194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697198` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000013, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69719c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 5 | `0x69719c` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x6971a4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 7 | `0x6971a4` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6971b8` | **BRANCH** | `` | `(ram, 0x697214, 1)` | Unconditional jump to target address |
| 9 | `0x6971bc` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (const, 0xfffff7fffffffff3, 8)` | Bitwise AND |
| 10 | `0x6971c0` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Bitwise OR |
| 11 | `0x6971c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x4070, 8)` | Store value to memory address |
| 12 | `0x6971c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4050, 8)` | Store value to memory address |
| 13 | `0x6971c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6971c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6971c4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6971c4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6971c4` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6971c4` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 19 | `0x6971c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6971c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6971cc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 22 | `0x6971d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6971d4` | **CBRANCH** | `` | `(ram, 0x697200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6971d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6971d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6971d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6971dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 28 | `0x6971e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100000af, 4)` | Unsigned integer less-than (<) |
| 29 | `0x6971e0` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x6971e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6971e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6971e4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 33 | `0x6971e4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 34 | `0x6971e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x1000008b, 4)` | Integer addition |
| 35 | `0x6971ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 36 | `0x6971f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 37 | `0x6971f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6971f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6971f8` | **CBRANCH** | `` | `(ram, 0x697214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x697200` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4078, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x697200` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x697200` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x697200` | **CBRANCH** | `` | `(ram, 0x6971d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x697204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x697204` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x697204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x697208` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 48 | `0x69720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 49 | `0x69720c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x69720c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69720c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x697210` | **BRANCH** | `` | `(ram, 0x6971d8, 1)` | Unconditional jump to target address |
| 53 | `0x697214` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4078, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x697214` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x697214` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x697214` | **CBRANCH** | `` | `(ram, 0x6971bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x697214` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x697214` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x697214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x697218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x697218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 62 | `0x697218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 63 | `0x697218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 64 | `0x697218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4078, 4) | ? | — | 31 | 185 | 154 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 86 | 147 | 61 |
| iVar4 | (register, 0x4060, 4) | ? | — | 147 | 181 | 34 |
| iVar4 | (register, 0x4068, 4) | ? | — | 147 | 182 | 35 |
| uVar6 | (register, 0x4070, 8) | ? | — | 39 | 197 | 158 |
| uVar6 | (register, 0x4078, 8) | ? | — | 38 | 197 | 159 |
| uVar6 | (register, 0x4078, 8) | ? | — | 23 | 197 | 174 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 47 | 66 | 19 |
| this | (register, 0x4000, 8) | ? | — | 233 | 243 | 10 |
| uVar3 | (register, 0x4050, 8) | ? | — | 18 | 45 | 27 |
| uVar2 | (unique, 0x1000008b, 4) | ? | — | 86 | 252 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x3b200, 4) | 0x6971e4 | INT_ADD@0x6971e8 |
| uVar6 | (register, 0x4078, 8) | 0x697214 | SUBPIECE@0x697214, INT_AND@0x6971bc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69718c | — |
| block_1 | BlockNode | B1 | 0x697214 | — |
| block_2 | BlockNode | B2 | 0x697218 | — |
| block_3 | BlockNode | B3 | 0x6971bc | — |
| block_4 | BlockNode | B4 | 0x697200 | — |
| block_5 | BlockNode | B5 | 0x697204 | — |
| block_6 | BlockNode | B6 | 0x6971d8 | — |
| block_7 | BlockNode | B7 | 0x6971e4 | — |
| block_8 | BlockNode | B8 | 0x6971e4 | — |
| block_9 | BlockNode | B9 | 0x697218 | — |
| stmt_0 | StmtNode | assignment | 0x69718c | 0 |
| expr_1 | ExprNode | (unique, 0x1000008b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x697194 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697198 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697198 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000013, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x69719c | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69719c | 5 |
| expr_11 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6971a4 | 6 |
| expr_13 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6971a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000097, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6971b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x697214, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6971bc | 9 |
| expr_19 | ExprNode | (register, 0x4070, 8) (register, 0x4078, 8), (const, 0xfffff7fffffffff3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6971c0 | 10 |
| expr_21 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6971c4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x4070, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6971c4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6971c4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6971c4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6971c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6971c4 | 16 |
| expr_33 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6971c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6971c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x74100, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6971c8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6971c8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6971cc | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6971d0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6971d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x697200, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6971d8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6971d8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6971d8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6971dc | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6971e0 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x100000af, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6971e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000af, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6971e4 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6971e4 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (register, 0x4068, 4), (register, 0x4060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6971e4 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (const, 0xfa0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6971e4 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 4) (const, 0x7d0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6971e8 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x1000008b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6971ec | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6971f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6971f0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6971f0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6971f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x697214, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x697200 | 40 |
| expr_81 | ExprNode | (unique, 0x30900, 4) (register, 0x4078, 4), (const, 0x1a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x697200 | 41 |
| expr_83 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x697200 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x697200 | 43 |
| expr_87 | ExprNode | None (ram, 0x6971d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | load | 0x697204 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x697204 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x697204 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x697208 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_96 | StmtNode | store | 0x69720c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69720c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69720c | 50 |
| expr_101 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69720c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x697210 | 52 |
| expr_105 | ExprNode | None (ram, 0x6971d8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x697214 | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (register, 0x4078, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x697214 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x697214 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x697214 | 56 |
| expr_113 | ExprNode | None (ram, 0x6971bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x697214 | 57 |
| expr_115 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x697214 | 58 |
| expr_117 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4070, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x697214 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | return | 0x697218 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x697218 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x697218 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x697218 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | return | 0x697218 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69718c | (unique, 0x1000008b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000008b, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x697194 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x697198 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 3 | 0x697198 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000013, 8), (const, 0x8, 8) | inferred |
| 4 | 0x69719c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 5 | 0x69719c | (unique, 0x1000008f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008f, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x6971a4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 7 | 0x6971a4 | (unique, 0x10000097, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000097, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6971b8 | branch((ram, 0x697214, 1)) |  | (ram, 0x697214, 1) | inferred |
| 9 | 0x6971bc | (register, 0x4070, 8) = int_and((register, 0x4078, 8), (const, 0xfffff7fffffffff3, 8)) | (register, 0x4070, 8) | (register, 0x4078, 8), (const, 0xfffff7fffffffff3, 8) | inferred |
| 10 | 0x6971c0 | (register, 0x4070, 8) = int_or((register, 0x4070, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6971c4 | *((unique, 0x1000009f, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x4070, 8) | exact |
| 12 | 0x6971c4 | *((unique, 0x100000a7, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4050, 8) | exact |
| 13 | 0x6971c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x6971c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x6971c4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 16 | 0x6971c4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6971c4 | (unique, 0x1000009f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009f, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6971c4 | (unique, 0x100000a7, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100000a7, 8) | (unique, 0x74100, 8) | inferred |
| 19 | 0x6971c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6971c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 21 | 0x6971cc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 22 | 0x6971d0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x6971d4 | if ((register, 0x108, 1)) goto (ram, 0x697200, 1) |  | (ram, 0x697200, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6971d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6971d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x6971d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 27 | 0x6971dc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 28 | 0x6971e0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100000af, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100000af, 4) | inferred |
| 29 | 0x6971e0 | (unique, 0x100000af, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000af, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x6971e4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 31 | 0x6971e4 | (unique, 0x3b200, 4) = phi((register, 0x4068, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 32 | 0x6971e4 | (register, 0x4060, 4) = copy((const, 0xfa0, 4)) | (register, 0x4060, 4) | (const, 0xfa0, 4) | inferred |
| 33 | 0x6971e4 | (register, 0x4068, 4) = copy((const, 0x7d0, 4)) | (register, 0x4068, 4) | (const, 0x7d0, 4) | inferred |
| 34 | 0x6971e8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x1000008b, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x1000008b, 4) | exact |
| 35 | 0x6971ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 36 | 0x6971f0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 37 | 0x6971f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 38 | 0x6971f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 39 | 0x6971f8 | if ((register, 0x108, 1)) goto (ram, 0x697214, 1) |  | (ram, 0x697214, 1), (register, 0x108, 1) | inferred |
| 40 | 0x697200 | (unique, 0x30900, 4) = int_right((register, 0x4078, 4), (const, 0x1a, 4)) | (unique, 0x30900, 4) | (register, 0x4078, 4), (const, 0x1a, 4) | inferred |
| 41 | 0x697200 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 42 | 0x697200 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x697200 | if ((unique, 0x30c00, 1)) goto (ram, 0x6971d8, 1) |  | (ram, 0x6971d8, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x697204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x697204 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 46 | 0x697204 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x20, 8) | inferred |
| 47 | 0x697208 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 48 | 0x69720c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 49 | 0x69720c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 50 | 0x69720c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 51 | 0x69720c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x20, 8) | inferred |
| 52 | 0x697210 | branch((ram, 0x6971d8, 1)) |  | (ram, 0x6971d8, 1) | inferred |
| 53 | 0x697214 | (unique, 0x30900, 4) = int_right((register, 0x4078, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4078, 4), (const, 0x2, 4) | inferred |
| 54 | 0x697214 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x697214 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x697214 | if ((unique, 0x30c00, 1)) goto (ram, 0x6971bc, 1) |  | (ram, 0x6971bc, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x697214 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 58 | 0x697214 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4070, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4070, 8) | inferred |
| 59 | 0x697214 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x697218 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x697218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 62 | 0x697218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 63 | 0x697218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 64 | 0x697218 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69718c\n0x6971b8"]
    BB1["Block 1\n0x697214\n0x697214"]
    BB2["Block 2\n0x697218\n0x697218"]
    BB3["Block 3\n0x6971bc\n0x6971d4"]
    BB4["Block 4\n0x697200\n0x697200"]
    BB5["Block 5\n0x697204\n0x697210"]
    BB6["Block 6\n0x6971d8\n0x6971e4"]
    BB7["Block 7\n0x6971e4\n0x6971e4"]
    BB8["Block 8\n0x6971e4\n0x6971f8"]
    BB9["Block 9\n0x697218\n0x697218"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69718c | 0x6971b8 | 0 | 1 |
| 1 | 0x697214 | 0x697214 | 2 | 2 |
| 2 | 0x697218 | 0x697218 | 1 | 0 |
| 3 | 0x6971bc | 0x6971d4 | 1 | 2 |
| 4 | 0x697200 | 0x697200 | 1 | 2 |
| 5 | 0x697204 | 0x697210 | 1 | 1 |
| 6 | 0x6971d8 | 0x6971e4 | 3 | 2 |
| 7 | 0x6971e4 | 0x6971e4 | 1 | 1 |
| 8 | 0x6971e4 | 0x6971f8 | 2 | 2 |
| 9 | 0x697218 | 0x697218 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69718c\n0x6971bb"]
    BB1["Block 1\n0x6971bc\n0x6971d7"]
    BB2["Block 2\n0x6971d8\n0x6971fb"]
    BB3["Block 3\n0x6971fc\n0x6971ff"]
    BB4["Block 4\n0x697200\n0x697203"]
    BB5["Block 5\n0x697204\n0x697213"]
    BB6["Block 6\n0x697214\n0x697217"]
    BB7["Block 7\n0x697218\n0x69721b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB6
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69718c | 0x6971bb | 12 |
| 1 | 0x6971bc | 0x6971d7 | 7 |
| 2 | 0x6971d8 | 0x6971fb | 9 |
| 3 | 0x6971fc | 0x6971ff | 1 |
| 4 | 0x697200 | 0x697203 | 1 |
| 5 | 0x697204 | 0x697213 | 4 |
| 6 | 0x697214 | 0x697217 | 1 |
| 7 | 0x697218 | 0x69721b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0x100000a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearLookFlag["ClearLookFlag"]
    ClearLookFlag_caller["ClearLookFlag"]
    ClearLookFlag_caller --> ClearLookFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearLookFlag` | `CPed` | `0x320210` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411b8` | — | — | DATA | No | Yes |
| `0x32021c` | CPed::ClearLookFlag | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb68` | — | — | INDIRECTION | No | Yes |
| `0x8e2290` | — | — | DATA | No | Yes |
| `0x6973c0` | CPed::ClearLook | CPed | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPed::ClearLookFlag | CPed | DATA | Yes | Yes |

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
