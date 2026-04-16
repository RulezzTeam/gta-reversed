# Function: `operator=`

> **Qualified Name:** `CColPoint::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4ca8` |
| **Signature** | `CColPoint * operator=(CColPoint * this, CColPoint * p)` |
| **Return Type** | `CColPoint *` |
| **Namespace** | `CColPoint` |
| **Class** | `CColPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4a4ca8` .. `0x4a4cf3` |

## Function Metadata

**Comment:**

ColPoint.cpp:173
DWARF DIE: 4b22c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CColPoint * operator=(CColPoint * this, CColPoint * p)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4ca8
 * Qualified namespace: CColPoint
 * Class / struct (namespace): CColPoint
 * Signature: CColPoint * operator=(CColPoint * this, CColPoint * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColPoint * | CColPoint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* ColPoint.cpp:173
   DWARF DIE: 4b22c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CColPoint * operator=(CColPoint * this, CColPoint * p) */

CColPoint * __thiscall CColPoint::operator=(CColPoint *this,CColPoint *p)

{
  RwReal RVar1;
  uint8 uVar2;
  
  (this->m_vecPosition).super_RwV3d.z = (p->m_vecPosition).super_RwV3d.z;
  RVar1 = (p->m_vecPosition).super_RwV3d.y;
  (this->m_vecPosition).super_RwV3d.x = (p->m_vecPosition).super_RwV3d.x;
  (this->m_vecPosition).super_RwV3d.y = RVar1;
  (this->m_vecNormal).super_RwV3d.z = (p->m_vecNormal).super_RwV3d.z;
  RVar1 = (p->m_vecNormal).super_RwV3d.y;
  (this->m_vecNormal).super_RwV3d.x = (p->m_vecNormal).super_RwV3d.x;
  (this->m_vecNormal).super_RwV3d.y = RVar1;
  (this->m_dataA).m_lighting = (p->m_dataA).m_lighting;
  uVar2 = (p->m_dataA).m_nPieceType;
  (this->m_dataA).m_nSurfaceType = (p->m_dataA).m_nSurfaceType;
  (this->m_dataA).m_nPieceType = uVar2;
  (this->m_dataB).m_lighting = (p->m_dataB).m_lighting;
  uVar2 = (p->m_dataB).m_nPieceType;
  (this->m_dataB).m_nSurfaceType = (p->m_dataB).m_nSurfaceType;
  (this->m_dataB).m_nPieceType = uVar2;
  this->m_fDepth = p->m_fDepth;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4a4ca8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4ca8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a4cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x4a4cac` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4cac` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a4cb0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4cb0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4cb0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a4cb0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4cb0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a4cb0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a4cb0` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 15 | `0x4a4cb0` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 16 | `0x4a4cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x100001a0, 4)` | Store value to memory address |
| 17 | `0x4a4cb4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a4cb4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a4cb4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4cb4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a4cb4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a4cb4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a4cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001a4, 4)` | Store value to memory address |
| 24 | `0x4a4cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a4cb8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a4cb8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a4cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a4cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x4a4cbc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a4cbc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a4cc0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a4cc0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4cc0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4cc0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a4cc0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a4cc0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a4cc0` | **LOAD** | `(unique, 0x10000208, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 39 | `0x4a4cc0` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 40 | `0x4a4cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4)` | Store value to memory address |
| 41 | `0x4a4cc4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a4cc4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a4cc4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a4cc4` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a4cc4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a4cc4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a4cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4)` | Store value to memory address |
| 48 | `0x4a4cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x4a4cc8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a4cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a4ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 52 | `0x4a4ccc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a4ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a4cd0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a4cd0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a4cd0` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a4cd0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a4cd0` | **LOAD** | `(unique, 0x10000260, 1)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 59 | `0x4a4cd0` | **LOAD** | `(unique, 0x10000261, 1)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 60 | `0x4a4cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000260, 1)` | Store value to memory address |
| 61 | `0x4a4cd4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a4cd4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a4cd4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a4cd4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a4cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x10000261, 1)` | Store value to memory address |
| 66 | `0x4a4cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x4a4cd8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a4cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a4cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 70 | `0x4a4cdc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a4cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a4ce0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a4ce0` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a4ce0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a4ce0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a4ce0` | **LOAD** | `(unique, 0x100002a2, 1)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 77 | `0x4a4ce0` | **LOAD** | `(unique, 0x100002a3, 1)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 78 | `0x4a4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x100002a2, 1)` | Store value to memory address |
| 79 | `0x4a4ce4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a4ce4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a4ce4` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a4ce4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100002a3, 1)` | Store value to memory address |
| 84 | `0x4a4ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x4a4ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a4cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x4a4cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a4cf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4008, 8) | ? | — | 75 | 164 | 89 |
| RVar1 | (unique, 0x100001a4, 4) | ? | — | 128 | 135 | 7 |
| RVar1 | (unique, 0x1000020c, 4) | ? | — | 143 | 150 | 7 |
| this | (register, 0x4000, 8) | ? | — | 48 | 170 | 122 |
| uVar2 | (unique, 0x10000261, 1) | ? | — | 156 | 161 | 5 |
| uVar2 | (unique, 0x100002a3, 1) | ? | — | 167 | 172 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CColPoint * | 1 |
| this | CColPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CColPoint * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 35

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4ca8 | — |
| stmt_0 | StmtNode | load | 0x4a4ca8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4ca8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4ca8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4a4cac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4cac | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4cac | 6 |
| expr_13 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4cac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4cb0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4cb0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4cb0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4cb0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4cb0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4cb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4a4cb0 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a0, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a4cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a4, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4a4cb4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x100001a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4cb4 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4cb4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4cb4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a4cb4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4cb4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4cb4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4a4cb4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001a4, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4a4cb8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4cb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4cb8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4cb8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4a4cbc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4cbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4cbc | 30 |
| expr_61 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4cbc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4cc0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4cc0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4cc0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4cc0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4cc0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4cc0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4a4cc0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000208, 4) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4a4cc0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020c, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4a4cc4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4cc4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a4cc4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4cc4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a4cc4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4cc4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4cc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4a4cc4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4a4cc8 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4cc8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a4cc8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4a4ccc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4ccc | 52 |
| expr_105 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4ccc | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a4cd0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a4cd0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a4cd0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a4cd0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4a4cd0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000260, 1) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4a4cd0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000261, 1) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4a4cd4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000260, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4cd4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4cd4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a4cd4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a4cd4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4a4cd4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x10000261, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4a4cd8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a4cd8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a4cd8 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a0, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | store | 0x4a4cdc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a4cdc | 70 |
| expr_141 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a4cdc | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b0, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a4ce0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a4ce0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a4ce0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a4ce0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4a4ce0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002a2, 1) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4a4ce0 | 77 |
| expr_155 | ExprNode | (unique, 0x100002a3, 1) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4a4ce4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x100002a2, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a4ce4 | 79 |
| expr_159 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a4ce4 | 80 |
| expr_161 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a4ce4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a4ce4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4a4ce4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100002a3, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4a4ce8 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a4ce8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | store | 0x4a4cec | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a4cec | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | return | 0x4a4cf0 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4a4ca8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a4ca8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a4ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4a4cac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x4a4cac | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a4cac | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a4cac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4a4cb0 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a4cb0 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a4cb0 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a4cb0 | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a4cb0 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a4cb0 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4a4cb0 | (unique, 0x100001a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a0, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 15 | 0x4a4cb0 | (unique, 0x100001a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a4, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 16 | 0x4a4cb4 | *((unique, 0x100001b8, 8)) = (unique, 0x100001a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x100001a0, 4) | exact |
| 17 | 0x4a4cb4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a4cb4 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a4cb4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a4cb4 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a4cb4 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a4cb4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4a4cb4 | *((unique, 0x100001d0, 8)) = (unique, 0x100001a4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001a4, 4) | exact |
| 24 | 0x4a4cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a4cb8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4a4cb8 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a4cb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4a4cbc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x4a4cbc | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x4a4cbc | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a4cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4a4cc0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 33 | 0x4a4cc0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a4cc0 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a4cc0 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4a4cc0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a4cc0 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4a4cc0 | (unique, 0x10000208, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000208, 4) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 39 | 0x4a4cc0 | (unique, 0x1000020c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 40 | 0x4a4cc4 | *((unique, 0x10000220, 8)) = (unique, 0x10000208, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x10000208, 4) | exact |
| 41 | 0x4a4cc4 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4a4cc4 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4a4cc4 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a4cc4 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x4a4cc4 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a4cc4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4a4cc4 | *((unique, 0x10000238, 8)) = (unique, 0x1000020c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x1000020c, 4) | exact |
| 48 | 0x4a4cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x4a4cc8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4a4cc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x2, 8) | inferred |
| 51 | 0x4a4ccc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 52 | 0x4a4ccc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x4a4ccc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0x2, 8) | inferred |
| 54 | 0x4a4cd0 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 55 | 0x4a4cd0 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a4cd0 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 57 | 0x4a4cd0 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x1, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x1, 8) | inferred |
| 58 | 0x4a4cd0 | (unique, 0x10000260, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000260, 1) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 59 | 0x4a4cd0 | (unique, 0x10000261, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000261, 1) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 60 | 0x4a4cd4 | *((unique, 0x1000026a, 8)) = (unique, 0x10000260, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000260, 1) | exact |
| 61 | 0x4a4cd4 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x4a4cd4 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a4cd4 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x4a4cd4 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x1, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4a4cd4 | *((unique, 0x1000027a, 8)) = (unique, 0x10000261, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x10000261, 1) | exact |
| 66 | 0x4a4cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x4a4cd8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 68 | 0x4a4cd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8) | inferred |
| 69 | 0x4a4cdc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 70 | 0x4a4cdc | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 71 | 0x4a4cdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b0, 8), (const, 0x2, 8) | inferred |
| 72 | 0x4a4ce0 | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 73 | 0x4a4ce0 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a4ce0 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 75 | 0x4a4ce0 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x1, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x1, 8) | inferred |
| 76 | 0x4a4ce0 | (unique, 0x100002a2, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002a2, 1) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 77 | 0x4a4ce0 | (unique, 0x100002a3, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002a3, 1) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 78 | 0x4a4ce4 | *((unique, 0x100002ac, 8)) = (unique, 0x100002a2, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x100002a2, 1) | exact |
| 79 | 0x4a4ce4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 80 | 0x4a4ce4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4a4ce4 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 82 | 0x4a4ce4 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x1, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4a4ce4 | *((unique, 0x100002bc, 8)) = (unique, 0x100002a3, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100002a3, 1) | exact |
| 84 | 0x4a4ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x4a4ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 86 | 0x4a4cec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x4a4cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x4a4cf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4ca8\n0x4a4cf0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4ca8 | 0x4a4cf0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4ca8\n0x4a4cf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4ca8 | 0x4a4cf3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | CColPoint * |
| parameter | this | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    operator__caller["operator="]
    operator__caller --> operator_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CColPoint` | `0x329990` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d78` | — | — | DATA | No | Yes |
| `0x32999c` | CColPoint::operator= | CColPoint | COMPUTED_CALL | Yes | Yes |
| `0x871030` | — | — | INDIRECTION | No | Yes |
| `0x8b1990` | — | — | DATA | No | Yes |

## Class Context: `CColPoint`

```mermaid
classDiagram
    class CColPoint {
        CVector m_vecPosition
        float pad
        CVector m_vecNormal
        float pad2
        ColData m_dataA
        operator=()
        operator=()
    }
    note "No inheritance relations found"
```

