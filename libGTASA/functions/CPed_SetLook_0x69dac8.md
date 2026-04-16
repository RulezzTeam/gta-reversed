# Function: `SetLook`

> **Qualified Name:** `CPed::SetLook`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dac8` |
| **Signature** | `void SetLook(CPed * this, float fLookHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x69dac8` .. `0x69db97` |

## Function Metadata

**Comment:**

Ped.cpp:8253
DWARF DIE: d5884c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetLook(CPed * this, float fLookHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69dac8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetLook(CPed * this, float fLookHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8253
   DWARF DIE: d5884c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetLook(CPed * this, float fLookHeading) */

void __thiscall CPed::SetLook(CPed *this,float fLookHeading)

{
  ulong uVar1;
  undefined8 uVar2;
  
                    /* Begin: inline bool IsPedInControl(CPed * this) */
  uVar1 = *(ulong *)&this->m_nPedFlags;
  if ((uVar1 & 0x600) == 0) {
    uVar2 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
                    /* Begin: inline void SetPedState(CPed * this, ePedState pedState) */
                    /* Begin: inline void SetLookFlag(CPed * this, float fLookHeading, bool
                       isPersistant, bool bOverride)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((PED_ARRESTED < this->m_nPedState) ||
        ((1L << ((ulong)this->m_nPedState & 0x3f) & 0x80c0000000000000U) == 0)) &&
       (this->m_nPedState = PED_LOOK_HEADING, this->m_nLookTimer < CTimer::m_snTimeInMilliseconds))
    {
      *(ulong *)&this->m_nPedFlags = uVar1 & 0xfffffffffffffff3 | 4;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar2;
      this->m_fLookHeading = fLookHeading;
      if (this->m_pEntLookEntity == (CEntity *)0x0) {
        this->m_pEntLookEntity = (CEntity *)0x0;
        this->m_nLookTimer = 0;
      }
      else {
        CEntity::CleanUpOldReference(this->m_pEntLookEntity,&this->m_pEntLookEntity);
        this->m_pEntLookEntity = (CEntity *)0x0;
        this->m_nLookTimer = 0;
                    /* Begin: inline bool CanUseTorsoWhenLooking(CPed * this) */
        if ((this->m_nPedState | PED_FLEE_POSITION) == PED_DRAGGED_FROM_CAR) {
          return;
        }
      }
      if (((byte)(this->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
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
| 0 | `0x69dad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69dadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 2 | `0x69dadc` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x69dae0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x600, 8)` | Bitwise AND |
| 4 | `0x69dae4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x69dae4` | **CBRANCH** | `` | `(ram, 0x69db10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69dae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x69dae8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x69dae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69daec` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69daec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000026, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69daf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 12 | `0x69daf0` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x69daf8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x69daf8` | **CBRANCH** | `` | `(ram, 0x69db1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69db00` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 16 | `0x69db00` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 17 | `0x69db08` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x80c0000000000000, 8)` | Bitwise AND |
| 18 | `0x69db0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x69db0c` | **CBRANCH** | `` | `(ram, 0x69db1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69db10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x69db18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x69db18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x69db18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x69db18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x69db20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 26 | `0x69db20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x69db20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69db28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x69db28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69db34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 31 | `0x69db38` | **CBRANCH** | `` | `(ram, 0x69db10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69db3c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)` | Bitwise AND |
| 33 | `0x69db40` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Bitwise OR |
| 34 | `0x69db44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (register, 0x4040, 8)` | Store value to memory address |
| 35 | `0x69db44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (register, 0x4048, 8)` | Store value to memory address |
| 36 | `0x69db44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x69db44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x69db44` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69db44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69db44` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x69db44` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 42 | `0x69db48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x69db48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69db4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x69db4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x69db4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69db50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x69db50` | **CBRANCH** | `` | `(ram, 0x69db78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x69db54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69db58` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x69db58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x69db5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x69db5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69db60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x69db60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x69db60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69db64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x69db64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x69db64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69db68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 61 | `0x69db6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 62 | `0x69db70` | **CBRANCH** | `` | `(ram, 0x69db10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x69db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x69db78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x69db78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69db7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x69db7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x69db7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69db80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x69db80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x69db80` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69db80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69db84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x69db84` | **CBRANCH** | `` | `(ram, 0x69db10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x69db84` | **INT_RIGHT** | `(unique, 0x10000011, 1)` | `(unique, 0x1000010e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x69db84` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x69db84` | **CAST** | `(unique, 0x1000010e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 78 | `0x69db88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x69db88` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69db88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69db8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 82 | `0x69db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 83 | `0x69db90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69db90` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69db90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x69db94` | **BRANCH** | `` | `(ram, 0x69db10, 1)` | Unconditional jump to target address |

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
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fLookHeading | (register, 0x5000, 4) | ? | — | 114 | 114 | 0 |
| this | (register, 0x4000, 8) | ? | — | 322 | 342 | 20 |
| uVar2 | (register, 0x4048, 8) | ? | — | 43 | 110 | 67 |
| uVar1 | (register, 0x4040, 8) | ? | — | 28 | 103 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fLookHeading | float | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 23

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69dac8 | — |
| block_1 | BlockNode | B1 | 0x69dae8 | — |
| block_2 | BlockNode | B2 | 0x69dafc | — |
| block_3 | BlockNode | B3 | 0x69db1c | — |
| block_4 | BlockNode | B4 | 0x69db3c | — |
| block_5 | BlockNode | B5 | 0x69db78 | — |
| block_6 | BlockNode | B6 | 0x69db54 | — |
| block_7 | BlockNode | B7 | 0x69db10 | — |
| block_8 | BlockNode | B8 | 0x69db80 | — |
| block_9 | BlockNode | B9 | 0x69db88 | — |
| block_10 | BlockNode | B10 | 0x69db10 | — |
| stmt_0 | StmtNode | assignment | 0x69dad8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69dadc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69dadc | 2 |
| expr_5 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69dae0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x600, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69dae4 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x69dae4 | 5 |
| expr_11 | ExprNode | None (ram, 0x69db10, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x69dae8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69dae8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69dae8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69daec | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69daec | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000026, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x69daf0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69daf0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69daf8 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (const, 0x3f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x69daf8 | 14 |
| expr_29 | ExprNode | None (ram, 0x69db1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69db00 | 15 |
| expr_31 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69db00 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69db08 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x80c0000000000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69db0c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x69db0c | 19 |
| expr_39 | ExprNode | None (ram, 0x69db1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x69db10 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_42 | StmtNode | return | 0x69db18 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69db18 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69db18 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | return | 0x69db18 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x69db20 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69db20 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69db20 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x69db28 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69db28 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69db34 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x69db38 | 31 |
| expr_63 | ExprNode | None (ram, 0x69db10, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69db3c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69db40 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x69db44 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | store | 0x69db44 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69db44 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69db44 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69db44 | 38 |
| expr_77 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69db44 | 39 |
| expr_79 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69db44 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69db44 | 41 |
| expr_83 | ExprNode | (unique, 0x10000106, 8) (unique, 0x74100, 8) | — | — |
| stmt_84 | StmtNode | load | 0x69db48 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69db48 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_88 | StmtNode | store | 0x69db4c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x69db4c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69db4c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69db50 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x69db50 | 48 |
| expr_97 | ExprNode | None (ram, 0x69db78, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x69db54 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_100 | StmtNode | call | 0x69db58 | 50 |
| expr_101 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69db58 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_104 | StmtNode | load | 0x69db5c | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69db5c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_108 | StmtNode | store | 0x69db60 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69db60 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69db60 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_114 | StmtNode | store | 0x69db64 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69db64 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69db64 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69db68 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69db6c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x69db70 | 62 |
| expr_125 | ExprNode | None (ram, 0x69db10, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | store | 0x69db78 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69db78 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69db78 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_132 | StmtNode | store | 0x69db7c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x69db7c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x69db7c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_138 | StmtNode | load | 0x69db80 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69db80 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69db80 | 71 |
| expr_143 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69db80 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8), (const, 0x3, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69db84 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x69db84 | 74 |
| expr_149 | ExprNode | None (ram, 0x69db10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x69db84 | 75 |
| expr_151 | ExprNode | (unique, 0x10000011, 1) (unique, 0x1000010e, 1), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x69db84 | 76 |
| expr_153 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x69db84 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | load | 0x69db88 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69db88 | 79 |
| expr_159 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69db88 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69db8c | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_164 | StmtNode | store | 0x69db90 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69db90 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69db90 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69db90 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x69db94 | 86 |
| expr_173 | ExprNode | None (ram, 0x69db10, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69dad8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x69dadc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 2 | 0x69dadc | (unique, 0x100000ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ee, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x69dae0 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x600, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x600, 8) | inferred |
| 4 | 0x69dae4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69dae4 | if ((unique, 0x31400, 1)) goto (ram, 0x69db10, 1) |  | (ram, 0x69db10, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x69dae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x69dae8 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x69dae8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 9 | 0x69daec | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 10 | 0x69daec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000026, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69daf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 12 | 0x69daf0 | (unique, 0x100000f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f6, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x69daf8 | (unique, 0x1d00, 1) = int_less((const, 0x3f, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x3f, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x69daf8 | if ((unique, 0x1d00, 1)) goto (ram, 0x69db1c, 1) |  | (ram, 0x69db1c, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x69db00 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 16 | 0x69db00 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 17 | 0x69db08 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x80c0000000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x80c0000000000000, 8) | inferred |
| 18 | 0x69db0c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69db0c | if ((unique, 0x31600, 1)) goto (ram, 0x69db1c, 1) |  | (ram, 0x69db1c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x69db10 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 21 | 0x69db18 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x69db18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x69db18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x69db18 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x69db20 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 26 | 0x69db20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 27 | 0x69db20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 28 | 0x69db28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x69db28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 30 | 0x69db34 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x69db38 | if ((register, 0x105, 1)) goto (ram, 0x69db10, 1) |  | (ram, 0x69db10, 1), (register, 0x105, 1) | inferred |
| 32 | 0x69db3c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8) | inferred |
| 33 | 0x69db40 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x69db44 | *((unique, 0x100000fe, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (register, 0x4040, 8) | exact |
| 35 | 0x69db44 | *((unique, 0x10000106, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (register, 0x4048, 8) | exact |
| 36 | 0x69db44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 37 | 0x69db44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 38 | 0x69db44 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 39 | 0x69db44 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 40 | 0x69db44 | (unique, 0x100000fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fe, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x69db44 | (unique, 0x10000106, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000106, 8) | (unique, 0x74100, 8) | inferred |
| 42 | 0x69db48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x69db48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 44 | 0x69db4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x69db4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 46 | 0x69db4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 47 | 0x69db50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x69db50 | if ((unique, 0x31600, 1)) goto (ram, 0x69db78, 1) |  | (ram, 0x69db78, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x69db54 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 50 | 0x69db58 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x69db58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 52 | 0x69db5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x69db5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 54 | 0x69db60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x69db60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 56 | 0x69db60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 57 | 0x69db64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 58 | 0x69db64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 59 | 0x69db64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 60 | 0x69db68 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 61 | 0x69db6c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 62 | 0x69db70 | if ((register, 0x108, 1)) goto (ram, 0x69db10, 1) |  | (ram, 0x69db10, 1), (register, 0x108, 1) | inferred |
| 63 | 0x69db78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x69db78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 65 | 0x69db78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 66 | 0x69db7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x69db7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 68 | 0x69db7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 69 | 0x69db80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x69db80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x69db80 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 72 | 0x69db80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8), (const, 0x3, 8) | inferred |
| 73 | 0x69db84 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 74 | 0x69db84 | if ((unique, 0x30c00, 1)) goto (ram, 0x69db10, 1) |  | (ram, 0x69db10, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x69db84 | (unique, 0x10000011, 1) = int_right((unique, 0x1000010e, 1), (const, 0x2, 4)) | (unique, 0x10000011, 1) | (unique, 0x1000010e, 1), (const, 0x2, 4) | inferred |
| 76 | 0x69db84 | (unique, 0x10000012, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 77 | 0x69db84 | (unique, 0x1000010e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000010e, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x69db88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x69db88 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 80 | 0x69db88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x20, 8) | inferred |
| 81 | 0x69db8c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 82 | 0x69db90 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 83 | 0x69db90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 84 | 0x69db90 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 85 | 0x69db90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x20, 8) | inferred |
| 86 | 0x69db94 | branch((ram, 0x69db10, 1)) |  | (ram, 0x69db10, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69dac8\n0x69dae4"]
    BB1["Block 1\n0x69dae8\n0x69daf8"]
    BB2["Block 2\n0x69dafc\n0x69db0c"]
    BB3["Block 3\n0x69db1c\n0x69db38"]
    BB4["Block 4\n0x69db3c\n0x69db50"]
    BB5["Block 5\n0x69db78\n0x69db7c"]
    BB6["Block 6\n0x69db54\n0x69db70"]
    BB7["Block 7\n0x69db10\n0x69db18"]
    BB8["Block 8\n0x69db80\n0x69db84"]
    BB9["Block 9\n0x69db88\n0x69db94"]
    BB10["Block 10\n0x69db10\n0x69db18"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dac8 | 0x69dae4 | 0 | 2 |
| 1 | 0x69dae8 | 0x69daf8 | 1 | 2 |
| 2 | 0x69dafc | 0x69db0c | 1 | 2 |
| 3 | 0x69db1c | 0x69db38 | 2 | 2 |
| 4 | 0x69db3c | 0x69db50 | 1 | 2 |
| 5 | 0x69db78 | 0x69db7c | 1 | 1 |
| 6 | 0x69db54 | 0x69db70 | 1 | 2 |
| 7 | 0x69db10 | 0x69db18 | 1 | 0 |
| 8 | 0x69db80 | 0x69db84 | 2 | 2 |
| 9 | 0x69db88 | 0x69db94 | 1 | 1 |
| 10 | 0x69db10 | 0x69db18 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x69dac8\n0x69dae7"]
    BB1["Block 1\n0x69dae8\n0x69dafb"]
    BB2["Block 2\n0x69dafc\n0x69db0f"]
    BB3["Block 3\n0x69db10\n0x69db1b"]
    BB4["Block 4\n0x69db1c\n0x69db3b"]
    BB5["Block 5\n0x69db3c\n0x69db53"]
    BB6["Block 6\n0x69db54\n0x69db73"]
    BB7["Block 7\n0x69db74\n0x69db77"]
    BB8["Block 8\n0x69db78\n0x69db7f"]
    BB9["Block 9\n0x69db80\n0x69db87"]
    BB10["Block 10\n0x69db88\n0x69db97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69dac8 | 0x69dae7 | 8 |
| 1 | 0x69dae8 | 0x69dafb | 5 |
| 2 | 0x69dafc | 0x69db0f | 5 |
| 3 | 0x69db10 | 0x69db1b | 3 |
| 4 | 0x69db1c | 0x69db3b | 8 |
| 5 | 0x69db3c | 0x69db53 | 6 |
| 6 | 0x69db54 | 0x69db73 | 8 |
| 7 | 0x69db74 | 0x69db77 | 1 |
| 8 | 0x69db78 | 0x69db7f | 2 |
| 9 | 0x69db80 | 0x69db87 | 2 |
| 10 | 0x69db88 | 0x69db97 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fLookHeading | float |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetLook["SetLook"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetLook -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69db58` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd80` | — | — | INDIRECTION | No | Yes |
| `0x8e2b98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetLook | CPed | WRITE | Yes | Yes |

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
