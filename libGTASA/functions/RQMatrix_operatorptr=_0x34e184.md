# Function: `operator*=`

> **Qualified Name:** `RQMatrix::operator*=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e184` |
| **Signature** | `RQMatrix * operator*=(RQMatrix * this, RQMatrix * other)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `RQMatrix` |
| **Class** | `RQMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x34e184` .. `0x34e36b` |

## Function Metadata

**Comment:**

RQMatrix.h:78
DWARF DIE: 47e93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RQMatrix * operator*=(RQMatrix * this, RQMatrix * other)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e184
 * Qualified namespace: RQMatrix
 * Class / struct (namespace): RQMatrix
 * Signature: RQMatrix * operator*=(RQMatrix * this, RQMatrix * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator== @ 0x323850 | (global)
 * TYPE: float | float
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 */

/* RQMatrix.h:78
   DWARF DIE: 47e93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RQMatrix * operator*=(RQMatrix * this, RQMatrix * other) */

RQMatrix * __thiscall RQMatrix::operator*=(RQMatrix *this,RQMatrix *other)

{
  bool bVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  bVar1 = operator==(this,&Identity);
  if (bVar1) {
    uVar3 = *(undefined8 *)((long)&other->field_0 + 0x30);
    *(undefined8 *)((long)&this->field_0 + 0x38) = *(undefined8 *)((long)&other->field_0 + 0x38);
    *(undefined8 *)((long)&this->field_0 + 0x30) = uVar3;
    uVar3 = *(undefined8 *)((long)&other->field_0 + 0x20);
    *(undefined8 *)((long)&this->field_0 + 0x28) = *(undefined8 *)((long)&other->field_0 + 0x28);
    *(undefined8 *)((long)&this->field_0 + 0x20) = uVar3;
    uVar3 = *(undefined8 *)((long)&other->field_0 + 0x10);
    *(undefined8 *)((long)&this->field_0 + 0x18) = *(undefined8 *)((long)&other->field_0 + 0x18);
    *(undefined8 *)((long)&this->field_0 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)&other->field_0;
    *(undefined8 *)((long)&this->field_0 + 8) = *(undefined8 *)((long)&other->field_0 + 8);
    *(undefined8 *)&this->field_0 = uVar3;
  }
  else {
    fVar9 = (other->field_0).arr[0];
    fVar16 = (other->field_0).arr[1];
    fVar21 = (this->field_0).arr[4];
    fVar19 = (this->field_0).arr[5];
    fVar23 = (this->field_0).arr[6];
    fVar25 = (this->field_0).arr[7];
    fVar11 = (this->field_0).arr[0];
    fVar14 = (this->field_0).arr[1];
    fVar15 = (this->field_0).arr[2];
    fVar18 = (this->field_0).arr[3];
    fVar27 = (other->field_0).arr[4];
    fVar28 = (other->field_0).arr[5];
    fVar29 = (other->field_0).arr[8];
    fVar30 = (other->field_0).arr[9];
    fVar32 = (other->field_0).arr[0xc];
    fVar33 = (other->field_0).arr[0xd];
    fVar8 = (other->field_0).arr[2];
    fVar2 = (other->field_0).arr[3];
    fVar6 = (this->field_0).arr[8];
    fVar7 = (this->field_0).arr[9];
    fVar17 = (this->field_0).arr[10];
    fVar12 = (this->field_0).arr[0xb];
    fVar20 = (other->field_0).arr[6];
    fVar22 = (other->field_0).arr[7];
    fVar24 = (other->field_0).arr[10];
    fVar26 = (other->field_0).arr[0xb];
    fVar10 = (other->field_0).arr[0xe];
    fVar34 = (other->field_0).arr[0xf];
    fVar4 = (this->field_0).arr[0xc];
    fVar5 = (this->field_0).arr[0xd];
    fVar31 = (this->field_0).arr[0xe];
    fVar13 = (this->field_0).arr[0xf];
                    /* Begin: inline void Set(RQMatrix * this, float with11, float with21, float
                       with31, float with41, float with12, float with22, float with32, float with42,
                       float with13, float with23, float with33, float with43, float with14, float
                       with24, float with34, float with44) */
    (this->field_0).arr[0] = fVar16 * fVar21 + fVar11 * fVar9 + fVar6 * fVar8 + fVar4 * fVar2;
    (this->field_0).arr[1] = fVar16 * fVar19 + fVar14 * fVar9 + fVar7 * fVar8 + fVar5 * fVar2;
    (this->field_0).arr[2] = fVar16 * fVar23 + fVar15 * fVar9 + fVar17 * fVar8 + fVar31 * fVar2;
    (this->field_0).arr[3] = fVar16 * fVar25 + fVar18 * fVar9 + fVar12 * fVar8 + fVar13 * fVar2;
    (this->field_0).arr[4] = fVar21 * fVar28 + fVar27 * fVar11 + fVar20 * fVar6 + fVar22 * fVar4;
    (this->field_0).arr[5] = fVar19 * fVar28 + fVar27 * fVar14 + fVar20 * fVar7 + fVar22 * fVar5;
    (this->field_0).arr[6] = fVar23 * fVar28 + fVar27 * fVar15 + fVar20 * fVar17 + fVar22 * fVar31;
    (this->field_0).arr[7] = fVar25 * fVar28 + fVar27 * fVar18 + fVar20 * fVar12 + fVar22 * fVar13;
    (this->field_0).arr[8] = fVar21 * fVar30 + fVar29 * fVar11 + fVar24 * fVar6 + fVar26 * fVar4;
    (this->field_0).arr[9] = fVar19 * fVar30 + fVar29 * fVar14 + fVar24 * fVar7 + fVar26 * fVar5;
    (this->field_0).arr[10] = fVar23 * fVar30 + fVar29 * fVar15 + fVar24 * fVar17 + fVar26 * fVar31;
    (this->field_0).arr[0xb] = fVar25 * fVar30 + fVar29 * fVar18 + fVar24 * fVar12 + fVar26 * fVar13
    ;
    (this->field_0).arr[0xc] = fVar21 * fVar33 + fVar32 * fVar11 + fVar10 * fVar6 + fVar34 * fVar4;
    (this->field_0).arr[0xd] = fVar19 * fVar33 + fVar32 * fVar14 + fVar10 * fVar7 + fVar34 * fVar5;
    (this->field_0).arr[0xe] = fVar23 * fVar33 + fVar32 * fVar15 + fVar10 * fVar17 + fVar34 * fVar31
    ;
    (this->field_0).arr[0xf] = fVar25 * fVar33 + fVar32 * fVar18 + fVar10 * fVar12 + fVar34 * fVar13
    ;
    this->dirty = true;
  }
  this->dirty = true;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e1b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323850, 8), (register, 0x4000, 8), (unique, 0x10000049, 8)` | Direct function call |
