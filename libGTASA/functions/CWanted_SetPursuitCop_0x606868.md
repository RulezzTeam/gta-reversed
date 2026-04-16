# Function: `SetPursuitCop`

> **Qualified Name:** `CWanted::SetPursuitCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606868` |
| **Signature** | `bool SetPursuitCop(CWanted * this, CCopPed * pCopPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x606868` .. `0x606a7f` |

## Function Metadata

**Comment:**

Wanted.cpp:1165
DWARF DIE: ac0a10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPursuitCop(CWanted * this, CCopPed * pCopPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606868
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool SetPursuitCop(CWanted * this, CCopPed * pCopPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanCopJoinPursuit @ 0x606104 | CWanted
 * CALLEE: ComputePursuitCopToDisplace @ 0x606418 | CWanted
 * TYPE: CCopPed * * | CCopPed
 * TYPE: byte | byte
 * TYPE: CWanted * | CWanted
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1165
   DWARF DIE: ac0a10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPursuitCop(CWanted * this, CCopPed * pCopPed) */

bool __thiscall CWanted::SetPursuitCop(CWanted *this,CCopPed *pCopPed)

{
  bool bVar1;
  CCopPed *pCVar2;
  byte bVar3;
  CCopPed **ppCVar4;
  CCopPed **ppCopsInPursuit;
  
  bVar1 = CanCopJoinPursuit(this,pCopPed);
  if (!bVar1) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  bVar3 = this->m_nCopsInPursuit;
  ppCopsInPursuit = this->m_pCopsInPursuit;
  if (this->m_nMaxCopsInPursuit <= bVar3) {
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CCopPed * pCopToBeDisplaced@[???] */
      pCVar2 = ComputePursuitCopToDisplace(pCopPed,ppCopsInPursuit);
                    /* Begin: inline void RemovePursuitCop(CCopPed * pCopPed, CCopPed * *
                       ppCopsInPursuit, uint8 * nCopsInPursuit)
                       Begin: lexical_block_0_0_0_0
                       Unresolved local var: CCopPed * p@[???] */
      ppCVar4 = ppCopsInPursuit;
      if ((((((*ppCopsInPursuit == pCVar2) ||
             (ppCVar4 = this->m_pCopsInPursuit + 1, this->m_pCopsInPursuit[1] == pCVar2)) ||
            (ppCVar4 = this->m_pCopsInPursuit + 2, this->m_pCopsInPursuit[2] == pCVar2)) ||
           ((ppCVar4 = this->m_pCopsInPursuit + 3, this->m_pCopsInPursuit[3] == pCVar2 ||
            (ppCVar4 = this->m_pCopsInPursuit + 4, this->m_pCopsInPursuit[4] == pCVar2)))) ||
          ((ppCVar4 = this->m_pCopsInPursuit + 5, this->m_pCopsInPursuit[5] == pCVar2 ||
           ((ppCVar4 = this->m_pCopsInPursuit + 6, this->m_pCopsInPursuit[6] == pCVar2 ||
            (ppCVar4 = this->m_pCopsInPursuit + 7, this->m_pCopsInPursuit[7] == pCVar2)))))) ||
         ((ppCVar4 = this->m_pCopsInPursuit + 8, this->m_pCopsInPursuit[8] == pCVar2 ||
          (ppCVar4 = this->m_pCopsInPursuit + 9, this->m_pCopsInPursuit[9] == pCVar2)))) {
        *ppCVar4 = (CCopPed *)0x0;
        bVar3 = this->m_nCopsInPursuit - 1;
        this->m_nCopsInPursuit = bVar3;
      }
      else {
        bVar3 = this->m_nCopsInPursuit;
      }
    } while (this->m_nMaxCopsInPursuit <= bVar3);
  }
  if (*ppCopsInPursuit != (CCopPed *)0x0) {
    if (this->m_pCopsInPursuit[1] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 1;
    }
    else if (this->m_pCopsInPursuit[2] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 2;
    }
    else if (this->m_pCopsInPursuit[3] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 3;
    }
    else if (this->m_pCopsInPursuit[4] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 4;
    }
    else if (this->m_pCopsInPursuit[5] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 5;
    }
    else if (this->m_pCopsInPursuit[6] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 6;
    }
    else if (this->m_pCopsInPursuit[7] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 7;
    }
    else if (this->m_pCopsInPursuit[8] == (CCopPed *)0x0) {
      ppCopsInPursuit = this->m_pCopsInPursuit + 8;
    }
    else {
      if (this->m_pCopsInPursuit[9] != (CCopPed *)0x0) {
        return true;
      }
      ppCopsInPursuit = this->m_pCopsInPursuit + 9;
    }
  }
  this->m_nCopsInPursuit = bVar3 + 1;
  *ppCopsInPursuit = pCopPed;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606890` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x606104, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x606894` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2 | `0x606894` | **CBRANCH** | `` | `(ram, 0x606a0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x606898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x606898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60689c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x60689c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6068a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6068a4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x6068a8` | **CBRANCH** | `` | `(ram, 0x6069b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6068ac` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6068ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6068b0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6068b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000009e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6068b4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6068b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6068b8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6068b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6068bc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6068bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6068c0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6068c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000de, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6068c4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6068c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ee, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6068c8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6068c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6068d0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6068d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6068e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x606418, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x6068e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 30 | `0x6068e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 31 | `0x6068f0` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6068f0` | **COPY** | `(unique, 0x10000340, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x6068f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x6068f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 35 | `0x606900` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x606900` | **COPY** | `(unique, 0x10000348, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x606904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x606908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 39 | `0x606910` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x606910` | **COPY** | `(unique, 0x10000350, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x606914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x606918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 43 | `0x606920` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x606920` | **COPY** | `(unique, 0x10000358, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x606924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x606928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 47 | `0x606930` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x606930` | **COPY** | `(unique, 0x10000360, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x606934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x606938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 51 | `0x606940` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x606940` | **COPY** | `(unique, 0x10000368, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x606944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x606948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 55 | `0x606950` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x606950` | **COPY** | `(unique, 0x10000370, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x606954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x606958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 59 | `0x606960` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x606960` | **COPY** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x606968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 62 | `0x60696c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 63 | `0x606974` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x606974` | **COPY** | `(unique, 0x10000380, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x60697c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 66 | `0x606980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 67 | `0x606988` | **CBRANCH** | `` | `(ram, 0x606994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x606988` | **COPY** | `(unique, 0x10000388, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x60698c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x60698c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x606990` | **BRANCH** | `` | `(ram, 0x6069a4, 1)` | Unconditional jump to target address |
| 72 | `0x606994` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x606994` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000348, 8), (unique, 0x10000350...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x606998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x606998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60699c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 77 | `0x6069a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 78 | `0x6069a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6069a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x6069a4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6069a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6069ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | Unsigned integer less-than-or-equal (<=) |
| 83 | `0x6069b0` | **CBRANCH** | `` | `(ram, 0x6068d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6069b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 85 | `0x6069b4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6069b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6069b8` | **CBRANCH** | `` | `(ram, 0x606a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6069bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6069bc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6069bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6069c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x6069c0` | **CBRANCH** | `` | `(ram, 0x606a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6069c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6069c4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6069c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6069c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x6069c8` | **CBRANCH** | `` | `(ram, 0x606a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6069cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6069cc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6069cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6069d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x6069d0` | **CBRANCH** | `` | `(ram, 0x606a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6069d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6069d4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6069d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6069d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x6069d8` | **CBRANCH** | `` | `(ram, 0x606a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6069dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6069dc` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6069dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6069e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x6069e0` | **CBRANCH** | `` | `(ram, 0x606a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6069e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x6069e4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6069e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6069e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x6069e8` | **CBRANCH** | `` | `(ram, 0x606a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6069ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6069ec` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6069ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6069f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x6069f0` | **CBRANCH** | `` | `(ram, 0x606a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6069f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6069f4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6069f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6069f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x6069f8` | **CBRANCH** | `` | `(ram, 0x606a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6069fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x6069fc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6069fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x606a00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x606a00` | **CBRANCH** | `` | `(ram, 0x606a5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x606a04` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x606a04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ce, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x606a08` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 136 | `0x606a14` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x606a14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001de, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x606a18` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 139 | `0x606a1c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x606a1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ee, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x606a20` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 142 | `0x606a24` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x606a24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x606a28` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 145 | `0x606a2c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x606a2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x606a30` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 148 | `0x606a34` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x606a34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000021e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x606a38` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 151 | `0x606a3c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x606a3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022e, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x606a40` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 154 | `0x606a44` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x606a44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x606a48` | **BRANCH** | `` | `(ram, 0x606a50, 1)` | Unconditional jump to target address |
| 157 | `0x606a4c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x606a4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x606a50` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 160 | `0x606a50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x606a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 162 | `0x606a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x606a58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 164 | `0x606a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 165 | `0x606a7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x606a7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x606a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 168 | `0x606a7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x606a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar4 | (unique, 0x10000340, 8) | ? | — | 653 | 907 | 254 |
| ppCVar4 | (unique, 0x10000348, 8) | ? | — | 653 | 908 | 255 |
| ppCVar4 | (unique, 0x10000350, 8) | ? | — | 653 | 909 | 256 |
| ppCVar4 | (unique, 0x10000358, 8) | ? | — | 653 | 910 | 257 |
| ppCVar4 | (unique, 0x10000360, 8) | ? | — | 653 | 911 | 258 |
| ppCVar4 | (unique, 0x10000368, 8) | ? | — | 653 | 912 | 259 |
| ppCVar4 | (unique, 0x10000370, 8) | ? | — | 653 | 913 | 260 |
| ppCVar4 | (unique, 0x10000378, 8) | ? | — | 653 | 914 | 261 |
| ppCVar4 | (unique, 0x10000380, 8) | ? | — | 653 | 915 | 262 |
| ppCVar4 | (unique, 0x10000388, 8) | ? | — | 653 | 916 | 263 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 472 | 653 | 181 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 147 | 907 | 760 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 896 | 215 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 904 | 223 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 903 | 222 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 902 | 221 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 901 | 220 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 900 | 219 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 899 | 218 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 898 | 217 |
| ppCopsInPursuit | (unique, 0x23700, 8) | ? | — | 681 | 897 | 216 |
| ppCopsInPursuit | (register, 0x40a8, 8) | ? | — | 360 | 681 | 321 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 147 | 275 | 128 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 54 | 797 | 743 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 283 | 798 | 515 |
| bVar3 | (unique, 0x78c00, 1) | ? | — | 480 | 801 | 321 |
| bVar3 | (register, 0x4040, 1) | ? | — | 352 | 797 | 445 |
| bVar3 | (register, 0x4040, 1) | ? | — | 291 | 798 | 507 |
| pCopPed | (register, 0x4008, 8) | ? | — | 47 | 360 | 313 |
| this | (register, 0x4000, 8) | ? | — | 47 | 875 | 828 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 50 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CCopPed * | 1 |
| this | CWanted * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar4 | (register, 0x4040, 8) | 0x606994 | STORE@0x606994 |
| ppCopsInPursuit | (register, 0x40a8, 8) | 0x606a50 | STORE@0x606a58 |
| bVar3 | (register, 0x4040, 1) | 0x6069b4 | INT_ADD@0x606a50 |
| bVar3 | (register, 0x4040, 1) | 0x6069a4 | INT_LESSEQUAL@0x6069ac, MULTIEQUAL@0x6069b4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 113

## Decompiler AST

Nodes: 379 | Edges: 378

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606868 | — |
| block_1 | BlockNode | B1 | 0x606a0c | — |
| block_2 | BlockNode | B2 | 0x606898 | — |
| block_3 | BlockNode | B3 | 0x6068ac | — |
| block_4 | BlockNode | B4 | 0x6068d8 | — |
| block_5 | BlockNode | B5 | 0x6068f4 | — |
| block_6 | BlockNode | B6 | 0x606904 | — |
| block_7 | BlockNode | B7 | 0x606914 | — |
| block_8 | BlockNode | B8 | 0x606924 | — |
| block_9 | BlockNode | B9 | 0x606934 | — |
| block_10 | BlockNode | B10 | 0x606944 | — |
| block_11 | BlockNode | B11 | 0x606954 | — |
| block_12 | BlockNode | B12 | 0x606964 | — |
| block_13 | BlockNode | B13 | 0x606978 | — |
| block_14 | BlockNode | B14 | 0x606994 | — |
| block_15 | BlockNode | B15 | 0x60698c | — |
| block_16 | BlockNode | B16 | 0x6069a4 | — |
| block_17 | BlockNode | B17 | 0x6069b4 | — |
| block_18 | BlockNode | B18 | 0x6069bc | — |
| block_19 | BlockNode | B19 | 0x606a14 | — |
| block_20 | BlockNode | B20 | 0x6069c4 | — |
| block_21 | BlockNode | B21 | 0x606a1c | — |
| block_22 | BlockNode | B22 | 0x6069cc | — |
| block_23 | BlockNode | B23 | 0x606a24 | — |
| block_24 | BlockNode | B24 | 0x6069d4 | — |
| block_25 | BlockNode | B25 | 0x606a2c | — |
| block_26 | BlockNode | B26 | 0x6069dc | — |
| block_27 | BlockNode | B27 | 0x606a34 | — |
| block_28 | BlockNode | B28 | 0x6069e4 | — |
| block_29 | BlockNode | B29 | 0x606a3c | — |
| block_30 | BlockNode | B30 | 0x6069ec | — |
| block_31 | BlockNode | B31 | 0x606a44 | — |
| block_32 | BlockNode | B32 | 0x6069f4 | — |
| block_33 | BlockNode | B33 | 0x606a4c | — |
| block_34 | BlockNode | B34 | 0x6069fc | — |
| block_35 | BlockNode | B35 | 0x606a5c | — |
| block_36 | BlockNode | B36 | 0x606a04 | — |
| block_37 | BlockNode | B37 | 0x606a50 | — |
| stmt_0 | StmtNode | call | 0x606890 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x606104, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x606894 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x606894 | 2 |
| expr_5 | ExprNode | None (ram, 0x606a0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x606898 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x606898 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x60689c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60689c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6068a0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6068a4 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6068a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6069b4, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6068ac | 10 |
| expr_21 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6068ac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6068b0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6068b0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6068b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6068b4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6068b8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6068b8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6068bc | 18 |
| expr_37 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6068bc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6068c0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6068c0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000de, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6068c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6068c4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ee, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6068c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6068c8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6068d0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6068d0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6068e0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x606418, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_58 | StmtNode | load | 0x6068e4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6068e8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6068f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6068f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000340, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6068f4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6068f8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x606900 | 35 |
| expr_71 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x606900 | 36 |
| expr_73 | ExprNode | (unique, 0x10000348, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x606904 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x606908 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x606910 | 39 |
| expr_79 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x606910 | 40 |
| expr_81 | ExprNode | (unique, 0x10000350, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x606914 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606918 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x606920 | 43 |
| expr_87 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x606920 | 44 |
| expr_89 | ExprNode | (unique, 0x10000358, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x606924 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x606928 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x606930 | 47 |
| expr_95 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x606930 | 48 |
| expr_97 | ExprNode | (unique, 0x10000360, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x606934 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x606938 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x606940 | 51 |
| expr_103 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x606940 | 52 |
| expr_105 | ExprNode | (unique, 0x10000368, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x606944 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x606948 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x606950 | 55 |
| expr_111 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x606950 | 56 |
| expr_113 | ExprNode | (unique, 0x10000370, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x606954 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x606958 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x606960 | 59 |
| expr_119 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x606960 | 60 |
| expr_121 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x606968 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60696c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x606974 | 63 |
| expr_127 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x606974 | 64 |
| expr_129 | ExprNode | (unique, 0x10000380, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x60697c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x606980 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x606988 | 67 |
| expr_135 | ExprNode | None (ram, 0x606994, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x606988 | 68 |
| expr_137 | ExprNode | (unique, 0x10000388, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x60698c | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60698c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x606990 | 71 |
| expr_143 | ExprNode | None (ram, 0x6069a4, 1) | — | — |
| stmt_144 | StmtNode | store | 0x606994 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x606994 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000340, 8), (unique, 0x10000348, 8), (uniq... | — | — |
| stmt_148 | StmtNode | load | 0x606998 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x606998 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60699c | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | store | 0x6069a0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6069a0 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6069a4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6069a4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x78c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6069a4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6069ac | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x6069b0 | 83 |
| expr_167 | ExprNode | None (ram, 0x6068d8, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6069b4 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6069b4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6069b8 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6069b8 | 87 |
| expr_175 | ExprNode | None (ram, 0x606a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6069bc | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6069bc | 89 |
| expr_179 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6069bc | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6069c0 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6069c0 | 92 |
| expr_185 | ExprNode | None (ram, 0x606a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6069c4 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6069c4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6069c4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6069c8 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6069c8 | 97 |
| expr_195 | ExprNode | None (ram, 0x606a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6069cc | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6069cc | 99 |
| expr_199 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6069cc | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6069d0 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6069d0 | 102 |
| expr_205 | ExprNode | None (ram, 0x606a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6069d4 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6069d4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6069d4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6069d8 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6069d8 | 107 |
| expr_215 | ExprNode | None (ram, 0x606a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6069dc | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6069dc | 109 |
| expr_219 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6069dc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6069e0 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6069e0 | 112 |
| expr_225 | ExprNode | None (ram, 0x606a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6069e4 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6069e4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6069e4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6069e8 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6069e8 | 117 |
| expr_235 | ExprNode | None (ram, 0x606a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6069ec | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6069ec | 119 |
| expr_239 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6069ec | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6069f0 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6069f0 | 122 |
| expr_245 | ExprNode | None (ram, 0x606a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6069f4 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6069f4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6069f4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6069f8 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6069f8 | 127 |
| expr_255 | ExprNode | None (ram, 0x606a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6069fc | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6069fc | 129 |
| expr_259 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6069fc | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x606a00 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x606a00 | 132 |
| expr_265 | ExprNode | None (ram, 0x606a5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x606a04 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x606a04 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ce, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x606a08 | 135 |
| expr_271 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x606a14 | 136 |
| expr_273 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x606a14 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001de, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x606a18 | 138 |
| expr_277 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x606a1c | 139 |
| expr_279 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x606a1c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ee, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x606a20 | 141 |
| expr_283 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x606a24 | 142 |
| expr_285 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x606a24 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x606a28 | 144 |
| expr_289 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x606a2c | 145 |
| expr_291 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x606a2c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x606a30 | 147 |
| expr_295 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x606a34 | 148 |
| expr_297 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x606a34 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021e, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x606a38 | 150 |
| expr_301 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x606a3c | 151 |
| expr_303 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x606a3c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022e, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x606a40 | 153 |
| expr_307 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x606a44 | 154 |
| expr_309 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x606a44 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x606a48 | 156 |
| expr_313 | ExprNode | None (ram, 0x606a50, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x606a4c | 157 |
| expr_315 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x606a4c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x606a50 | 159 |
| expr_319 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x606a50 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_322 | StmtNode | store | 0x606a54 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x606a54 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | store | 0x606a58 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | return | 0x606a7c | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x606a7c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x606a7c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | return | 0x606a7c | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x606a7c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | return | 0x606a7c | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606890 | (register, 0x4000, 1) = (ram, 0x606104, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x606104, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x606894 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 2 | 0x606894 | if ((unique, 0x30c00, 1)) goto (ram, 0x606a0c, 1) |  | (ram, 0x606a0c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x606898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x606898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x60689c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x60689c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 7 | 0x6068a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 8 | 0x6068a4 | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 9 | 0x6068a8 | if ((register, 0x105, 1)) goto (ram, 0x6069b4, 1) |  | (ram, 0x6069b4, 1), (register, 0x105, 1) | inferred |
| 10 | 0x6068ac | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 11 | 0x6068ac | (unique, 0x23700, 8) = ptradd((unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6068b0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 13 | 0x6068b0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6068b4 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 15 | 0x6068b4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6068b8 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 17 | 0x6068b8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6068bc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 19 | 0x6068bc | (unique, 0x23700, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6068c0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 21 | 0x6068c0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000de, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000de, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6068c4 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 23 | 0x6068c4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ee, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6068c8 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 25 | 0x6068c8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6068d0 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 27 | 0x6068d0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6068e0 | (register, 0x4000, 8) = (ram, 0x606418, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x606418, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6068e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 30 | 0x6068e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6068f0 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6068f0 | (unique, 0x10000340, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000340, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6068f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x6068f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x606900 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 36 | 0x606900 | (unique, 0x10000348, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000348, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x606904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x606908 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x606910 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 40 | 0x606910 | (unique, 0x10000350, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000350, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x606914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x606918 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x606920 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 44 | 0x606920 | (unique, 0x10000358, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000358, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x606924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x606928 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x606930 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 48 | 0x606930 | (unique, 0x10000360, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000360, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x606934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x606938 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x606940 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 52 | 0x606940 | (unique, 0x10000368, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000368, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x606944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x606948 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x606950 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 56 | 0x606950 | (unique, 0x10000370, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000370, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x606954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x606958 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x606960 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 60 | 0x606960 | (unique, 0x10000378, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x606968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 62 | 0x60696c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x606974 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 64 | 0x606974 | (unique, 0x10000380, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000380, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x60697c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 66 | 0x606980 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x606988 | if ((register, 0x108, 1)) goto (ram, 0x606994, 1) |  | (ram, 0x606994, 1), (register, 0x108, 1) | inferred |
| 68 | 0x606988 | (unique, 0x10000388, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000388, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x60698c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x60698c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x606990 | branch((ram, 0x6069a4, 1)) |  | (ram, 0x6069a4, 1) | inferred |
| 72 | 0x606994 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 73 | 0x606994 | (register, 0x4040, 8) = phi((unique, 0x10000340, 8), (unique, 0x10000348, 8), (unique, 0x10000350, 8), (unique, 0x10000358, 8), (unique, 0x10000360, 8), (unique, 0x10000368, 8), (unique, 0x10000370, 8), (unique, 0x10000378, 8), (unique, 0x10000380, 8), (unique, 0x10000388, 8)) | (register, 0x4040, 8) | (unique, 0x10000340, 8), (unique, 0x10000348, 8), (unique, 0x100003... | inferred |
| 74 | 0x606998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x606998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x60699c | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 77 | 0x6069a0 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 78 | 0x6069a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6069a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x6069a4 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x78c00, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x78c00, 1) | inferred |
| 81 | 0x6069a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 82 | 0x6069ac | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (register, 0x4040, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 83 | 0x6069b0 | if ((register, 0x105, 1)) goto (ram, 0x6068d8, 1) |  | (ram, 0x6068d8, 1), (register, 0x105, 1) | inferred |
| 84 | 0x6069b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 85 | 0x6069b4 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 86 | 0x6069b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6069b8 | if ((unique, 0x31600, 1)) goto (ram, 0x606a50, 1) |  | (ram, 0x606a50, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x6069bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6069bc | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 90 | 0x6069bc | (unique, 0xc200, 8) = ptradd((unique, 0x1000013e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6069c0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6069c0 | if ((unique, 0x31600, 1)) goto (ram, 0x606a14, 1) |  | (ram, 0x606a14, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x6069c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6069c4 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 95 | 0x6069c4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6069c8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6069c8 | if ((unique, 0x31600, 1)) goto (ram, 0x606a1c, 1) |  | (ram, 0x606a1c, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6069cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6069cc | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 100 | 0x6069cc | (unique, 0xc200, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6069d0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6069d0 | if ((unique, 0x31600, 1)) goto (ram, 0x606a24, 1) |  | (ram, 0x606a24, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6069d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6069d4 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 105 | 0x6069d4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6069d8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6069d8 | if ((unique, 0x31600, 1)) goto (ram, 0x606a2c, 1) |  | (ram, 0x606a2c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x6069dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6069dc | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 110 | 0x6069dc | (unique, 0xc200, 8) = ptradd((unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6069e0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6069e0 | if ((unique, 0x31600, 1)) goto (ram, 0x606a34, 1) |  | (ram, 0x606a34, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x6069e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x6069e4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 115 | 0x6069e4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018e, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6069e8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6069e8 | if ((unique, 0x31600, 1)) goto (ram, 0x606a3c, 1) |  | (ram, 0x606a3c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x6069ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6069ec | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 120 | 0x6069ec | (unique, 0xc200, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6069f0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6069f0 | if ((unique, 0x31600, 1)) goto (ram, 0x606a44, 1) |  | (ram, 0x606a44, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x6069f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6069f4 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 125 | 0x6069f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6069f8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6069f8 | if ((unique, 0x31600, 1)) goto (ram, 0x606a4c, 1) |  | (ram, 0x606a4c, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x6069fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x6069fc | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 130 | 0x6069fc | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 131 | 0x606a00 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 132 | 0x606a00 | if ((unique, 0x31400, 1)) goto (ram, 0x606a5c, 1) |  | (ram, 0x606a5c, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x606a04 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 134 | 0x606a04 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ce, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ce, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 135 | 0x606a08 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 136 | 0x606a14 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 137 | 0x606a14 | (unique, 0x23700, 8) = ptradd((unique, 0x100001de, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001de, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 138 | 0x606a18 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 139 | 0x606a1c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 140 | 0x606a1c | (unique, 0x23700, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ee, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 141 | 0x606a20 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 142 | 0x606a24 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 143 | 0x606a24 | (unique, 0x23700, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 144 | 0x606a28 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 145 | 0x606a2c | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 146 | 0x606a2c | (unique, 0x23700, 8) = ptradd((unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 147 | 0x606a30 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 148 | 0x606a34 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 149 | 0x606a34 | (unique, 0x23700, 8) = ptradd((unique, 0x1000021e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 150 | 0x606a38 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 151 | 0x606a3c | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 152 | 0x606a3c | (unique, 0x23700, 8) = ptradd((unique, 0x1000022e, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022e, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 153 | 0x606a40 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 154 | 0x606a44 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 155 | 0x606a44 | (unique, 0x23700, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 156 | 0x606a48 | branch((ram, 0x606a50, 1)) |  | (ram, 0x606a50, 1) | inferred |
| 157 | 0x606a4c | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 158 | 0x606a4c | (unique, 0x23700, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 159 | 0x606a50 | (unique, 0x74700, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 160 | 0x606a50 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 161 | 0x606a54 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 162 | 0x606a54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x606a58 | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 164 | 0x606a7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 165 | 0x606a7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x606a7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x606a7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 168 | 0x606a7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x606a7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x606868\n0x606894"]
    BB1["Block 1\n0x606a0c\n0x606a7c"]
    BB2["Block 2\n0x606898\n0x6068a8"]
    BB3["Block 3\n0x6068ac\n0x6068d4"]
    BB4["Block 4\n0x6068d8\n0x6068f0"]
    BB5["Block 5\n0x6068f4\n0x606900"]
    BB6["Block 6\n0x606904\n0x606910"]
    BB7["Block 7\n0x606914\n0x606920"]
    BB8["Block 8\n0x606924\n0x606930"]
    BB9["Block 9\n0x606934\n0x606940"]
    BB10["Block 10\n0x606944\n0x606950"]
    BB11["Block 11\n0x606954\n0x606960"]
    BB12["Block 12\n0x606964\n0x606974"]
    BB13["Block 13\n0x606978\n0x606988"]
    BB14["Block 14\n0x606994\n0x6069a0"]
    BB15["Block 15\n0x60698c\n0x606990"]
    BB16["Block 16\n0x6069a4\n0x6069b0"]
    BB17["Block 17\n0x6069b4\n0x6069b8"]
    BB18["Block 18\n0x6069bc\n0x6069c0"]
    BB19["Block 19\n0x606a14\n0x606a18"]
    BB20["Block 20\n0x6069c4\n0x6069c8"]
    BB21["Block 21\n0x606a1c\n0x606a20"]
    BB22["Block 22\n0x6069cc\n0x6069d0"]
    BB23["Block 23\n0x606a24\n0x606a28"]
    BB24["Block 24\n0x6069d4\n0x6069d8"]
    BB25["Block 25\n0x606a2c\n0x606a30"]
    BB26["Block 26\n0x6069dc\n0x6069e0"]
    BB27["Block 27\n0x606a34\n0x606a38"]
    BB28["Block 28\n0x6069e4\n0x6069e8"]
    BB29["Block 29\n0x606a3c\n0x606a40"]
    BB30["Block 30\n0x6069ec\n0x6069f0"]
    BB31["Block 31\n0x606a44\n0x606a48"]
    BB32["Block 32\n0x6069f4\n0x6069f8"]
    BB33["Block 33\n0x606a4c\n0x606a4c"]
    BB34["Block 34\n0x6069fc\n0x606a00"]
    BB35["Block 35\n0x606a5c\n0x606a7c"]
    BB36["Block 36\n0x606a04\n0x606a08"]
    BB37["Block 37\n0x606a50\n0x606a7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB37
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB37
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB37
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606868 | 0x606894 | 0 | 2 |
| 1 | 0x606a0c | 0x606a7c | 1 | 0 |
| 2 | 0x606898 | 0x6068a8 | 1 | 2 |
| 3 | 0x6068ac | 0x6068d4 | 1 | 1 |
| 4 | 0x6068d8 | 0x6068f0 | 2 | 2 |
| 5 | 0x6068f4 | 0x606900 | 1 | 2 |
| 6 | 0x606904 | 0x606910 | 1 | 2 |
| 7 | 0x606914 | 0x606920 | 1 | 2 |
| 8 | 0x606924 | 0x606930 | 1 | 2 |
| 9 | 0x606934 | 0x606940 | 1 | 2 |
| 10 | 0x606944 | 0x606950 | 1 | 2 |
| 11 | 0x606954 | 0x606960 | 1 | 2 |
| 12 | 0x606964 | 0x606974 | 1 | 2 |
| 13 | 0x606978 | 0x606988 | 1 | 2 |
| 14 | 0x606994 | 0x6069a0 | 10 | 1 |
| 15 | 0x60698c | 0x606990 | 1 | 1 |
| 16 | 0x6069a4 | 0x6069b0 | 2 | 2 |
| 17 | 0x6069b4 | 0x6069b8 | 2 | 2 |
| 18 | 0x6069bc | 0x6069c0 | 1 | 2 |
| 19 | 0x606a14 | 0x606a18 | 1 | 1 |
| 20 | 0x6069c4 | 0x6069c8 | 1 | 2 |
| 21 | 0x606a1c | 0x606a20 | 1 | 1 |
| 22 | 0x6069cc | 0x6069d0 | 1 | 2 |
| 23 | 0x606a24 | 0x606a28 | 1 | 1 |
| 24 | 0x6069d4 | 0x6069d8 | 1 | 2 |
| 25 | 0x606a2c | 0x606a30 | 1 | 1 |
| 26 | 0x6069dc | 0x6069e0 | 1 | 2 |
| 27 | 0x606a34 | 0x606a38 | 1 | 1 |
| 28 | 0x6069e4 | 0x6069e8 | 1 | 2 |
| 29 | 0x606a3c | 0x606a40 | 1 | 1 |
| 30 | 0x6069ec | 0x6069f0 | 1 | 2 |
| 31 | 0x606a44 | 0x606a48 | 1 | 1 |
| 32 | 0x6069f4 | 0x6069f8 | 1 | 2 |
| 33 | 0x606a4c | 0x606a4c | 1 | 1 |
| 34 | 0x6069fc | 0x606a00 | 1 | 2 |
| 35 | 0x606a5c | 0x606a7c | 1 | 0 |
| 36 | 0x606a04 | 0x606a08 | 1 | 1 |
| 37 | 0x606a50 | 0x606a7c | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x606868\n0x606897"]
    BB1["Block 1\n0x606898\n0x6068ab"]
    BB2["Block 2\n0x6068ac\n0x6068d7"]
    BB3["Block 3\n0x6068d8\n0x6068f3"]
    BB4["Block 4\n0x6068f4\n0x606903"]
    BB5["Block 5\n0x606904\n0x606913"]
    BB6["Block 6\n0x606914\n0x606923"]
    BB7["Block 7\n0x606924\n0x606933"]
    BB8["Block 8\n0x606934\n0x606943"]
    BB9["Block 9\n0x606944\n0x606953"]
    BB10["Block 10\n0x606954\n0x606963"]
    BB11["Block 11\n0x606964\n0x606977"]
    BB12["Block 12\n0x606978\n0x60698b"]
    BB13["Block 13\n0x60698c\n0x606993"]
    BB14["Block 14\n0x606994\n0x6069a3"]
    BB15["Block 15\n0x6069a4\n0x6069b3"]
    BB16["Block 16\n0x6069b4\n0x6069bb"]
    BB17["Block 17\n0x6069bc\n0x6069c3"]
    BB18["Block 18\n0x6069c4\n0x6069cb"]
    BB19["Block 19\n0x6069cc\n0x6069d3"]
    BB20["Block 20\n0x6069d4\n0x6069db"]
    BB21["Block 21\n0x6069dc\n0x6069e3"]
    BB22["Block 22\n0x6069e4\n0x6069eb"]
    BB23["Block 23\n0x6069ec\n0x6069f3"]
    BB24["Block 24\n0x6069f4\n0x6069fb"]
    BB25["Block 25\n0x6069fc\n0x606a03"]
    BB26["Block 26\n0x606a04\n0x606a0b"]
    BB27["Block 27\n0x606a0c\n0x606a13"]
    BB28["Block 28\n0x606a14\n0x606a1b"]
    BB29["Block 29\n0x606a1c\n0x606a23"]
    BB30["Block 30\n0x606a24\n0x606a2b"]
    BB31["Block 31\n0x606a2c\n0x606a33"]
    BB32["Block 32\n0x606a34\n0x606a3b"]
    BB33["Block 33\n0x606a3c\n0x606a43"]
    BB34["Block 34\n0x606a44\n0x606a4b"]
    BB35["Block 35\n0x606a4c\n0x606a4f"]
    BB36["Block 36\n0x606a50\n0x606a5b"]
    BB37["Block 37\n0x606a5c\n0x606a5f"]
    BB38["Block 38\n0x606a60\n0x606a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"UNCONDITIONAL JUMP"| BB36
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606868 | 0x606897 | 12 |
| 1 | 0x606898 | 0x6068ab | 5 |
| 2 | 0x6068ac | 0x6068d7 | 11 |
| 3 | 0x6068d8 | 0x6068f3 | 7 |
| 4 | 0x6068f4 | 0x606903 | 4 |
| 5 | 0x606904 | 0x606913 | 4 |
| 6 | 0x606914 | 0x606923 | 4 |
| 7 | 0x606924 | 0x606933 | 4 |
| 8 | 0x606934 | 0x606943 | 4 |
| 9 | 0x606944 | 0x606953 | 4 |
| 10 | 0x606954 | 0x606963 | 4 |
| 11 | 0x606964 | 0x606977 | 5 |
| 12 | 0x606978 | 0x60698b | 5 |
| 13 | 0x60698c | 0x606993 | 2 |
| 14 | 0x606994 | 0x6069a3 | 4 |
| 15 | 0x6069a4 | 0x6069b3 | 4 |
| 16 | 0x6069b4 | 0x6069bb | 2 |
| 17 | 0x6069bc | 0x6069c3 | 2 |
| 18 | 0x6069c4 | 0x6069cb | 2 |
| 19 | 0x6069cc | 0x6069d3 | 2 |
| 20 | 0x6069d4 | 0x6069db | 2 |
| 21 | 0x6069dc | 0x6069e3 | 2 |
| 22 | 0x6069e4 | 0x6069eb | 2 |
| 23 | 0x6069ec | 0x6069f3 | 2 |
| 24 | 0x6069f4 | 0x6069fb | 2 |
| 25 | 0x6069fc | 0x606a03 | 2 |
| 26 | 0x606a04 | 0x606a0b | 2 |
| 27 | 0x606a0c | 0x606a13 | 2 |
| 28 | 0x606a14 | 0x606a1b | 2 |
| 29 | 0x606a1c | 0x606a23 | 2 |
| 30 | 0x606a24 | 0x606a2b | 2 |
| 31 | 0x606a2c | 0x606a33 | 2 |
| 32 | 0x606a34 | 0x606a3b | 2 |
| 33 | 0x606a3c | 0x606a43 | 2 |
| 34 | 0x606a44 | 0x606a4b | 2 |
| 35 | 0x606a4c | 0x606a4f | 1 |
| 36 | 0x606a50 | 0x606a5b | 3 |
| 37 | 0x606a5c | 0x606a5f | 1 |
| 38 | 0x606a60 | 0x606a7f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 4 | 14 |
| 13 | 15 |
| 4 | 16 |
| 2 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 17 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CCopPed * |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606104, 8) |
| call_arg | callee: (ram, 0x606418, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPursuitCop["SetPursuitCop"]
    SetPursuitCop_caller["SetPursuitCop"]
    SetPursuitCop_caller --> SetPursuitCop
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    SetPursuitCop -->|"call"| CanCopJoinPursuit_callee
    ComputePursuitCopToDisplace_callee["ComputePursuitCopToDisplace"]
    SetPursuitCop -->|"call"| ComputePursuitCopToDisplace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPursuitCop` | `CWanted` | `0x320370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanCopJoinPursuit` | `CWanted` | `0x606104` | `0x606890` | No | No |  |
| `ComputePursuitCopToDisplace` | `CWanted` | `0x606418` | `0x6068e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941268` | — | — | DATA | No | Yes |
| `0x32037c` | CWanted::SetPursuitCop | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b70` | — | — | INDIRECTION | No | Yes |
| `0x8d4e98` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

