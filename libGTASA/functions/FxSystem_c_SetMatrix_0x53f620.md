# Function: `SetMatrix`

> **Qualified Name:** `FxSystem_c::SetMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f620` |
| **Signature** | `void SetMatrix(FxSystem_c * this, RwMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x53f620` .. `0x53f67b` |

## Function Metadata

**Comment:**

fxSystem.cpp:651
DWARF DIE: 78d4e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMatrix(FxSystem_c * this, RwMatrix * mat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f620
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetMatrix(FxSystem_c * this, RwMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:651
   DWARF DIE: 78d4e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMatrix(FxSystem_c * this, RwMatrix * mat) */

void __thiscall FxSystem_c::SetMatrix(FxSystem_c *this,RwMatrix *mat)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *pRVar3;
  
  TestMatrix(mat);
  if ((this->field_0x7a & 1) == 0) {
    this->m_parentMat = mat;
  }
  else {
    pRVar3 = this->m_parentMat;
    RVar1 = (mat->pos).x;
    RVar2 = (mat->pos).y;
    *(undefined8 *)&(pRVar3->pos).z = *(undefined8 *)&(mat->pos).z;
    (pRVar3->pos).x = RVar1;
    (pRVar3->pos).y = RVar2;
    RVar1 = (mat->at).x;
    RVar2 = (mat->at).y;
    *(undefined8 *)&(pRVar3->at).z = *(undefined8 *)&(mat->at).z;
    (pRVar3->at).x = RVar1;
    (pRVar3->at).y = RVar2;
    RVar1 = (mat->up).x;
    RVar2 = (mat->up).y;
    *(undefined8 *)&(pRVar3->up).z = *(undefined8 *)&(mat->up).z;
    (pRVar3->up).x = RVar1;
    (pRVar3->up).y = RVar2;
    RVar1 = (mat->right).x;
    RVar2 = (mat->right).y;
    *(undefined8 *)&(pRVar3->right).z = *(undefined8 *)&(mat->right).z;
    (pRVar3->right).x = RVar1;
    (pRVar3->right).y = RVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f638` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x53f63c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53f63c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53f640` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000051, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x53f640` | **CBRANCH** | `` | `(ram, 0x53f64c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x53f640` | **INT_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x53f644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 7 | `0x53f644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53f648` | **BRANCH** | `` | `(ram, 0x53f670, 1)` | Unconditional jump to target address |
| 9 | `0x53f64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x53f64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f650` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 12 | `0x53f650` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53f650` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53f650` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53f650` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53f650` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f650` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f650` | **LOAD** | `(unique, 0x1000018a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 19 | `0x53f650` | **LOAD** | `(unique, 0x1000018e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 20 | `0x53f650` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 21 | `0x53f654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (register, 0x5008, 8)` | Store value to memory address |
| 22 | `0x53f654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000018a, 4)` | Store value to memory address |
| 23 | `0x53f654` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53f654` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53f654` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53f654` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53f654` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53f654` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53f654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x1000018e, 4)` | Store value to memory address |
| 30 | `0x53f654` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 31 | `0x53f658` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 32 | `0x53f658` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53f658` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53f658` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53f658` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53f658` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53f658` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53f658` | **LOAD** | `(unique, 0x100001d2, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 39 | `0x53f658` | **LOAD** | `(unique, 0x100001d6, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 40 | `0x53f658` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 41 | `0x53f65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 42 | `0x53f65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100001d2, 4)` | Store value to memory address |
| 43 | `0x53f65c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53f65c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53f65c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53f65c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53f65c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53f65c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53f65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x100001d6, 4)` | Store value to memory address |
| 50 | `0x53f65c` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 51 | `0x53f660` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 52 | `0x53f660` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53f660` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53f660` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53f660` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x53f660` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x53f660` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x53f660` | **LOAD** | `(unique, 0x1000021a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 59 | `0x53f660` | **LOAD** | `(unique, 0x1000021e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 60 | `0x53f660` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 61 | `0x53f664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 62 | `0x53f664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x1000021a, 4)` | Store value to memory address |
| 63 | `0x53f664` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53f664` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53f664` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53f664` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53f664` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53f664` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53f664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x1000021e, 4)` | Store value to memory address |
| 70 | `0x53f664` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 71 | `0x53f668` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 72 | `0x53f668` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53f668` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53f668` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53f668` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53f668` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53f668` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53f668` | **LOAD** | `(unique, 0x10000262, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 79 | `0x53f668` | **LOAD** | `(unique, 0x10000266, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 80 | `0x53f668` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 81 | `0x53f66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 82 | `0x53f66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000262, 4)` | Store value to memory address |
| 83 | `0x53f66c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53f66c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x53f66c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53f66c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x53f66c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53f66c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53f66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000266, 4)` | Store value to memory address |
| 90 | `0x53f66c` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 91 | `0x53f678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x1000018e, 4) | ? | — | 169 | 174 | 5 |
| RVar2 | (unique, 0x100001d6, 4) | ? | — | 180 | 185 | 5 |
| RVar2 | (unique, 0x1000021e, 4) | ? | — | 191 | 196 | 5 |
| RVar2 | (unique, 0x10000266, 4) | ? | — | 202 | 207 | 5 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 51 | 205 | 154 |
| RVar1 | (unique, 0x1000018a, 4) | ? | — | 91 | 168 | 77 |
| RVar1 | (unique, 0x100001d2, 4) | ? | — | 94 | 179 | 85 |
| RVar1 | (unique, 0x1000021a, 4) | ? | — | 97 | 190 | 93 |
| RVar1 | (unique, 0x10000262, 4) | ? | — | 100 | 201 | 101 |
| this | (register, 0x4000, 8) | ? | — | 129 | 131 | 2 |
| mat | (register, 0x4008, 8) | ? | — | 23 | 199 | 176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| mat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 46

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f620 | — |
| block_1 | BlockNode | B1 | 0x53f64c | — |
| block_2 | BlockNode | B2 | 0x53f644 | — |
| block_3 | BlockNode | B3 | 0x53f670 | — |
| stmt_0 | StmtNode | call | 0x53f638 | 0 |
| expr_1 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53f63c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f63c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f640 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000051, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x53f640 | 4 |
| expr_9 | ExprNode | None (ram, 0x53f64c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f640 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | store | 0x53f644 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f644 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x53f648 | 8 |
| expr_17 | ExprNode | None (ram, 0x53f670, 1) | — | — |
| stmt_18 | StmtNode | load | 0x53f64c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f64c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53f650 | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f650 | 12 |
| expr_25 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f650 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53f650 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f650 | 15 |
| expr_31 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f650 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f650 | 17 |
| expr_35 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53f650 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018a, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_38 | StmtNode | load | 0x53f650 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018e, 4) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f650 | 20 |
| expr_41 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000009, 8) | — | — |
| stmt_42 | StmtNode | store | 0x53f654 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (register, 0x5008, 8) | — | — |
| stmt_44 | StmtNode | store | 0x53f654 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000018a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53f654 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f654 | 24 |
| expr_49 | ExprNode | (unique, 0x10000029, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53f654 | 25 |
| expr_51 | ExprNode | (unique, 0x10000192, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53f654 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f654 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f654 | 28 |
| expr_57 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x53f654 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x1000018e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53f654 | 30 |
| expr_61 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000029, 8) | — | — |
| stmt_62 | StmtNode | load | 0x53f658 | 31 |
| expr_63 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53f658 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53f658 | 33 |
| expr_67 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53f658 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f658 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53f658 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53f658 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x53f658 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d2, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_78 | StmtNode | load | 0x53f658 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d6, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53f658 | 40 |
| expr_81 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000011, 8) | — | — |
| stmt_82 | StmtNode | store | 0x53f65c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (register, 0x5008, 8) | — | — |
| stmt_84 | StmtNode | store | 0x53f65c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100001d2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53f65c | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53f65c | 44 |
| expr_89 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53f65c | 45 |
| expr_91 | ExprNode | (unique, 0x100001da, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53f65c | 46 |
| expr_93 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53f65c | 47 |
| expr_95 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53f65c | 48 |
| expr_97 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x53f65c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x100001d6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53f65c | 50 |
| expr_101 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000031, 8) | — | — |
| stmt_102 | StmtNode | load | 0x53f660 | 51 |
| expr_103 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53f660 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53f660 | 53 |
| expr_107 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53f660 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53f660 | 55 |
| expr_111 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53f660 | 56 |
| expr_113 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53f660 | 57 |
| expr_115 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x53f660 | 58 |
| expr_117 | ExprNode | (unique, 0x1000021a, 4) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_118 | StmtNode | load | 0x53f660 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021e, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53f660 | 60 |
| expr_121 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000019, 8) | — | — |
| stmt_122 | StmtNode | store | 0x53f664 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5008, 8) | — | — |
| stmt_124 | StmtNode | store | 0x53f664 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x1000021a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53f664 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53f664 | 64 |
| expr_129 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53f664 | 65 |
| expr_131 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53f664 | 66 |
| expr_133 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53f664 | 67 |
| expr_135 | ExprNode | (unique, 0x10000232, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53f664 | 68 |
| expr_137 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x53f664 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x1000021e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53f664 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000039, 8) | — | — |
| stmt_142 | StmtNode | load | 0x53f668 | 71 |
| expr_143 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53f668 | 72 |
| expr_145 | ExprNode | (unique, 0x10000102, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53f668 | 73 |
| expr_147 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53f668 | 74 |
| expr_149 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53f668 | 75 |
| expr_151 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53f668 | 76 |
| expr_153 | ExprNode | (unique, 0x10000252, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53f668 | 77 |
| expr_155 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x53f668 | 78 |
| expr_157 | ExprNode | (unique, 0x10000262, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53f668 | 79 |
| expr_159 | ExprNode | (unique, 0x10000266, 4) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53f668 | 80 |
| expr_161 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000021, 8) | — | — |
| stmt_162 | StmtNode | store | 0x53f66c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x5008, 8) | — | — |
| stmt_164 | StmtNode | store | 0x53f66c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000262, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53f66c | 83 |
| expr_167 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53f66c | 84 |
| expr_169 | ExprNode | (unique, 0x10000041, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53f66c | 85 |
| expr_171 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53f66c | 86 |
| expr_173 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53f66c | 87 |
| expr_175 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53f66c | 88 |
| expr_177 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x53f66c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000266, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x53f66c | 90 |
| expr_181 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000041, 8) | — | — |
| stmt_182 | StmtNode | return | 0x53f678 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f638 | (ram, 0x3205f0, 8)((register, 0x4008, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x53f63c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53f63c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 3 | 0x53f640 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000051, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000051, 1), (const, 0x0, 1) | inferred |
| 4 | 0x53f640 | if ((unique, 0x30c00, 1)) goto (ram, 0x53f64c, 1) |  | (ram, 0x53f64c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x53f640 | (unique, 0x10000051, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000051, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x53f644 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 7 | 0x53f644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x53f648 | branch((ram, 0x53f670, 1)) |  | (ram, 0x53f670, 1) | inferred |
| 9 | 0x53f64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x53f64c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x53f650 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 12 | 0x53f650 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x53f650 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 14 | 0x53f650 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000016a, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 15 | 0x53f650 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x53f650 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 17 | 0x53f650 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 18 | 0x53f650 | (unique, 0x1000018a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018a, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 19 | 0x53f650 | (unique, 0x1000018e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018e, 4) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 20 | 0x53f650 | (unique, 0x1000028a, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000009, 8) | inferred |
| 21 | 0x53f654 | *((unique, 0x10000292, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (register, 0x5008, 8) | exact |
| 22 | 0x53f654 | *((unique, 0x1000019a, 8)) = (unique, 0x1000018a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000018a, 4) | exact |
| 23 | 0x53f654 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x53f654 | (unique, 0x10000029, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x53f654 | (unique, 0x10000192, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000192, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 26 | 0x53f654 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 27 | 0x53f654 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x53f654 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x4, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x53f654 | *((unique, 0x100001aa, 8)) = (unique, 0x1000018e, 4) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x1000018e, 4) | exact |
| 30 | 0x53f654 | (unique, 0x10000292, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000029, 8) | inferred |
| 31 | 0x53f658 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 32 | 0x53f658 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 33 | 0x53f658 | (unique, 0x10000011, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x53f658 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001b2, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 35 | 0x53f658 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 36 | 0x53f658 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 37 | 0x53f658 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x4, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x53f658 | (unique, 0x100001d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d2, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 39 | 0x53f658 | (unique, 0x100001d6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 40 | 0x53f658 | (unique, 0x1000029a, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000011, 8) | inferred |
| 41 | 0x53f65c | *((unique, 0x100002a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (register, 0x5008, 8) | exact |
| 42 | 0x53f65c | *((unique, 0x100001e2, 8)) = (unique, 0x100001d2, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100001d2, 4) | exact |
| 43 | 0x53f65c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 44 | 0x53f65c | (unique, 0x10000031, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 45 | 0x53f65c | (unique, 0x100001da, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001da, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 46 | 0x53f65c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 47 | 0x53f65c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 48 | 0x53f65c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 49 | 0x53f65c | *((unique, 0x100001f2, 8)) = (unique, 0x100001d6, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x100001d6, 4) | exact |
| 50 | 0x53f65c | (unique, 0x100002a2, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000031, 8) | inferred |
| 51 | 0x53f660 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 52 | 0x53f660 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 53 | 0x53f660 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 54 | 0x53f660 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001fa, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 55 | 0x53f660 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x53f660 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 57 | 0x53f660 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 58 | 0x53f660 | (unique, 0x1000021a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021a, 4) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 59 | 0x53f660 | (unique, 0x1000021e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021e, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 60 | 0x53f660 | (unique, 0x100002aa, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000019, 8) | inferred |
| 61 | 0x53f664 | *((unique, 0x100002b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5008, 8) | exact |
| 62 | 0x53f664 | *((unique, 0x1000022a, 8)) = (unique, 0x1000021a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x1000021a, 4) | exact |
| 63 | 0x53f664 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 64 | 0x53f664 | (unique, 0x10000039, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 65 | 0x53f664 | (unique, 0x10000222, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x53f664 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 67 | 0x53f664 | (unique, 0x10000232, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000232, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 68 | 0x53f664 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | inferred |
| 69 | 0x53f664 | *((unique, 0x1000023a, 8)) = (unique, 0x1000021e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x1000021e, 4) | exact |
| 70 | 0x53f664 | (unique, 0x100002b2, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000039, 8) | inferred |
| 71 | 0x53f668 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 72 | 0x53f668 | (unique, 0x10000102, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x53f668 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 74 | 0x53f668 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x53f668 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53f668 | (unique, 0x10000252, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53f668 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | inferred |
| 78 | 0x53f668 | (unique, 0x10000262, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000262, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 79 | 0x53f668 | (unique, 0x10000266, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000266, 4) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 80 | 0x53f668 | (unique, 0x100002ba, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000021, 8) | inferred |
| 81 | 0x53f66c | *((unique, 0x100002c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x5008, 8) | exact |
| 82 | 0x53f66c | *((unique, 0x10000272, 8)) = (unique, 0x10000262, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000262, 4) | exact |
| 83 | 0x53f66c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x53f66c | (unique, 0x10000041, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 85 | 0x53f66c | (unique, 0x1000026a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x53f66c | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x53f66c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x53f66c | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 89 | 0x53f66c | *((unique, 0x10000282, 8)) = (unique, 0x10000266, 4) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000266, 4) | exact |
| 90 | 0x53f66c | (unique, 0x100002c2, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000041, 8) | inferred |
| 91 | 0x53f678 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53f620\n0x53f640"]
    BB1["Block 1\n0x53f64c\n0x53f66c"]
    BB2["Block 2\n0x53f644\n0x53f648"]
    BB3["Block 3\n0x53f670\n0x53f678"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f620 | 0x53f640 | 0 | 2 |
| 1 | 0x53f64c | 0x53f66c | 1 | 1 |
| 2 | 0x53f644 | 0x53f648 | 1 | 1 |
| 3 | 0x53f670 | 0x53f678 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53f620\n0x53f643"]
    BB1["Block 1\n0x53f644\n0x53f64b"]
    BB2["Block 2\n0x53f64c\n0x53f66f"]
    BB3["Block 3\n0x53f670\n0x53f67b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f620 | 0x53f643 | 9 |
| 1 | 0x53f644 | 0x53f64b | 2 |
| 2 | 0x53f64c | 0x53f66f | 9 |
| 3 | 0x53f670 | 0x53f67b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | mat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3205f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMatrix["SetMatrix"]
    SetMatrix_caller["SetMatrix"]
    SetMatrix_caller --> SetMatrix
    TestMatrix_callee["TestMatrix"]
    SetMatrix -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMatrix` | `FxSystem_c` | `0x31b450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f638` | No | Yes | TestMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ead8` | — | — | DATA | No | Yes |
| `0x31b45c` | FxSystem_c::SetMatrix | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e68` | — | — | INDIRECTION | No | Yes |
| `0x8bdfe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::SetMatrix | FxSystem_c | WRITE | Yes | Yes |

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