| 1 | `0x34e1b0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x95249c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34e1b4` | **CBRANCH** | `` | `(ram, 0x34e1dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34e1b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 4 | `0x34e1b8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 5 | `0x34e1b8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x34e1b8` | **INT_ADD** | `(unique, 0x10000729, 8)` | `(unique, 0x10000721, 8), (const, 0x30, 8)` | Integer addition |
| 7 | `0x34e1b8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x34e1b8` | **INT_ADD** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x38, 8)` | Integer addition |
| 9 | `0x34e1b8` | **CAST** | `(unique, 0x10000721, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 10 | `0x34e1b8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 11 | `0x34e1b8` | **CAST** | `(unique, 0x10000731, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 12 | `0x34e1b8` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 13 | `0x34e1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14 | `0x34e1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15 | `0x34e1bc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x34e1bc` | **INT_ADD** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x30, 8)` | Integer addition |
| 17 | `0x34e1bc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x34e1bc` | **INT_ADD** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x38, 8)` | Integer addition |
| 19 | `0x34e1bc` | **CAST** | `(unique, 0x10000741, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 20 | `0x34e1bc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 21 | `0x34e1bc` | **CAST** | `(unique, 0x10000751, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 22 | `0x34e1bc` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000759, 8)` | Type cast without changing bit representation |
| 23 | `0x34e1c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 24 | `0x34e1c0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 25 | `0x34e1c0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x34e1c0` | **INT_ADD** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (const, 0x20, 8)` | Integer addition |
| 27 | `0x34e1c0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x34e1c0` | **INT_ADD** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x28, 8)` | Integer addition |
| 29 | `0x34e1c0` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 30 | `0x34e1c0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000769, 8)` | Type cast without changing bit representation |
| 31 | `0x34e1c0` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 32 | `0x34e1c0` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 33 | `0x34e1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8)` | Store value to memory address |
| 34 | `0x34e1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 35 | `0x34e1c4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x34e1c4` | **INT_ADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (const, 0x20, 8)` | Integer addition |
| 37 | `0x34e1c4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x34e1c4` | **INT_ADD** | `(unique, 0x10000799, 8)` | `(unique, 0x10000791, 8), (const, 0x28, 8)` | Integer addition |
| 39 | `0x34e1c4` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 40 | `0x34e1c4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 41 | `0x34e1c4` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 42 | `0x34e1c4` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000799, 8)` | Type cast without changing bit representation |
| 43 | `0x34e1c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 44 | `0x34e1c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 45 | `0x34e1c8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x34e1c8` | **INT_ADD** | `(unique, 0x100007a9, 8)` | `(unique, 0x100007a1, 8), (const, 0x10, 8)` | Integer addition |
| 47 | `0x34e1c8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x34e1c8` | **INT_ADD** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x18, 8)` | Integer addition |
| 49 | `0x34e1c8` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 50 | `0x34e1c8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100007a9, 8)` | Type cast without changing bit representation |
| 51 | `0x34e1c8` | **CAST** | `(unique, 0x100007b1, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 52 | `0x34e1c8` | **CAST** | `(unique, 0x10000019, 8)` | `(unique, 0x100007b9, 8)` | Type cast without changing bit representation |
| 53 | `0x34e1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x34e1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x34e1cc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x34e1cc` | **INT_ADD** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x10, 8)` | Integer addition |
| 57 | `0x34e1cc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x34e1cc` | **INT_ADD** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x18, 8)` | Integer addition |
| 59 | `0x34e1cc` | **CAST** | `(unique, 0x100007c1, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 60 | `0x34e1cc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 61 | `0x34e1cc` | **CAST** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 62 | `0x34e1cc` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x100007d9, 8)` | Type cast without changing bit representation |
| 63 | `0x34e1d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 64 | `0x34e1d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f1, 8)` | Load value from memory address |
| 65 | `0x34e1d0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x34e1d0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x34e1d0` | **INT_ADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (const, 0x8, 8)` | Integer addition |
| 68 | `0x34e1d0` | **CAST** | `(unique, 0x100007e1, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 69 | `0x34e1d0` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x100007e9, 8)` | Type cast without changing bit representation |
| 70 | `0x34e1d0` | **CAST** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 71 | `0x34e1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8)` | Store value to memory address |
| 72 | `0x34e1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000809, 8), (register, 0x5000, 8)` | Store value to memory address |
| 73 | `0x34e1d4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x34e1d4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x34e1d4` | **INT_ADD** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x8, 8)` | Integer addition |
| 76 | `0x34e1d4` | **CAST** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 77 | `0x34e1d4` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000801, 8)` | Type cast without changing bit representation |
| 78 | `0x34e1d4` | **CAST** | `(unique, 0x10000809, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 79 | `0x34e1d8` | **BRANCH** | `` | `(ram, 0x34e344, 1)` | Unconditional jump to target address |
| 80 | `0x34e1dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a1, 8)` | Load value from memory address |
| 81 | `0x34e1dc` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x34e1dc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x34e1dc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x34e1dc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x34e1dc` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x34e1dc` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x34e1e0` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x34e1e0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x34e1e0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x34e1e0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x34e1e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005b1, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x34e1e0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b9, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x34e1e0` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x34e1e0` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x34e1e4` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 96 | `0x34e1e4` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x34e1e4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x34e1e4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x34e1e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005c1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x34e1e4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x34e1e4` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x34e1e4` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x34e1e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 104 | `0x34e1e8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x34e1e8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x34e1e8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x34e1e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x34e1e8` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x34e1e8` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x34e1ec` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 111 | `0x34e1ec` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 112 | `0x34e1ec` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x34e1ec` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x34e1ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005e1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x34e1ec` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x34e1ec` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x34e1ec` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x34e1f0` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 119 | `0x34e1f0` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x34e1f0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x34e1f0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x34e1f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005f1, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x34e1f0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f9, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x34e1f0` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x34e1f0` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x34e1f4` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 127 | `0x34e1f4` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x34e1f4` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x34e1f4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x34e1f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000601, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x34e1f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000609, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x34e1f4` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x34e1f4` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x34e1f8` | **LOAD** | `(register, 0x5380, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 135 | `0x34e1f8` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 136 | `0x34e1f8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x34e1f8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x34e1f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000611, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x34e1f8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000619, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x34e1f8` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x34e1f8` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x34e1fc` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 143 | `0x34e200` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 144 | `0x34e204` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5240, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 145 | `0x34e208` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 146 | `0x34e20c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 147 | `0x34e20c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x34e20c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x34e20c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x34e20c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000621, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x34e20c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000629, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x34e20c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x34e20c` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x34e210` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 155 | `0x34e210` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x34e210` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x34e210` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x34e210` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000631, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x34e210` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000639, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x34e210` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x34e210` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x34e214` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 163 | `0x34e218` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5280, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 164 | `0x34e21c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x52c0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 165 | `0x34e220` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x52e0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 166 | `0x34e224` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x52a0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 167 | `0x34e228` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5280, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 168 | `0x34e22c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x52c0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 169 | `0x34e230` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x52e0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 170 | `0x34e234` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 171 | `0x34e238` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 172 | `0x34e23c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 173 | `0x34e240` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 174 | `0x34e244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 175 | `0x34e244` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x34e248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 177 | `0x34e248` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x34e24c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 179 | `0x34e24c` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x34e250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 181 | `0x34e250` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x34e254` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 183 | `0x34e254` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x34e254` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x34e254` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x34e254` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000641, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x34e254` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000649, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x34e254` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x34e254` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x34e258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 191 | `0x34e258` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x34e25c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 193 | `0x34e25c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x34e260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 195 | `0x34e260` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x34e264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 197 | `0x34e264` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x34e268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 199 | `0x34e268` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x34e26c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 201 | `0x34e26c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x34e270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 203 | `0x34e270` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x34e274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 205 | `0x34e274` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x34e278` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 207 | `0x34e278` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x34e27c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 209 | `0x34e27c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x34e280` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x34e280` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 212 | `0x34e280` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x34e280` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x34e280` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000651, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x34e280` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000659, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x34e280` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x34e280` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x34e284` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 219 | `0x34e284` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x34e288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 221 | `0x34e288` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x34e28c` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x34e28c` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x34e28c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x34e28c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x34e28c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000661, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x34e28c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000669, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x34e28c` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x34e28c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x34e290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 231 | `0x34e290` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x34e294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 233 | `0x34e294` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x34e298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 235 | `0x34e298` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x34e29c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 237 | `0x34e29c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x34e2a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 239 | `0x34e2a0` | **LOAD** | `(register, 0x53e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x34e2a0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x34e2a0` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x34e2a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x34e2a0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000679, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x34e2a0` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x34e2a0` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x34e2a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 247 | `0x34e2a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 248 | `0x34e2a4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x34e2a4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x34e2a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000681, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x34e2a4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000689, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x34e2a4` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x34e2a4` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x34e2a8` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 255 | `0x34e2a8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 256 | `0x34e2a8` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x34e2a8` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x34e2a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000691, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x34e2a8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000699, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x34e2a8` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x34e2a8` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x34e2ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 263 | `0x34e2ac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x34e2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 265 | `0x34e2b0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x34e2b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 267 | `0x34e2b4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x34e2b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 269 | `0x34e2b8` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x34e2bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 271 | `0x34e2bc` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x34e2c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 273 | `0x34e2c0` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x34e2c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 275 | `0x34e2c4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x34e2c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 277 | `0x34e2c8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x34e2cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 279 | `0x34e2cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x34e2d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 281 | `0x34e2d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x34e2d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 283 | `0x34e2d4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x34e2d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 285 | `0x34e2d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x34e2e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 287 | `0x34e2e0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x34e2e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x34e2e4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x34e2e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 291 | `0x34e2e8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 292 | `0x34e2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x34e2ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x34e2f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 295 | `0x34e2f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 296 | `0x34e2f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 297 | `0x34e2f4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x34e2f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 299 | `0x34e2f8` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 300 | `0x34e2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 301 | `0x34e2fc` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x34e300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x34e300` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x34e304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 305 | `0x34e304` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x34e308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 307 | `0x34e308` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x34e30c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 309 | `0x34e30c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 310 | `0x34e310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 311 | `0x34e310` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 312 | `0x34e314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 313 | `0x34e314` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x34e318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 315 | `0x34e318` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 316 | `0x34e31c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 317 | `0x34e31c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x34e320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (register, 0x5200, 4)` | Store value to memory address |
| 319 | `0x34e320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 320 | `0x34e320` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x34e320` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x34e320` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100006a9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x34e320` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x34e320` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x34e324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 326 | `0x34e324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 327 | `0x34e324` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x34e324` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x34e324` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006b1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x34e324` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100006b9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x34e324` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x34e324` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x34e328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 334 | `0x34e328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 335 | `0x34e328` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x34e328` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x34e328` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006c1, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x34e328` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100006c9, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x34e328` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x34e328` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x34e32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5340, 4)` | Store value to memory address |
| 342 | `0x34e32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4)` | Store value to memory address |
| 343 | `0x34e32c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x34e32c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x34e32c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006d1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x34e32c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100006d9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x34e32c` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x34e32c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x34e330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 350 | `0x34e330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4)` | Store value to memory address |
| 351 | `0x34e330` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x34e330` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x34e330` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006e1, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x34e330` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100006e9, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x34e330` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x34e330` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x34e334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5320, 4)` | Store value to memory address |
| 358 | `0x34e334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 359 | `0x34e334` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x34e334` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x34e334` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006f1, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x34e334` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100006f9, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x34e334` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x34e334` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x34e338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 366 | `0x34e338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 367 | `0x34e338` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x34e338` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x34e338` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000701, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x34e338` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000709, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x34e338` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x34e338` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x34e33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 374 | `0x34e33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 375 | `0x34e33c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x34e33c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x34e33c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000711, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x34e33c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000719, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x34e33c` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x34e33c` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x34e340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 382 | `0x34e340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x34e348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 384 | `0x34e348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x34e34c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 386 | `0x34e368` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x50e0, 4) | ? | — | 162 | 361 | 199 |
| fVar12 | (register, 0x5100, 4) | ? | — | 340 | 459 | 119 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 126 | 331 | 205 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 402 | 459 | 57 |
| fVar7 | (register, 0x5080, 4) | ? | — | 260 | 455 | 195 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 242 | 399 | 157 |
| fVar5 | (register, 0x5040, 4) | ? | — | 420 | 488 | 68 |
| fVar6 | (register, 0x5060, 4) | ? | — | 254 | 453 | 199 |
| fVar19 | (register, 0x5280, 4) | ? | — | 144 | 310 | 166 |
| fVar20 | (register, 0x5280, 4) | ? | — | 366 | 443 | 77 |
| fVar17 | (register, 0x5240, 4) | ? | — | 334 | 457 | 123 |
| fVar18 | (register, 0x5260, 4) | ? | — | 180 | 379 | 199 |
| fVar15 | (register, 0x5220, 4) | ? | — | 174 | 377 | 203 |
| fVar16 | (register, 0x5240, 4) | ? | — | 132 | 236 | 104 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 432 | 492 | 60 |
| fVar14 | (register, 0x5200, 4) | ? | — | 168 | 363 | 195 |
| this | (register, 0x4000, 8) | ? | — | 39 | 1130 | 1091 |
| uVar3 | (register, 0x5000, 8) | ? | — | 533 | 545 | 12 |
| uVar3 | (register, 0x5000, 8) | ? | — | 536 | 548 | 12 |
| uVar3 | (register, 0x5000, 8) | ? | — | 539 | 551 | 12 |
| uVar3 | (register, 0x5000, 8) | ? | — | 542 | 554 | 12 |
| fVar4 | (register, 0x5020, 4) | ? | — | 414 | 486 | 72 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 248 | 468 | 220 |
| other | (register, 0x4008, 8) | ? | — | 1006 | 1088 | 82 |
| fVar27 | (register, 0x5300, 4) | ? | — | 186 | 351 | 165 |
| fVar28 | (register, 0x5320, 4) | ? | — | 192 | 280 | 88 |
| fVar25 | (register, 0x52e0, 4) | ? | — | 156 | 320 | 164 |
| fVar26 | (register, 0x52e0, 4) | ? | — | 388 | 484 | 96 |
| fVar23 | (register, 0x52c0, 4) | ? | — | 150 | 315 | 165 |
| fVar24 | (register, 0x52c0, 4) | ? | — | 382 | 451 | 69 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 138 | 305 | 167 |
| fVar22 | (register, 0x52a0, 4) | ? | — | 372 | 476 | 104 |
| fVar33 | (register, 0x53a0, 4) | ? | — | 216 | 320 | 104 |
| fVar34 | (register, 0x53e0, 4) | ? | — | 408 | 492 | 84 |
| fVar31 | (register, 0x5360, 4) | ? | — | 426 | 490 | 64 |
| fVar32 | (register, 0x5380, 4) | ? | — | 210 | 379 | 169 |
| fVar29 | (register, 0x5340, 4) | ? | — | 198 | 359 | 161 |
| fVar30 | (register, 0x5360, 4) | ? | — | 204 | 300 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQMatrix * | 1 |
| other | RQMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | RQMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 39 | Edges: 238

## Decompiler AST

Nodes: 779 | Edges: 778

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e184 | — |
| block_1 | BlockNode | B1 | 0x34e1dc | — |
| block_2 | BlockNode | B2 | 0x34e1b8 | — |
| block_3 | BlockNode | B3 | 0x34e344 | — |
| stmt_0 | StmtNode | call | 0x34e1b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x323850, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x34e1b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x95249c, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x34e1b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x34e1dc, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x34e1b8 | 3 |
| expr_7 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34e1b8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34e1b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34e1b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000721, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34e1b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34e1b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34e1b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000721, 8) (unique, 0x10000051, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34e1b8 | 10 |
| expr_21 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000729, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34e1b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000061, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34e1b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000739, 8) | — | — |
| stmt_26 | StmtNode | store | 0x34e1bc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x34e1bc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34e1bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34e1bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e1bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34e1bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e1bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000741, 8) (unique, 0x10000071, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34e1bc | 20 |
| expr_41 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000749, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e1bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000751, 8) (unique, 0x10000081, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34e1bc | 22 |
| expr_45 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000759, 8) | — | — |
| stmt_46 | StmtNode | load | 0x34e1c0 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_48 | StmtNode | load | 0x34e1c0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e1c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34e1c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000761, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e1c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34e1c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000779, 8) (unique, 0x10000771, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34e1c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000091, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34e1c0 | 30 |
| expr_61 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000769, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34e1c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000771, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34e1c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000779, 8) | — | — |
| stmt_66 | StmtNode | store | 0x34e1c4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | — | — |
| stmt_68 | StmtNode | store | 0x34e1c4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e1c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34e1c4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34e1c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34e1c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000799, 8) (unique, 0x10000791, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34e1c4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000781, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e1c4 | 40 |
| expr_81 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000789, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34e1c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000791, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e1c4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000799, 8) | — | — |
| stmt_86 | StmtNode | load | 0x34e1c8 | 43 |
| expr_87 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_88 | StmtNode | load | 0x34e1c8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34e1c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e1c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x100007a1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e1c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34e1c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100007b9, 8) (unique, 0x100007b1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34e1c8 | 49 |
| expr_99 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e1c8 | 50 |
| expr_101 | ExprNode | (unique, 0xc400, 8) (unique, 0x100007a9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34e1c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34e1c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100007b9, 8) | — | — |
| stmt_106 | StmtNode | store | 0x34e1cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x34e1cc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34e1cc | 55 |
| expr_111 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34e1cc | 56 |
| expr_113 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100007c1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34e1cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34e1cc | 58 |
| expr_117 | ExprNode | (unique, 0x100007d9, 8) (unique, 0x100007d1, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34e1cc | 59 |
| expr_119 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34e1cc | 60 |
| expr_121 | ExprNode | (unique, 0xc400, 8) (unique, 0x100007c9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34e1cc | 61 |
| expr_123 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x10000101, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34e1cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100007d9, 8) | — | — |
| stmt_126 | StmtNode | load | 0x34e1d0 | 63 |
| expr_127 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_128 | StmtNode | load | 0x34e1d0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100007f1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34e1d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34e1d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34e1d0 | 67 |
| expr_135 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x100007e1, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34e1d0 | 68 |
| expr_137 | ExprNode | (unique, 0x100007e1, 8) (unique, 0x10000119, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34e1d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100007e9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34e1d0 | 70 |
| expr_141 | ExprNode | (unique, 0x100007f1, 8) (unique, 0x10000111, 8) | — | — |
| stmt_142 | StmtNode | store | 0x34e1d4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8) | — | — |
| stmt_144 | StmtNode | store | 0x34e1d4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000809, 8), (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34e1d4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x34e1d4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34e1d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000801, 8) (unique, 0x100007f9, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34e1d4 | 76 |
| expr_153 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x10000131, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34e1d4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000801, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34e1d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000809, 8) (unique, 0x10000129, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x34e1d8 | 79 |
| expr_159 | ExprNode | None (ram, 0x34e344, 1) | — | — |
| stmt_160 | StmtNode | load | 0x34e1dc | 80 |
| expr_161 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100005a1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x34e1dc | 81 |
| expr_163 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34e1dc | 82 |
| expr_165 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34e1dc | 83 |
| expr_167 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34e1dc | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005a9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34e1dc | 85 |
| expr_171 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000141, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34e1dc | 86 |
| expr_173 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000149, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x34e1e0 | 87 |
| expr_175 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x34e1e0 | 88 |
| expr_177 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34e1e0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34e1e0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34e1e0 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005b1, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34e1e0 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005b9, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34e1e0 | 93 |
| expr_187 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x10000159, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34e1e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x10000169, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x34e1e4 | 95 |
| expr_191 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_192 | StmtNode | load | 0x34e1e4 | 96 |
| expr_193 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34e1e4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34e1e4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34e1e4 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005c1, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34e1e4 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c9, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34e1e4 | 101 |
| expr_203 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000179, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34e1e4 | 102 |
| expr_205 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000189, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x34e1e8 | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_208 | StmtNode | load | 0x34e1e8 | 104 |
| expr_209 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x34e1e8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x34e1e8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34e1e8 | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005d9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x34e1e8 | 108 |
| expr_217 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000199, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34e1e8 | 109 |
| expr_219 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x34e1ec | 110 |
| expr_221 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x34e1ec | 111 |
| expr_223 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x34e1ec | 112 |
| expr_225 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34e1ec | 113 |
| expr_227 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34e1ec | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005e1, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x34e1ec | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005e9, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34e1ec | 116 |
| expr_233 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100001b1, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34e1ec | 117 |
| expr_235 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x34e1f0 | 118 |
| expr_237 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | load | 0x34e1f0 | 119 |
| expr_239 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x34e1f0 | 120 |
| expr_241 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x34e1f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x34e1f0 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005f1, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x34e1f0 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005f9, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34e1f0 | 124 |
| expr_249 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100001d1, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34e1f0 | 125 |
| expr_251 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100001e1, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x34e1f4 | 126 |
| expr_253 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x34e1f4 | 127 |
| expr_255 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x34e1f4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x34e1f4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000201, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x34e1f4 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000601, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34e1f4 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000609, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x34e1f4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100001f1, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34e1f4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000201, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x34e1f8 | 134 |
| expr_269 | ExprNode | (register, 0x5380, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_270 | StmtNode | load | 0x34e1f8 | 135 |
| expr_271 | ExprNode | (register, 0x53a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x34e1f8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000211, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x34e1f8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000221, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x34e1f8 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000611, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x34e1f8 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000619, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x34e1f8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000211, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34e1f8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000221, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34e1fc | 142 |
| expr_285 | ExprNode | (register, 0x53c0, 4) (register, 0x5240, 4), (register, 0x52a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34e200 | 143 |
| expr_287 | ExprNode | (register, 0x53e0, 4) (register, 0x5240, 4), (register, 0x5280, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34e204 | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (register, 0x5240, 4), (register, 0x52c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34e208 | 145 |
| expr_291 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x52e0, 4) | — | — |
| stmt_292 | StmtNode | load | 0x34e20c | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_294 | StmtNode | load | 0x34e20c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x34e20c | 148 |
| expr_297 | ExprNode | (unique, 0x10000231, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x34e20c | 149 |
| expr_299 | ExprNode | (unique, 0x10000241, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x34e20c | 150 |
| expr_301 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000621, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x34e20c | 151 |
| expr_303 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000629, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x34e20c | 152 |
| expr_305 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000231, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34e20c | 153 |
| expr_307 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000241, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x34e210 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | load | 0x34e210 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x34e210 | 156 |
| expr_313 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x34e210 | 157 |
| expr_315 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x34e210 | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000631, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x34e210 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000639, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x34e210 | 160 |
| expr_321 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000251, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x34e210 | 161 |
| expr_323 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34e214 | 162 |
| expr_325 | ExprNode | (register, 0x5120, 4) (register, 0x52a0, 4), (register, 0x5320, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34e218 | 163 |
| expr_327 | ExprNode | (register, 0x5140, 4) (register, 0x5280, 4), (register, 0x5320, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x34e21c | 164 |
| expr_329 | ExprNode | (register, 0x5160, 4) (register, 0x52c0, 4), (register, 0x5320, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34e220 | 165 |
| expr_331 | ExprNode | (register, 0x5320, 4) (register, 0x52e0, 4), (register, 0x5320, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34e224 | 166 |
| expr_333 | ExprNode | (register, 0x5180, 4) (register, 0x52a0, 4), (register, 0x5360, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x34e228 | 167 |
| expr_335 | ExprNode | (register, 0x51a0, 4) (register, 0x5280, 4), (register, 0x5360, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x34e22c | 168 |
| expr_337 | ExprNode | (register, 0x51c0, 4) (register, 0x52c0, 4), (register, 0x5360, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34e230 | 169 |
| expr_339 | ExprNode | (register, 0x5360, 4) (register, 0x52e0, 4), (register, 0x5360, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x34e234 | 170 |
| expr_341 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x53a0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x34e238 | 171 |
| expr_343 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x53a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34e23c | 172 |
| expr_345 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x53a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x34e240 | 173 |
| expr_347 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x53a0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34e244 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34e244 | 175 |
| expr_351 | ExprNode | (register, 0x53a0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x34e248 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x34e248 | 177 |
| expr_355 | ExprNode | (register, 0x53c0, 4) (register, 0x53e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x34e24c | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34e24c | 179 |
| expr_359 | ExprNode | (register, 0x53e0, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34e250 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x50c0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34e250 | 181 |
| expr_363 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | load | 0x34e254 | 182 |
| expr_365 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_366 | StmtNode | load | 0x34e254 | 183 |
| expr_367 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x34e254 | 184 |
| expr_369 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x34e254 | 185 |
| expr_371 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x34e254 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000641, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x34e254 | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000649, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x34e254 | 188 |
| expr_377 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x34e254 | 189 |
| expr_379 | ExprNode | (unique, 0x10000649, 8) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x34e258 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x50e0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x34e258 | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34e25c | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5200, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34e25c | 193 |
| expr_387 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34e260 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5220, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34e260 | 195 |
| expr_391 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34e264 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5260, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x34e264 | 197 |
| expr_395 | ExprNode | (register, 0x5300, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x34e268 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (register, 0x50e0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x34e268 | 199 |
| expr_399 | ExprNode | (register, 0x5320, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x34e26c | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (register, 0x5200, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x34e26c | 201 |
| expr_403 | ExprNode | (register, 0x5180, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x34e270 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (register, 0x5220, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x34e270 | 203 |
| expr_407 | ExprNode | (register, 0x51a0, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x34e274 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (register, 0x5260, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x34e274 | 205 |
| expr_411 | ExprNode | (register, 0x5340, 4) (register, 0x5360, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x34e278 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (register, 0x50e0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x34e278 | 207 |
| expr_415 | ExprNode | (register, 0x50e0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34e27c | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (register, 0x5200, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x34e27c | 209 |
| expr_419 | ExprNode | (register, 0x5200, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | load | 0x34e280 | 210 |
| expr_421 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x34e280 | 211 |
| expr_423 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x34e280 | 212 |
| expr_425 | ExprNode | (unique, 0x10000291, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x34e280 | 213 |
| expr_427 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x34e280 | 214 |
| expr_429 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000651, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x34e280 | 215 |
| expr_431 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000659, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x34e280 | 216 |
| expr_433 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x34e280 | 217 |
| expr_435 | ExprNode | (unique, 0x10000659, 8) (unique, 0x100002a1, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x34e284 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (register, 0x5220, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x34e284 | 219 |
| expr_439 | ExprNode | (register, 0x5220, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x34e288 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (register, 0x5260, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x34e288 | 221 |
| expr_443 | ExprNode | (register, 0x5260, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | load | 0x34e28c | 222 |
| expr_445 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x34e28c | 223 |
| expr_447 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x34e28c | 224 |
| expr_449 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x34e28c | 225 |
| expr_451 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x34e28c | 226 |
| expr_453 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000661, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x34e28c | 227 |
| expr_455 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000669, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x34e28c | 228 |
| expr_457 | ExprNode | (unique, 0x10000661, 8) (unique, 0x100002b1, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x34e28c | 229 |
| expr_459 | ExprNode | (unique, 0x10000669, 8) (unique, 0x100002c1, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x34e290 | 230 |
| expr_461 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x34e290 | 231 |
| expr_463 | ExprNode | (register, 0x5380, 4) (register, 0x53a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x34e294 | 232 |
| expr_465 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x34e294 | 233 |
| expr_467 | ExprNode | (register, 0x53a0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x34e298 | 234 |
| expr_469 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50a0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x34e298 | 235 |
| expr_471 | ExprNode | (register, 0x53c0, 4) (register, 0x53e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x34e29c | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x50a0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x34e29c | 237 |
| expr_475 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_476 | StmtNode | load | 0x34e2a0 | 238 |
| expr_477 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_478 | StmtNode | load | 0x34e2a0 | 239 |
| expr_479 | ExprNode | (register, 0x53e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x34e2a0 | 240 |
| expr_481 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x34e2a0 | 241 |
| expr_483 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x34e2a0 | 242 |
| expr_485 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x34e2a0 | 243 |
| expr_487 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000679, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x34e2a0 | 244 |
| expr_489 | ExprNode | (unique, 0x10000671, 8) (unique, 0x100002d1, 8), (const, 0x0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x34e2a0 | 245 |
| expr_491 | ExprNode | (unique, 0x10000679, 8) (unique, 0x100002e1, 8), (const, 0x0, 4) | — | — |
| stmt_492 | StmtNode | load | 0x34e2a4 | 246 |
| expr_493 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_494 | StmtNode | load | 0x34e2a4 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e1b0 | (register, 0x4000, 1) = (ram, 0x323850, 8)((register, 0x4000, 8), (unique, 0x10000049, 8)) | (register, 0x4000, 1) | (ram, 0x323850, 8), (register, 0x4000, 8), (unique, 0x10000049, 8) | inferred |
| 1 | 0x34e1b0 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x95249c, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x95249c, 8) | inferred |
| 2 | 0x34e1b4 | if ((register, 0x4000, 1)) goto (ram, 0x34e1dc, 1) |  | (ram, 0x34e1dc, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x34e1b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 4 | 0x34e1b8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 5 | 0x34e1b8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x34e1b8 | (unique, 0x10000729, 8) = (unique, 0x10000721, 8) + (const, 0x30, 8) | (unique, 0x10000729, 8) | (unique, 0x10000721, 8), (const, 0x30, 8) | exact |
| 7 | 0x34e1b8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x34e1b8 | (unique, 0x10000739, 8) = (unique, 0x10000731, 8) + (const, 0x38, 8) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x38, 8) | exact |
| 9 | 0x34e1b8 | (unique, 0x10000721, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000051, 8) | inferred |
| 10 | 0x34e1b8 | (unique, 0xc400, 8) = cast((unique, 0x10000729, 8)) | (unique, 0xc400, 8) | (unique, 0x10000729, 8) | inferred |
| 11 | 0x34e1b8 | (unique, 0x10000731, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000061, 8) | inferred |
| 12 | 0x34e1b8 | (unique, 0x10000009, 8) = cast((unique, 0x10000739, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000739, 8) | inferred |
| 13 | 0x34e1bc | *((unique, 0x10000029, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | exact |
| 14 | 0x34e1bc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 15 | 0x34e1bc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x34e1bc | (unique, 0x10000749, 8) = (unique, 0x10000741, 8) + (const, 0x30, 8) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x30, 8) | exact |
| 17 | 0x34e1bc | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x34e1bc | (unique, 0x10000759, 8) = (unique, 0x10000751, 8) + (const, 0x38, 8) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x38, 8) | exact |
| 19 | 0x34e1bc | (unique, 0x10000741, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000071, 8) | inferred |
| 20 | 0x34e1bc | (unique, 0xc400, 8) = cast((unique, 0x10000749, 8)) | (unique, 0xc400, 8) | (unique, 0x10000749, 8) | inferred |
| 21 | 0x34e1bc | (unique, 0x10000751, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000081, 8) | inferred |
| 22 | 0x34e1bc | (unique, 0x10000029, 8) = cast((unique, 0x10000759, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000759, 8) | inferred |
| 23 | 0x34e1c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 24 | 0x34e1c0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 25 | 0x34e1c0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x34e1c0 | (unique, 0x10000769, 8) = (unique, 0x10000761, 8) + (const, 0x20, 8) | (unique, 0x10000769, 8) | (unique, 0x10000761, 8), (const, 0x20, 8) | exact |
| 27 | 0x34e1c0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x34e1c0 | (unique, 0x10000779, 8) = (unique, 0x10000771, 8) + (const, 0x28, 8) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x28, 8) | exact |
| 29 | 0x34e1c0 | (unique, 0x10000761, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000091, 8) | inferred |
| 30 | 0x34e1c0 | (unique, 0xc400, 8) = cast((unique, 0x10000769, 8)) | (unique, 0xc400, 8) | (unique, 0x10000769, 8) | inferred |
| 31 | 0x34e1c0 | (unique, 0x10000771, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x10000771, 8) | (unique, 0x100000a1, 8) | inferred |
| 32 | 0x34e1c0 | (unique, 0x10000011, 8) = cast((unique, 0x10000779, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000779, 8) | inferred |
| 33 | 0x34e1c4 | *((unique, 0x10000031, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | exact |
| 34 | 0x34e1c4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 35 | 0x34e1c4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x34e1c4 | (unique, 0x10000789, 8) = (unique, 0x10000781, 8) + (const, 0x20, 8) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (const, 0x20, 8) | exact |
| 37 | 0x34e1c4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x34e1c4 | (unique, 0x10000799, 8) = (unique, 0x10000791, 8) + (const, 0x28, 8) | (unique, 0x10000799, 8) | (unique, 0x10000791, 8), (const, 0x28, 8) | exact |
| 39 | 0x34e1c4 | (unique, 0x10000781, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000781, 8) | (unique, 0x100000b1, 8) | inferred |
| 40 | 0x34e1c4 | (unique, 0xc400, 8) = cast((unique, 0x10000789, 8)) | (unique, 0xc400, 8) | (unique, 0x10000789, 8) | inferred |
| 41 | 0x34e1c4 | (unique, 0x10000791, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000791, 8) | (unique, 0x100000c1, 8) | inferred |
| 42 | 0x34e1c4 | (unique, 0x10000031, 8) = cast((unique, 0x10000799, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000799, 8) | inferred |
| 43 | 0x34e1c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 44 | 0x34e1c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 45 | 0x34e1c8 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x34e1c8 | (unique, 0x100007a9, 8) = (unique, 0x100007a1, 8) + (const, 0x10, 8) | (unique, 0x100007a9, 8) | (unique, 0x100007a1, 8), (const, 0x10, 8) | exact |
| 47 | 0x34e1c8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x34e1c8 | (unique, 0x100007b9, 8) = (unique, 0x100007b1, 8) + (const, 0x18, 8) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (const, 0x18, 8) | exact |
| 49 | 0x34e1c8 | (unique, 0x100007a1, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x100007a1, 8) | (unique, 0x100000d1, 8) | inferred |
| 50 | 0x34e1c8 | (unique, 0xc400, 8) = cast((unique, 0x100007a9, 8)) | (unique, 0xc400, 8) | (unique, 0x100007a9, 8) | inferred |
| 51 | 0x34e1c8 | (unique, 0x100007b1, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100000e1, 8) | inferred |
| 52 | 0x34e1c8 | (unique, 0x10000019, 8) = cast((unique, 0x100007b9, 8)) | (unique, 0x10000019, 8) | (unique, 0x100007b9, 8) | inferred |
| 53 | 0x34e1cc | *((unique, 0x10000039, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8) | exact |
| 54 | 0x34e1cc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 55 | 0x34e1cc | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x34e1cc | (unique, 0x100007c9, 8) = (unique, 0x100007c1, 8) + (const, 0x10, 8) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x10, 8) | exact |
| 57 | 0x34e1cc | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x34e1cc | (unique, 0x100007d9, 8) = (unique, 0x100007d1, 8) + (const, 0x18, 8) | (unique, 0x100007d9, 8) | (unique, 0x100007d1, 8), (const, 0x18, 8) | exact |
| 59 | 0x34e1cc | (unique, 0x100007c1, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x100007c1, 8) | (unique, 0x100000f1, 8) | inferred |
| 60 | 0x34e1cc | (unique, 0xc400, 8) = cast((unique, 0x100007c9, 8)) | (unique, 0xc400, 8) | (unique, 0x100007c9, 8) | inferred |
| 61 | 0x34e1cc | (unique, 0x100007d1, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000101, 8) | inferred |
| 62 | 0x34e1cc | (unique, 0x10000039, 8) = cast((unique, 0x100007d9, 8)) | (unique, 0x10000039, 8) | (unique, 0x100007d9, 8) | inferred |
| 63 | 0x34e1d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 64 | 0x34e1d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100007f1, 8) | exact |
| 65 | 0x34e1d0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x34e1d0 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x34e1d0 | (unique, 0x100007e9, 8) = (unique, 0x100007e1, 8) + (const, 0x8, 8) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (const, 0x8, 8) | exact |
| 68 | 0x34e1d0 | (unique, 0x100007e1, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x100007e1, 8) | (unique, 0x10000119, 8) | inferred |
| 69 | 0x34e1d0 | (unique, 0x10000021, 8) = cast((unique, 0x100007e9, 8)) | (unique, 0x10000021, 8) | (unique, 0x100007e9, 8) | inferred |
| 70 | 0x34e1d0 | (unique, 0x100007f1, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x100007f1, 8) | (unique, 0x10000111, 8) | inferred |
| 71 | 0x34e1d4 | *((unique, 0x10000041, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8) | exact |
| 72 | 0x34e1d4 | *((unique, 0x10000809, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000809, 8), (register, 0x5000, 8) | exact |
| 73 | 0x34e1d4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x34e1d4 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x34e1d4 | (unique, 0x10000801, 8) = (unique, 0x100007f9, 8) + (const, 0x8, 8) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x8, 8) | exact |
| 76 | 0x34e1d4 | (unique, 0x100007f9, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x100007f9, 8) | (unique, 0x10000131, 8) | inferred |
| 77 | 0x34e1d4 | (unique, 0x10000041, 8) = cast((unique, 0x10000801, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000801, 8) | inferred |
| 78 | 0x34e1d4 | (unique, 0x10000809, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000129, 8) | inferred |
| 79 | 0x34e1d8 | branch((ram, 0x34e344, 1)) |  | (ram, 0x34e344, 1) | inferred |
| 80 | 0x34e1dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100005a1, 8) | exact |
| 81 | 0x34e1dc | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x34e1dc | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x34e1dc | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x34e1dc | (unique, 0x1a2300, 8) = ptradd((unique, 0x100005a9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005a9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x34e1dc | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 4)) | (unique, 0x100005a1, 8) | (unique, 0x10000141, 8), (const, 0x0, 4) | inferred |
| 86 | 0x34e1dc | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 4)) | (unique, 0x100005a9, 8) | (unique, 0x10000149, 8), (const, 0x0, 4) | inferred |
| 87 | 0x34e1e0 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x34e1e0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x34e1e0 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x34e1e0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x34e1e0 | (unique, 0xef00, 8) = ptradd((unique, 0x100005b1, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005b1, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 92 | 0x34e1e0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100005b9, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005b9, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 93 | 0x34e1e0 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 4)) | (unique, 0x100005b1, 8) | (unique, 0x10000159, 8), (const, 0x0, 4) | inferred |
| 94 | 0x34e1e0 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 4)) | (unique, 0x100005b9, 8) | (unique, 0x10000169, 8), (const, 0x0, 4) | inferred |
| 95 | 0x34e1e4 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 96 | 0x34e1e4 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x34e1e4 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x34e1e4 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x34e1e4 | (unique, 0xef00, 8) = ptradd((unique, 0x100005c1, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005c1, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 100 | 0x34e1e4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100005c9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 101 | 0x34e1e4 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 4)) | (unique, 0x100005c1, 8) | (unique, 0x10000179, 8), (const, 0x0, 4) | inferred |
| 102 | 0x34e1e4 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 4)) | (unique, 0x100005c9, 8) | (unique, 0x10000189, 8), (const, 0x0, 4) | inferred |
| 103 | 0x34e1e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 104 | 0x34e1e8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x34e1e8 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x34e1e8 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x34e1e8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100005d9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 108 | 0x34e1e8 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 4)) | (unique, 0x100005d1, 8) | (unique, 0x10000199, 8), (const, 0x0, 4) | inferred |
| 109 | 0x34e1e8 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 4)) | (unique, 0x100005d9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 4) | inferred |
| 110 | 0x34e1ec | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 111 | 0x34e1ec | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 112 | 0x34e1ec | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x34e1ec | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x34e1ec | (unique, 0xef00, 8) = ptradd((unique, 0x100005e1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 115 | 0x34e1ec | (unique, 0x1a2300, 8) = ptradd((unique, 0x100005e9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005e9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 116 | 0x34e1ec | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 4)) | (unique, 0x100005e1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 4) | inferred |
| 117 | 0x34e1ec | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 4)) | (unique, 0x100005e9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 4) | inferred |
| 118 | 0x34e1f0 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 119 | 0x34e1f0 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x34e1f0 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x34e1f0 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x34e1f0 | (unique, 0xef00, 8) = ptradd((unique, 0x100005f1, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005f1, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 123 | 0x34e1f0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100005f9, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f9, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 124 | 0x34e1f0 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 4)) | (unique, 0x100005f1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 4) | inferred |
| 125 | 0x34e1f0 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 4)) | (unique, 0x100005f9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 4) | inferred |
| 126 | 0x34e1f4 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 127 | 0x34e1f4 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x34e1f4 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x34e1f4 | (unique, 0x10000201, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x34e1f4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000601, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000601, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 131 | 0x34e1f4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000609, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000609, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 132 | 0x34e1f4 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 4)) | (unique, 0x10000601, 8) | (unique, 0x100001f1, 8), (const, 0x0, 4) | inferred |
| 133 | 0x34e1f4 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 4)) | (unique, 0x10000609, 8) | (unique, 0x10000201, 8), (const, 0x0, 4) | inferred |
| 134 | 0x34e1f8 | (register, 0x5380, 4) = *((const, 0x1b1, 4)) | (register, 0x5380, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 135 | 0x34e1f8 | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 136 | 0x34e1f8 | (unique, 0x10000211, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x34e1f8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x34e1f8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000611, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000611, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 139 | 0x34e1f8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000619, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000619, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 140 | 0x34e1f8 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 4)) | (unique, 0x10000611, 8) | (unique, 0x10000211, 8), (const, 0x0, 4) | inferred |
| 141 | 0x34e1f8 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 4)) | (unique, 0x10000619, 8) | (unique, 0x10000221, 8), (const, 0x0, 4) | inferred |
| 142 | 0x34e1fc | (register, 0x53c0, 4) = float_mult((register, 0x5240, 4), (register, 0x52a0, 4)) | (register, 0x53c0, 4) | (register, 0x5240, 4), (register, 0x52a0, 4) | inferred |
| 143 | 0x34e200 | (register, 0x53e0, 4) = float_mult((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x53e0, 4) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 144 | 0x34e204 | (register, 0x5100, 4) = float_mult((register, 0x5240, 4), (register, 0x52c0, 4)) | (register, 0x5100, 4) | (register, 0x5240, 4), (register, 0x52c0, 4) | inferred |
| 145 | 0x34e208 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x52e0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x52e0, 4) | inferred |
| 146 | 0x34e20c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 147 | 0x34e20c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x34e20c | (unique, 0x10000231, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x34e20c | (unique, 0x10000241, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x34e20c | (unique, 0xef00, 8) = ptradd((unique, 0x10000621, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000621, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 151 | 0x34e20c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000629, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000629, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 152 | 0x34e20c | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 4)) | (unique, 0x10000621, 8) | (unique, 0x10000231, 8), (const, 0x0, 4) | inferred |
| 153 | 0x34e20c | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 4)) | (unique, 0x10000629, 8) | (unique, 0x10000241, 8), (const, 0x0, 4) | inferred |
| 154 | 0x34e210 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 155 | 0x34e210 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x34e210 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x34e210 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x34e210 | (unique, 0xef00, 8) = ptradd((unique, 0x10000631, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000631, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 159 | 0x34e210 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000639, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000639, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 160 | 0x34e210 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 4)) | (unique, 0x10000631, 8) | (unique, 0x10000251, 8), (const, 0x0, 4) | inferred |
| 161 | 0x34e210 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 4)) | (unique, 0x10000639, 8) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 162 | 0x34e214 | (register, 0x5120, 4) = float_mult((register, 0x52a0, 4), (register, 0x5320, 4)) | (register, 0x5120, 4) | (register, 0x52a0, 4), (register, 0x5320, 4) | inferred |
| 163 | 0x34e218 | (register, 0x5140, 4) = float_mult((register, 0x5280, 4), (register, 0x5320, 4)) | (register, 0x5140, 4) | (register, 0x5280, 4), (register, 0x5320, 4) | inferred |
| 164 | 0x34e21c | (register, 0x5160, 4) = float_mult((register, 0x52c0, 4), (register, 0x5320, 4)) | (register, 0x5160, 4) | (register, 0x52c0, 4), (register, 0x5320, 4) | inferred |
| 165 | 0x34e220 | (register, 0x5320, 4) = float_mult((register, 0x52e0, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x52e0, 4), (register, 0x5320, 4) | inferred |
| 166 | 0x34e224 | (register, 0x5180, 4) = float_mult((register, 0x52a0, 4), (register, 0x5360, 4)) | (register, 0x5180, 4) | (register, 0x52a0, 4), (register, 0x5360, 4) | inferred |
| 167 | 0x34e228 | (register, 0x51a0, 4) = float_mult((register, 0x5280, 4), (register, 0x5360, 4)) | (register, 0x51a0, 4) | (register, 0x5280, 4), (register, 0x5360, 4) | inferred |
| 168 | 0x34e22c | (register, 0x51c0, 4) = float_mult((register, 0x52c0, 4), (register, 0x5360, 4)) | (register, 0x51c0, 4) | (register, 0x52c0, 4), (register, 0x5360, 4) | inferred |
| 169 | 0x34e230 | (register, 0x5360, 4) = float_mult((register, 0x52e0, 4), (register, 0x5360, 4)) | (register, 0x5360, 4) | (register, 0x52e0, 4), (register, 0x5360, 4) | inferred |
| 170 | 0x34e234 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x53a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x53a0, 4) | inferred |
| 171 | 0x34e238 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x53a0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x53a0, 4) | inferred |
| 172 | 0x34e23c | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (register, 0x53a0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x53a0, 4) | inferred |
| 173 | 0x34e240 | (register, 0x52e0, 4) = float_mult((register, 0x52e0, 4), (register, 0x53a0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x53a0, 4) | inferred |
| 174 | 0x34e244 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 175 | 0x34e244 | (register, 0x53a0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x34e248 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 177 | 0x34e248 | (register, 0x53c0, 4) = float_add((register, 0x53e0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x53e0, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x34e24c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 179 | 0x34e24c | (register, 0x53e0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x34e250 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 181 | 0x34e250 | (register, 0x50c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x34e254 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 183 | 0x34e254 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x34e254 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x34e254 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x34e254 | (unique, 0xef00, 8) = ptradd((unique, 0x10000641, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000641, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 187 | 0x34e254 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000649, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000649, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 188 | 0x34e254 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 4)) | (unique, 0x10000641, 8) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 189 | 0x34e254 | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 4)) | (unique, 0x10000649, 8) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 190 | 0x34e258 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x50e0, 4) | inferred |
| 191 | 0x34e258 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x34e25c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5200, 4) | inferred |
| 193 | 0x34e25c | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x34e260 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5220, 4) | inferred |
| 195 | 0x34e260 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x34e264 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5260, 4) | inferred |
| 197 | 0x34e264 | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x34e268 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x50e0, 4) | inferred |
| 199 | 0x34e268 | (register, 0x5320, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x34e26c | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5200, 4) | inferred |
| 201 | 0x34e26c | (register, 0x5180, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x34e270 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5220, 4) | inferred |
| 203 | 0x34e270 | (register, 0x51a0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x34e274 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5260, 4) | inferred |
| 205 | 0x34e274 | (register, 0x5340, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x34e278 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (register, 0x50e0, 4) | inferred |
| 207 | 0x34e278 | (register, 0x50e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x34e27c | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (register, 0x5200, 4) | inferred |
| 209 | 0x34e27c | (register, 0x5200, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x34e280 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x34e280 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 212 | 0x34e280 | (unique, 0x10000291, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 213 | 0x34e280 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x34e280 | (unique, 0xef00, 8) = ptradd((unique, 0x10000651, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000651, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 215 | 0x34e280 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000659, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000659, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 216 | 0x34e280 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 4)) | (unique, 0x10000651, 8) | (unique, 0x10000291, 8), (const, 0x0, 4) | inferred |
| 217 | 0x34e280 | (unique, 0x10000659, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 4)) | (unique, 0x10000659, 8) | (unique, 0x100002a1, 8), (const, 0x0, 4) | inferred |
| 218 | 0x34e284 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (register, 0x5220, 4) | inferred |
| 219 | 0x34e284 | (register, 0x5220, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x34e288 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (register, 0x5260, 4) | inferred |
| 221 | 0x34e288 | (register, 0x5260, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x34e28c | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x34e28c | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x34e28c | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x34e28c | (unique, 0x100002c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x34e28c | (unique, 0xef00, 8) = ptradd((unique, 0x10000661, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000661, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 227 | 0x34e28c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000669, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000669, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 228 | 0x34e28c | (unique, 0x10000661, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 4)) | (unique, 0x10000661, 8) | (unique, 0x100002b1, 8), (const, 0x0, 4) | inferred |
| 229 | 0x34e28c | (unique, 0x10000669, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 4)) | (unique, 0x10000669, 8) | (unique, 0x100002c1, 8), (const, 0x0, 4) | inferred |
| 230 | 0x34e290 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 231 | 0x34e290 | (register, 0x5380, 4) = float_add((register, 0x53a0, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x53a0, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x34e294 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 233 | 0x34e294 | (register, 0x53a0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x34e298 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 235 | 0x34e298 | (register, 0x53c0, 4) = float_add((register, 0x53e0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x53e0, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x34e29c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x50a0, 4) | inferred |
| 237 | 0x34e29c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x34e2a0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 239 | 0x34e2a0 | (register, 0x53e0, 4) = *((const, 0x1b1, 4)) | (register, 0x53e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x34e2a0 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 241 | 0x34e2a0 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x34e2a0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 243 | 0x34e2a0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000679, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000679, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 244 | 0x34e2a0 | (unique, 0x10000671, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 4)) | (unique, 0x10000671, 8) | (unique, 0x100002d1, 8), (const, 0x0, 4) | inferred |
| 245 | 0x34e2a0 | (unique, 0x10000679, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 4)) | (unique, 0x10000679, 8) | (unique, 0x100002e1, 8), (const, 0x0, 4) | inferred |
| 246 | 0x34e2a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 247 | 0x34e2a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 248 | 0x34e2a4 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x34e2a4 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x34e2a4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000681, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000681, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 251 | 0x34e2a4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000689, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000689, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 252 | 0x34e2a4 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 4)) | (unique, 0x10000681, 8) | (unique, 0x100002f1, 8), (const, 0x0, 4) | inferred |
| 253 | 0x34e2a4 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 4)) | (unique, 0x10000689, 8) | (unique, 0x10000301, 8), (const, 0x0, 4) | inferred |
| 254 | 0x34e2a8 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 255 | 0x34e2a8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 256 | 0x34e2a8 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x34e2a8 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x34e2a8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000691, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000691, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 259 | 0x34e2a8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000699, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000699, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 260 | 0x34e2a8 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 4)) | (unique, 0x10000691, 8) | (unique, 0x10000311, 8), (const, 0x0, 4) | inferred |
| 261 | 0x34e2a8 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 4)) | (unique, 0x10000699, 8) | (unique, 0x10000321, 8), (const, 0x0, 4) | inferred |
| 262 | 0x34e2ac | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 263 | 0x34e2ac | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x34e2b0 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 265 | 0x34e2b0 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x34e2b4 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 267 | 0x34e2b4 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x34e2b8 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5100, 4) | inferred |
| 269 | 0x34e2b8 | (register, 0x5280, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x34e2bc | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x34e2bc | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x34e2c0 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5080, 4) | inferred |
| 273 | 0x34e2c0 | (register, 0x5320, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x34e2c4 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5240, 4) | inferred |
| 275 | 0x34e2c4 | (register, 0x5180, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x34e2c8 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5100, 4) | inferred |
| 277 | 0x34e2c8 | (register, 0x52c0, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x34e2cc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 279 | 0x34e2cc | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x34e2d0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 281 | 0x34e2d0 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x34e2d4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 283 | 0x34e2d4 | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x34e2d8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 285 | 0x34e2d8 | (register, 0x50c0, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x34e2e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x34e2e0 | (register, 0x5200, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x34e2e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x34e2e4 | (register, 0x5220, 4) = float_add((register, 0x53a0, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x53a0, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x34e2e8 | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x34e2e8 | (register, 0x5240, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 292 | 0x34e2ec | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x34e2ec | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x34e2f0 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x34e2f0 | (register, 0x50a0, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 296 | 0x34e2f4 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 297 | 0x34e2f4 | (register, 0x5260, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x34e2f8 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5360, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5360, 4) | inferred |
| 299 | 0x34e2f8 | (register, 0x5340, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 300 | 0x34e2fc | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x51c0, 4) | inferred |
| 301 | 0x34e2fc | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x34e300 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x34e300 | (register, 0x52a0, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x34e304 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x34e304 | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x34e308 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5360, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5360, 4) | inferred |
| 307 | 0x34e308 | (register, 0x5320, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x34e30c | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x51c0, 4) | inferred |
| 309 | 0x34e30c | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 310 | 0x34e310 | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x34e310 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 312 | 0x34e314 | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x5040, 4) | inferred |
| 313 | 0x34e314 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x34e318 | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x5360, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x5360, 4) | inferred |
| 315 | 0x34e318 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 316 | 0x34e31c | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x51c0, 4) | inferred |
| 317 | 0x34e31c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x34e320 | *((unique, 0x100006a1, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a1, 8), (register, 0x5200, 4) | exact |
| 319 | 0x34e320 | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 320 | 0x34e320 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x34e320 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x34e320 | (unique, 0x282500, 8) = ptradd((unique, 0x100006a9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006a9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 323 | 0x34e320 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 4)) | (unique, 0x100006a1, 8) | (unique, 0x10000331, 8), (const, 0x0, 4) | inferred |
| 324 | 0x34e320 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 4)) | (unique, 0x100006a9, 8) | (unique, 0x10000339, 8), (const, 0x0, 4) | inferred |
| 325 | 0x34e324 | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 326 | 0x34e324 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 327 | 0x34e324 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x34e324 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x34e324 | (unique, 0xef00, 8) = ptradd((unique, 0x100006b1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006b1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 330 | 0x34e324 | (unique, 0x282500, 8) = ptradd((unique, 0x100006b9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006b9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 331 | 0x34e324 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 4)) | (unique, 0x100006b1, 8) | (unique, 0x10000349, 8), (const, 0x0, 4) | inferred |
| 332 | 0x34e324 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 4)) | (unique, 0x100006b9, 8) | (unique, 0x10000359, 8), (const, 0x0, 4) | inferred |
| 333 | 0x34e328 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 334 | 0x34e328 | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 335 | 0x34e328 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x34e328 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x34e328 | (unique, 0xef00, 8) = ptradd((unique, 0x100006c1, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006c1, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 338 | 0x34e328 | (unique, 0x282500, 8) = ptradd((unique, 0x100006c9, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006c9, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 339 | 0x34e328 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 4)) | (unique, 0x100006c1, 8) | (unique, 0x10000369, 8), (const, 0x0, 4) | inferred |
| 340 | 0x34e328 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 4)) | (unique, 0x100006c9, 8) | (unique, 0x10000379, 8), (const, 0x0, 4) | inferred |
| 341 | 0x34e32c | *((unique, 0xef00, 8)) = (register, 0x5340, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5340, 4) | exact |
| 342 | 0x34e32c | *((unique, 0x282500, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | exact |
| 343 | 0x34e32c | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x34e32c | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x34e32c | (unique, 0xef00, 8) = ptradd((unique, 0x100006d1, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006d1, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 346 | 0x34e32c | (unique, 0x282500, 8) = ptradd((unique, 0x100006d9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006d9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 347 | 0x34e32c | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 4)) | (unique, 0x100006d1, 8) | (unique, 0x10000389, 8), (const, 0x0, 4) | inferred |
| 348 | 0x34e32c | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 4)) | (unique, 0x100006d9, 8) | (unique, 0x10000399, 8), (const, 0x0, 4) | inferred |
| 349 | 0x34e330 | *((unique, 0xef00, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52a0, 4) | exact |
| 350 | 0x34e330 | *((unique, 0x282500, 8)) = (register, 0x5300, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | exact |
| 351 | 0x34e330 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x34e330 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x34e330 | (unique, 0xef00, 8) = ptradd((unique, 0x100006e1, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006e1, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 354 | 0x34e330 | (unique, 0x282500, 8) = ptradd((unique, 0x100006e9, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006e9, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 355 | 0x34e330 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 4)) | (unique, 0x100006e1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 4) | inferred |
| 356 | 0x34e330 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 4)) | (unique, 0x100006e9, 8) | (unique, 0x100003b9, 8), (const, 0x0, 4) | inferred |
| 357 | 0x34e334 | *((unique, 0xef00, 8)) = (register, 0x5320, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5320, 4) | exact |
| 358 | 0x34e334 | *((unique, 0x282500, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52c0, 4) | exact |
| 359 | 0x34e334 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x34e334 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x34e334 | (unique, 0xef00, 8) = ptradd((unique, 0x100006f1, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006f1, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 362 | 0x34e334 | (unique, 0x282500, 8) = ptradd((unique, 0x100006f9, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006f9, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 363 | 0x34e334 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 4)) | (unique, 0x100006f1, 8) | (unique, 0x100003c9, 8), (const, 0x0, 4) | inferred |
| 364 | 0x34e334 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 4)) | (unique, 0x100006f9, 8) | (unique, 0x100003d9, 8), (const, 0x0, 4) | inferred |
| 365 | 0x34e338 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 366 | 0x34e338 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 367 | 0x34e338 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x34e338 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x34e338 | (unique, 0xef00, 8) = ptradd((unique, 0x10000701, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000701, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 370 | 0x34e338 | (unique, 0x282500, 8) = ptradd((unique, 0x10000709, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000709, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 371 | 0x34e338 | (unique, 0x10000701, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 4)) | (unique, 0x10000701, 8) | (unique, 0x100003e9, 8), (const, 0x0, 4) | inferred |
| 372 | 0x34e338 | (unique, 0x10000709, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 4)) | (unique, 0x10000709, 8) | (unique, 0x100003f9, 8), (const, 0x0, 4) | inferred |
| 373 | 0x34e33c | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 374 | 0x34e33c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 375 | 0x34e33c | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x34e33c | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x34e33c | (unique, 0xef00, 8) = ptradd((unique, 0x10000711, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000711, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 378 | 0x34e33c | (unique, 0x282500, 8) = ptradd((unique, 0x10000719, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000719, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 379 | 0x34e33c | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 4)) | (unique, 0x10000711, 8) | (unique, 0x10000409, 8), (const, 0x0, 4) | inferred |
| 380 | 0x34e33c | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 4)) | (unique, 0x10000719, 8) | (unique, 0x10000419, 8), (const, 0x0, 4) | inferred |
| 381 | 0x34e340 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 382 | 0x34e340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 383 | 0x34e348 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 384 | 0x34e348 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 385 | 0x34e34c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 386 | 0x34e368 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x34e184\n0x34e1b4"]
    BB1["Block 1\n0x34e1dc\n0x34e340"]
    BB2["Block 2\n0x34e1b8\n0x34e1d8"]
    BB3["Block 3\n0x34e344\n0x34e368"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e184 | 0x34e1b4 | 0 | 2 |
| 1 | 0x34e1dc | 0x34e340 | 1 | 1 |
| 2 | 0x34e1b8 | 0x34e1d8 | 1 | 1 |
| 3 | 0x34e344 | 0x34e368 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x34e184\n0x34e1b7"]
    BB1["Block 1\n0x34e1b8\n0x34e1db"]
    BB2["Block 2\n0x34e1dc\n0x34e343"]
    BB3["Block 3\n0x34e344\n0x34e36b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e184 | 0x34e1b7 | 13 |
| 1 | 0x34e1b8 | 0x34e1db | 9 |
| 2 | 0x34e1dc | 0x34e343 | 90 |
| 3 | 0x34e344 | 0x34e36b | 10 |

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
| parameter | this | RQMatrix * |
| parameter | other | RQMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323850, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x10000809, 8) |
| global_write | addr: (unique, 0x100006a1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator__["operator*="]
    operator___caller["operator*="]
    operator___caller --> operator__
    operator___callee["operator=="]
    operator__ -->|"call"| operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator*=` | `RQMatrix` | `0x330e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator==` | `—` | `0x323850` | `0x34e1b0` | No | Yes | operator== |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497d0` | — | — | DATA | No | Yes |
| `0x330e4c` | RQMatrix::operator*= | RQMatrix | COMPUTED_CALL | Yes | Yes |
| `0x867668` | — | — | INDIRECTION | No | Yes |
| `0x88a500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RQMatrix::operator*= | RQMatrix | WRITE | Yes | Yes |

## Class Context: `RQMatrix`

```mermaid
classDiagram
    class RQMatrix {
        anon_union_64_2_77b2bb58_for_RQMatrix_0 field_0
        bool dirty
        operator*=()
        operator*=()
    }
    note "No inheritance relations found"
```

