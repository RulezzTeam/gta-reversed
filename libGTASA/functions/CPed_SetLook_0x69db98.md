# Function: `SetLook`

> **Qualified Name:** `CPed::SetLook`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69db98` |
| **Signature** | `void SetLook(CPed * this, CEntity * pLookEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x69db98` .. `0x69dc7f` |

## Function Metadata

**Comment:**

Ped.cpp:8272
DWARF DIE: d5897f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetLook(CPed * this, CEntity * pLookEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69db98
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetLook(CPed * this, CEntity * pLookEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8272
   DWARF DIE: d5897f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetLook(CPed * this, CEntity * pLookEntity) */

void __thiscall CPed::SetLook(CPed *this,CEntity *pLookEntity)

{
  ulong uVar1;
  undefined8 uVar2;
  
                    /* Begin: inline bool IsPedInControl(CPed * this) */
  uVar1 = *(ulong *)&this->m_nPedFlags;
  if ((uVar1 & 0x600) == 0) {
    uVar2 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
                    /* Begin: inline void SetLookFlag(CPed * this, CEntity * pLookEntity, bool
                       bIsPersistant, bool bOverride)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((PED_ARRESTED < this->m_nPedState) ||
        ((1L << ((ulong)this->m_nPedState & 0x3f) & 0x80c0000000000000U) == 0)) &&
       (this->m_nPedState = PED_LOOK_ENTITY, this->m_nLookTimer < CTimer::m_snTimeInMilliseconds)) {
      *(ulong *)&this->m_nPedFlags = uVar1 & 0xfffffffffffffff3 | 4;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar2;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dbac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69dbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 2 | `0x69dbb0` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x69dbb8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x600, 8)` | Bitwise AND |
| 4 | `0x69dbbc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x69dbbc` | **CBRANCH** | `` | `(ram, 0x69dbe8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69dbc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x69dbc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x69dbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69dbc4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69dbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69dbc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 12 | `0x69dbc8` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x69dbd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x69dbd0` | **CBRANCH** | `` | `(ram, 0x69dbf8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69dbd8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 16 | `0x69dbd8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 17 | `0x69dbe0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x80c0000000000000, 8)` | Bitwise AND |
| 18 | `0x69dbe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x69dbe4` | **CBRANCH** | `` | `(ram, 0x69dbf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69dbe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x69dbf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x69dbf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x69dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 24 | `0x69dbfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x69dbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69dc04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x69dc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69dc10` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 29 | `0x69dc14` | **CBRANCH** | `` | `(ram, 0x69dbe8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x69dc18` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)` | Bitwise AND |
| 31 | `0x69dc1c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Bitwise OR |
| 32 | `0x69dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x69dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x4048, 8)` | Store value to memory address |
| 34 | `0x69dc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x69dc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69dc20` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x69dc20` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69dc20` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x69dc20` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 40 | `0x69dc24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x69dc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69dc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69dc2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x69dc2c` | **CBRANCH** | `` | `(ram, 0x69dc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x69dc34` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x69dc34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x69dc38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x69dc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 49 | `0x69dc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x69dc40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69dc44` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x69dc44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69dc48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x69dc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69dc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x497423f0, 4)` | Store value to memory address |
| 56 | `0x69dc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x69dc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69dc58` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 59 | `0x69dc5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 60 | `0x69dc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x69dc60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x69dc60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69dc64` | **CBRANCH** | `` | `(ram, 0x69dbe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x69dc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x69dc68` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69dc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69dc6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x69dc6c` | **CBRANCH** | `` | `(ram, 0x69dbe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x69dc6c` | **INT_RIGHT** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000109, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x69dc6c` | **INT_AND** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000001a, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x69dc6c` | **CAST** | `(unique, 0x10000109, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 72 | `0x69dc70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x69dc70` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69dc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x69dc74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 76 | `0x69dc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 77 | `0x69dc78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x69dc78` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69dc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69dc7c` | **BRANCH** | `` | `(ram, 0x69dbe8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | ? | — | 50 | 121 | 71 |
| pLookEntity | (register, 0x4008, 8) | ? | — | 139 | 141 | 2 |
| uVar1 | (register, 0x4040, 8) | ? | — | 34 | 114 | 80 |
| this | (register, 0x4000, 8) | ? | — | 353 | 371 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLookEntity | CEntity * | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 22

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69db98 | — |
| block_1 | BlockNode | B1 | 0x69dbc0 | — |
| block_2 | BlockNode | B2 | 0x69dbd4 | — |
| block_3 | BlockNode | B3 | 0x69dbf8 | — |
| block_4 | BlockNode | B4 | 0x69dc18 | — |
| block_5 | BlockNode | B5 | 0x69dc30 | — |
| block_6 | BlockNode | B6 | 0x69dc38 | — |
| block_7 | BlockNode | B7 | 0x69dc68 | — |
| block_8 | BlockNode | B8 | 0x69dc70 | — |
| block_9 | BlockNode | B9 | 0x69dbe8 | — |
| stmt_0 | StmtNode | assignment | 0x69dbac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69dbb0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69dbb0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69dbb8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x600, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69dbbc | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x69dbbc | 5 |
| expr_11 | ExprNode | None (ram, 0x69dbe8, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x69dbc0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69dbc0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69dbc0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69dbc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69dbc4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x69dbc8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69dbc8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69dbd0 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (const, 0x3f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x69dbd0 | 14 |
| expr_29 | ExprNode | None (ram, 0x69dbf8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69dbd8 | 15 |
| expr_31 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69dbd8 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69dbe0 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x80c0000000000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69dbe4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x69dbe4 | 19 |
| expr_39 | ExprNode | None (ram, 0x69dbf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x69dbe8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_42 | StmtNode | return | 0x69dbf4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69dbf4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | store | 0x69dbfc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69dbfc | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69dbfc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x69dc04 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69dc04 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69dc10 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x69dc14 | 29 |
| expr_59 | ExprNode | None (ram, 0x69dbe8, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x69dc18 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69dc1c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x69dc20 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | store | 0x69dc20 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69dc20 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69dc20 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69dc20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69dc20 | 37 |
| expr_75 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69dc20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69dc20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000101, 8) (unique, 0x74100, 8) | — | — |
| stmt_80 | StmtNode | load | 0x69dc24 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69dc24 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69dc28 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69dc2c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x69dc2c | 44 |
| expr_89 | ExprNode | None (ram, 0x69dc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x69dc34 | 45 |
| expr_91 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69dc34 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69dc38 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | store | 0x69dc40 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69dc40 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69dc40 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_102 | StmtNode | call | 0x69dc44 | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69dc44 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x69dc48 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69dc48 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x69dc54 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x497423f0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69dc54 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69dc54 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69dc58 | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69dc5c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_120 | StmtNode | store | 0x69dc60 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69dc60 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69dc60 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x69dc64 | 63 |
| expr_127 | ExprNode | None (ram, 0x69dbe8, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x69dc68 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69dc68 | 65 |
| expr_131 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69dc68 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (const, 0x3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69dc6c | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001b, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x69dc6c | 68 |
| expr_137 | ExprNode | None (ram, 0x69dbe8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x69dc6c | 69 |
| expr_139 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000109, 1), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x69dc6c | 70 |
| expr_141 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1000001a, 1), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x69dc6c | 71 |
| expr_143 | ExprNode | (unique, 0x10000109, 1) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x69dc70 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69dc70 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69dc70 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69dc74 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_152 | StmtNode | store | 0x69dc78 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x69dc78 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x69dc78 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69dc78 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x69dc7c | 80 |
| expr_161 | ExprNode | None (ram, 0x69dbe8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69dbac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x69dbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 2 | 0x69dbb0 | (unique, 0x100000e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x69dbb8 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x600, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x600, 8) | inferred |
| 4 | 0x69dbbc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69dbbc | if ((unique, 0x31400, 1)) goto (ram, 0x69dbe8, 1) |  | (ram, 0x69dbe8, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x69dbc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x69dbc0 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x69dbc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 9 | 0x69dbc4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 10 | 0x69dbc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69dbc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 12 | 0x69dbc8 | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x69dbd0 | (unique, 0x1d00, 1) = int_less((const, 0x3f, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x3f, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x69dbd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x69dbf8, 1) |  | (ram, 0x69dbf8, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x69dbd8 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 16 | 0x69dbd8 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 17 | 0x69dbe0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x80c0000000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x80c0000000000000, 8) | inferred |
| 18 | 0x69dbe4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69dbe4 | if ((unique, 0x31600, 1)) goto (ram, 0x69dbf8, 1) |  | (ram, 0x69dbf8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x69dbe8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 21 | 0x69dbf4 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x69dbf4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x69dbfc | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 24 | 0x69dbfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 25 | 0x69dbfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 26 | 0x69dc04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x69dc04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 28 | 0x69dc10 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 29 | 0x69dc14 | if ((register, 0x105, 1)) goto (ram, 0x69dbe8, 1) |  | (ram, 0x69dbe8, 1), (register, 0x105, 1) | inferred |
| 30 | 0x69dc18 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | inferred |
| 31 | 0x69dc1c | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x69dc20 | *((unique, 0x100000f9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4040, 8) | exact |
| 33 | 0x69dc20 | *((unique, 0x10000101, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x4048, 8) | exact |
| 34 | 0x69dc20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 35 | 0x69dc20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 36 | 0x69dc20 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 37 | 0x69dc20 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 38 | 0x69dc20 | (unique, 0x100000f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f9, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x69dc20 | (unique, 0x10000101, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000101, 8) | (unique, 0x74100, 8) | inferred |
| 40 | 0x69dc24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x69dc24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 42 | 0x69dc28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 43 | 0x69dc2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69dc2c | if ((unique, 0x31600, 1)) goto (ram, 0x69dc38, 1) |  | (ram, 0x69dc38, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x69dc34 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x69dc34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 47 | 0x69dc38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x69dc40 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 49 | 0x69dc40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x69dc40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 51 | 0x69dc44 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x69dc44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 53 | 0x69dc48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x69dc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 55 | 0x69dc54 | *((unique, 0xc000, 8)) = (const, 0x497423f0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x497423f0, 4) | exact |
| 56 | 0x69dc54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 57 | 0x69dc54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 58 | 0x69dc58 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 59 | 0x69dc5c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 60 | 0x69dc60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 61 | 0x69dc60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 62 | 0x69dc60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 63 | 0x69dc64 | if ((register, 0x108, 1)) goto (ram, 0x69dbe8, 1) |  | (ram, 0x69dbe8, 1), (register, 0x108, 1) | inferred |
| 64 | 0x69dc68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x69dc68 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 66 | 0x69dc68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (const, 0x3, 8) | inferred |
| 67 | 0x69dc6c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001b, 1), (const, 0x0, 1) | inferred |
| 68 | 0x69dc6c | if ((unique, 0x30c00, 1)) goto (ram, 0x69dbe8, 1) |  | (ram, 0x69dbe8, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x69dc6c | (unique, 0x1000001a, 1) = int_right((unique, 0x10000109, 1), (const, 0x2, 4)) | (unique, 0x1000001a, 1) | (unique, 0x10000109, 1), (const, 0x2, 4) | inferred |
| 70 | 0x69dc6c | (unique, 0x1000001b, 1) = int_and((unique, 0x1000001a, 1), (const, 0x1, 1)) | (unique, 0x1000001b, 1) | (unique, 0x1000001a, 1), (const, 0x1, 1) | inferred |
| 71 | 0x69dc6c | (unique, 0x10000109, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000109, 1) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x69dc70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x69dc70 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 74 | 0x69dc70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x20, 8) | inferred |
| 75 | 0x69dc74 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 76 | 0x69dc78 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 77 | 0x69dc78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 78 | 0x69dc78 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 79 | 0x69dc78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x20, 8) | inferred |
| 80 | 0x69dc7c | branch((ram, 0x69dbe8, 1)) |  | (ram, 0x69dbe8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69db98\n0x69dbbc"]
    BB1["Block 1\n0x69dbc0\n0x69dbd0"]
    BB2["Block 2\n0x69dbd4\n0x69dbe4"]
    BB3["Block 3\n0x69dbf8\n0x69dc14"]
    BB4["Block 4\n0x69dc18\n0x69dc2c"]
    BB5["Block 5\n0x69dc30\n0x69dc34"]
    BB6["Block 6\n0x69dc38\n0x69dc64"]
    BB7["Block 7\n0x69dc68\n0x69dc6c"]
    BB8["Block 8\n0x69dc70\n0x69dc7c"]
    BB9["Block 9\n0x69dbe8\n0x69dbf4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69db98 | 0x69dbbc | 0 | 2 |
| 1 | 0x69dbc0 | 0x69dbd0 | 1 | 2 |
| 2 | 0x69dbd4 | 0x69dbe4 | 1 | 2 |
| 3 | 0x69dbf8 | 0x69dc14 | 2 | 2 |
| 4 | 0x69dc18 | 0x69dc2c | 1 | 2 |
| 5 | 0x69dc30 | 0x69dc34 | 1 | 1 |
| 6 | 0x69dc38 | 0x69dc64 | 2 | 2 |
| 7 | 0x69dc68 | 0x69dc6c | 1 | 2 |
| 8 | 0x69dc70 | 0x69dc7c | 1 | 1 |
| 9 | 0x69dbe8 | 0x69dbf4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69db98\n0x69dbbf"]
    BB1["Block 1\n0x69dbc0\n0x69dbd3"]
    BB2["Block 2\n0x69dbd4\n0x69dbe7"]
    BB3["Block 3\n0x69dbe8\n0x69dbf7"]
    BB4["Block 4\n0x69dbf8\n0x69dc17"]
    BB5["Block 5\n0x69dc18\n0x69dc2f"]
    BB6["Block 6\n0x69dc30\n0x69dc37"]
    BB7["Block 7\n0x69dc38\n0x69dc67"]
    BB8["Block 8\n0x69dc68\n0x69dc6f"]
    BB9["Block 9\n0x69dc70\n0x69dc7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69db98 | 0x69dbbf | 10 |
| 1 | 0x69dbc0 | 0x69dbd3 | 5 |
| 2 | 0x69dbd4 | 0x69dbe7 | 5 |
| 3 | 0x69dbe8 | 0x69dbf7 | 4 |
| 4 | 0x69dbf8 | 0x69dc17 | 8 |
| 5 | 0x69dc18 | 0x69dc2f | 6 |
| 6 | 0x69dc30 | 0x69dc37 | 2 |
| 7 | 0x69dc38 | 0x69dc67 | 12 |
| 8 | 0x69dc68 | 0x69dc6f | 2 |
| 9 | 0x69dc70 | 0x69dc7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLookEntity | CEntity * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetLook["SetLook"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetLook -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetLook -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69dc34` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x69dc44` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd88` | — | — | INDIRECTION | No | Yes |
| `0x8e2bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::SetLook | CPed | WRITE | Yes | Yes |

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
