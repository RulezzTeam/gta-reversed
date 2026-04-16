# Function: `CopyParentMatrix`

> **Qualified Name:** `FxSystem_c::CopyParentMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540268` |
| **Signature** | `void CopyParentMatrix(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x540268` .. `0x5402bb` |

## Function Metadata

**Comment:**

fxSystem.cpp:991
DWARF DIE: 78db7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CopyParentMatrix(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540268
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void CopyParentMatrix(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 */

/* fxSystem.cpp:991
   DWARF DIE: 78db7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CopyParentMatrix(FxSystem_c * this) */

void __thiscall FxSystem_c::CopyParentMatrix(FxSystem_c *this)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *pRVar3;
  RwMatrix *pRVar4;
  
                    /* Unresolved local var: RwMatrix * parentMat@[???] */
  pRVar4 = this->m_parentMat;
  pRVar3 = RwMatrixCreate();
  this->m_parentMat = pRVar3;
  RVar1 = (pRVar4->pos).x;
  RVar2 = (pRVar4->pos).y;
  *(undefined8 *)&(pRVar3->pos).z = *(undefined8 *)&(pRVar4->pos).z;
  (pRVar3->pos).x = RVar1;
  (pRVar3->pos).y = RVar2;
  RVar1 = (pRVar4->at).x;
  RVar2 = (pRVar4->at).y;
  *(undefined8 *)&(pRVar3->at).z = *(undefined8 *)&(pRVar4->at).z;
  (pRVar3->at).x = RVar1;
  (pRVar3->at).y = RVar2;
  RVar1 = (pRVar4->up).x;
  RVar2 = (pRVar4->up).y;
  *(undefined8 *)&(pRVar3->up).z = *(undefined8 *)&(pRVar4->up).z;
  (pRVar3->up).x = RVar1;
  (pRVar3->up).y = RVar2;
  RVar1 = (pRVar4->right).x;
  RVar2 = (pRVar4->right).y;
  *(undefined8 *)&(pRVar3->right).z = *(undefined8 *)&(pRVar4->right).z;
  (pRVar3->right).x = RVar1;
  (pRVar3->right).y = RVar2;
  this->field_0x7a = this->field_0x7a | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540278` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x540278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54027c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 3 | `0x540280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4 | `0x540280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x540284` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 6 | `0x540284` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x540284` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540284` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x540284` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x540284` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540284` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x540284` | **LOAD** | `(unique, 0x10000189, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 13 | `0x540284` | **LOAD** | `(unique, 0x1000018d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 14 | `0x540284` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 15 | `0x540288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16 | `0x540288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x10000189, 4)` | Store value to memory address |
| 17 | `0x540288` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x540288` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x540288` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x540288` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x540288` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x540288` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x540288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x1000018d, 4)` | Store value to memory address |
| 24 | `0x540288` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 25 | `0x54028c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 26 | `0x54028c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54028c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54028c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54028c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54028c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54028c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54028c` | **LOAD** | `(unique, 0x100001d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 33 | `0x54028c` | **LOAD** | `(unique, 0x100001d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 34 | `0x54028c` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 35 | `0x540290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x540290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001d1, 4)` | Store value to memory address |
| 37 | `0x540290` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x540290` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x540290` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x540290` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x540290` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x540290` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x540290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x100001d5, 4)` | Store value to memory address |
| 44 | `0x540290` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 45 | `0x540294` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 46 | `0x540294` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x540294` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x540294` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x540294` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x540294` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x540294` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x540294` | **LOAD** | `(unique, 0x10000219, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 53 | `0x540294` | **LOAD** | `(unique, 0x1000021d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 54 | `0x540294` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 55 | `0x540298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 56 | `0x540298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (unique, 0x10000219, 4)` | Store value to memory address |
| 57 | `0x540298` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x540298` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x540298` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x540298` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x540298` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x540298` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x540298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x1000021d, 4)` | Store value to memory address |
| 64 | `0x540298` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 65 | `0x54029c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 66 | `0x54029c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54029c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54029c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54029c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54029c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54029c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54029c` | **LOAD** | `(unique, 0x10000261, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 73 | `0x54029c` | **LOAD** | `(unique, 0x10000265, 4)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 74 | `0x54029c` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 75 | `0x5402a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 76 | `0x5402a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (unique, 0x10000261, 4)` | Store value to memory address |
| 77 | `0x5402a0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5402a0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5402a0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5402a0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5402a0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5402a0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5402a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000265, 4)` | Store value to memory address |
| 84 | `0x5402a0` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 85 | `0x5402a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x5402a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5402a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 88 | `0x5402ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 89 | `0x5402ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5402b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 123 | 150 | 27 |
| RVar1 | (unique, 0x10000189, 4) | ? | — | 88 | 163 | 75 |
| RVar1 | (unique, 0x100001d1, 4) | ? | — | 91 | 174 | 83 |
| RVar1 | (unique, 0x10000219, 4) | ? | — | 94 | 185 | 91 |
| RVar1 | (unique, 0x10000261, 4) | ? | — | 97 | 196 | 99 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 23 | 200 | 177 |
| RVar2 | (unique, 0x1000018d, 4) | ? | — | 164 | 169 | 5 |
| RVar2 | (unique, 0x100001d5, 4) | ? | — | 175 | 180 | 5 |
| RVar2 | (unique, 0x1000021d, 4) | ? | — | 186 | 191 | 5 |
| RVar2 | (unique, 0x10000265, 4) | ? | — | 197 | 202 | 5 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 21 | 194 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 47

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540268 | — |
| stmt_0 | StmtNode | load | 0x540278 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540278 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x54027c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_6 | StmtNode | store | 0x540280 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x540280 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x540284 | 5 |
| expr_11 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x540284 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540284 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540284 | 8 |
| expr_17 | ExprNode | (unique, 0x10000169, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540284 | 9 |
| expr_19 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540284 | 10 |
| expr_21 | ExprNode | (unique, 0x10000179, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540284 | 11 |
| expr_23 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x540284 | 12 |
| expr_25 | ExprNode | (unique, 0x10000189, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_26 | StmtNode | load | 0x540284 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018d, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x540284 | 14 |
| expr_29 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000009, 8) | — | — |
| stmt_30 | StmtNode | store | 0x540288 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (register, 0x5008, 8) | — | — |
| stmt_32 | StmtNode | store | 0x540288 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x10000189, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x540288 | 17 |
| expr_35 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x540288 | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540288 | 19 |
| expr_39 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540288 | 20 |
| expr_41 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x540288 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x540288 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x540288 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x1000018d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x540288 | 24 |
| expr_49 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000029, 8) | — | — |
| stmt_50 | StmtNode | load | 0x54028c | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54028c | 26 |
| expr_53 | ExprNode | (unique, 0x10000091, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54028c | 27 |
| expr_55 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54028c | 28 |
| expr_57 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54028c | 29 |
| expr_59 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54028c | 30 |
| expr_61 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54028c | 31 |
| expr_63 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x54028c | 32 |
| expr_65 | ExprNode | (unique, 0x100001d1, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_66 | StmtNode | load | 0x54028c | 33 |
| expr_67 | ExprNode | (unique, 0x100001d5, 4) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54028c | 34 |
| expr_69 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000011, 8) | — | — |
| stmt_70 | StmtNode | store | 0x540290 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x540290 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001d1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x540290 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x540290 | 38 |
| expr_77 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x540290 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x540290 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x540290 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x540290 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x540290 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x100001d5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x540290 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000031, 8) | — | — |
| stmt_90 | StmtNode | load | 0x540294 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x540294 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c1, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x540294 | 47 |
| expr_95 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x540294 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x540294 | 49 |
| expr_99 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x540294 | 50 |
| expr_101 | ExprNode | (unique, 0x10000209, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x540294 | 51 |
| expr_103 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x540294 | 52 |
| expr_105 | ExprNode | (unique, 0x10000219, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_106 | StmtNode | load | 0x540294 | 53 |
| expr_107 | ExprNode | (unique, 0x1000021d, 4) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x540294 | 54 |
| expr_109 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000019, 8) | — | — |
| stmt_110 | StmtNode | store | 0x540298 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x540298 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (unique, 0x10000219, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x540298 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x540298 | 58 |
| expr_117 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x540298 | 59 |
| expr_119 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x540298 | 60 |
| expr_121 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x540298 | 61 |
| expr_123 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x540298 | 62 |
| expr_125 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x540298 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x1000021d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x540298 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000039, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54029c | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54029c | 66 |
| expr_133 | ExprNode | (unique, 0x100000f1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54029c | 67 |
| expr_135 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54029c | 68 |
| expr_137 | ExprNode | (unique, 0x10000241, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54029c | 69 |
| expr_139 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54029c | 70 |
| expr_141 | ExprNode | (unique, 0x10000251, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54029c | 71 |
| expr_143 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x54029c | 72 |
| expr_145 | ExprNode | (unique, 0x10000261, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_146 | StmtNode | load | 0x54029c | 73 |
| expr_147 | ExprNode | (unique, 0x10000265, 4) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54029c | 74 |
| expr_149 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000021, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5402a0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5402a0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (unique, 0x10000261, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5402a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5402a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5402a0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5402a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5402a0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5402a0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5402a0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000265, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5402a0 | 84 |
| expr_169 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000041, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5402a4 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5402a4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5402a8 | 87 |
| expr_175 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | store | 0x5402ac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5402ac | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_180 | StmtNode | return | 0x5402b8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540278 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x540278 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54027c | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 3 | 0x540280 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 4 | 0x540280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x540284 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 6 | 0x540284 | (unique, 0x10000061, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x10000061, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 7 | 0x540284 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 8 | 0x540284 | (unique, 0x10000169, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x10000169, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 9 | 0x540284 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 10 | 0x540284 | (unique, 0x10000179, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x10000179, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 11 | 0x540284 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x4, 8) | inferred |
| 12 | 0x540284 | (unique, 0x10000189, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000189, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 13 | 0x540284 | (unique, 0x1000018d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018d, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 14 | 0x540284 | (unique, 0x10000289, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000009, 8) | inferred |
| 15 | 0x540288 | *((unique, 0x10000291, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (register, 0x5008, 8) | exact |
| 16 | 0x540288 | *((unique, 0x10000199, 8)) = (unique, 0x10000189, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x10000189, 4) | exact |
| 17 | 0x540288 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x540288 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 19 | 0x540288 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x540288 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 21 | 0x540288 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x540288 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x540288 | *((unique, 0x100001a9, 8)) = (unique, 0x1000018d, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x1000018d, 4) | exact |
| 24 | 0x540288 | (unique, 0x10000291, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000029, 8) | inferred |
| 25 | 0x54028c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 26 | 0x54028c | (unique, 0x10000091, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000091, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 27 | 0x54028c | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 28 | 0x54028c | (unique, 0x100001b1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100001b1, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 29 | 0x54028c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54028c | (unique, 0x100001c1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100001c1, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 31 | 0x54028c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x54028c | (unique, 0x100001d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 33 | 0x54028c | (unique, 0x100001d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d5, 4) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 34 | 0x54028c | (unique, 0x10000299, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000011, 8) | inferred |
| 35 | 0x540290 | *((unique, 0x100002a1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (register, 0x5008, 8) | exact |
| 36 | 0x540290 | *((unique, 0x100001e1, 8)) = (unique, 0x100001d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001d1, 4) | exact |
| 37 | 0x540290 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x540290 | (unique, 0x10000031, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 39 | 0x540290 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x540290 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 41 | 0x540290 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x540290 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 43 | 0x540290 | *((unique, 0x100001f1, 8)) = (unique, 0x100001d5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x100001d5, 4) | exact |
| 44 | 0x540290 | (unique, 0x100002a1, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000031, 8) | inferred |
| 45 | 0x540294 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 46 | 0x540294 | (unique, 0x100000c1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100000c1, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 47 | 0x540294 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 48 | 0x540294 | (unique, 0x100001f9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100001f9, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 49 | 0x540294 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 50 | 0x540294 | (unique, 0x10000209, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000209, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 51 | 0x540294 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 52 | 0x540294 | (unique, 0x10000219, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000219, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 53 | 0x540294 | (unique, 0x1000021d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021d, 4) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 54 | 0x540294 | (unique, 0x100002a9, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000019, 8) | inferred |
| 55 | 0x540298 | *((unique, 0x100002b1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5008, 8) | exact |
| 56 | 0x540298 | *((unique, 0x10000229, 8)) = (unique, 0x10000219, 4) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (unique, 0x10000219, 4) | exact |
| 57 | 0x540298 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x540298 | (unique, 0x10000039, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 59 | 0x540298 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x540298 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 61 | 0x540298 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x540298 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 63 | 0x540298 | *((unique, 0x10000239, 8)) = (unique, 0x1000021d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x1000021d, 4) | exact |
| 64 | 0x540298 | (unique, 0x100002b1, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000039, 8) | inferred |
| 65 | 0x54029c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 66 | 0x54029c | (unique, 0x100000f1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x54029c | (unique, 0x10000021, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 68 | 0x54029c | (unique, 0x10000241, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54029c | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 70 | 0x54029c | (unique, 0x10000251, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54029c | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 72 | 0x54029c | (unique, 0x10000261, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000261, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 73 | 0x54029c | (unique, 0x10000265, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000265, 4) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 74 | 0x54029c | (unique, 0x100002b9, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000021, 8) | inferred |
| 75 | 0x5402a0 | *((unique, 0x100002c1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5008, 8) | exact |
| 76 | 0x5402a0 | *((unique, 0x10000271, 8)) = (unique, 0x10000261, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (unique, 0x10000261, 4) | exact |
| 77 | 0x5402a0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5402a0 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5402a0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5402a0 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5402a0 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5402a0 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 83 | 0x5402a0 | *((unique, 0x10000281, 8)) = (unique, 0x10000265, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000265, 4) | exact |
| 84 | 0x5402a0 | (unique, 0x100002c1, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000041, 8) | inferred |
| 85 | 0x5402a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x5402a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 87 | 0x5402a8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 88 | 0x5402ac | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 89 | 0x5402ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 90 | 0x5402b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540268\n0x5402b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540268 | 0x5402b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540268\n0x5402bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540268 | 0x5402bb | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CopyParentMatrix["CopyParentMatrix"]
    CopyParentMatrix_caller["CopyParentMatrix"]
    CopyParentMatrix_caller --> CopyParentMatrix
    RwMatrixCreate_callee["RwMatrixCreate"]
    CopyParentMatrix -->|"call"| RwMatrixCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x54027c` | No | Yes | RwMatrixCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467a0` | — | — | DATA | No | Yes |
| `0x32adec` | FxSystem_c::CopyParentMatrix | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873ed8` | — | — | INDIRECTION | No | Yes |
| `0x8be1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::CopyParentMatrix | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

