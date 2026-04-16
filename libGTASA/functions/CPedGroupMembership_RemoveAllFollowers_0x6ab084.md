# Function: `RemoveAllFollowers`

> **Qualified Name:** `CPedGroupMembership::RemoveAllFollowers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab084` |
| **Signature** | `void RemoveAllFollowers(CPedGroupMembership * this, bool bLeaveMissionPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x6ab084` .. `0x6ab1a7` |

## Function Metadata

**Comment:**

PedGroup.cpp:82
DWARF DIE: dad3f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveAllFollowers(CPedGroupMembership * this, bool bLeaveMissionPeds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab084
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void RemoveAllFollowers(CPedGroupMembership * this, bool bLeaveMissionPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:82
   DWARF DIE: dad3f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveAllFollowers(CPedGroupMembership * this, bool
   bLeaveMissionPeds) */

void __thiscall
CPedGroupMembership::RemoveAllFollowers(CPedGroupMembership *this,bool bLeaveMissionPeds)

{
                    /* Unresolved local var: int i@[???] */
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
  if ((this->m_pMembers[0] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[0]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,0);
  }
  if ((this->m_pMembers[1] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[1]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,1);
  }
  if ((this->m_pMembers[2] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[2]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,2);
  }
  if ((this->m_pMembers[3] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[3]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,3);
  }
  if ((this->m_pMembers[4] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[4]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,4);
  }
  if ((this->m_pMembers[5] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[5]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,5);
  }
  if ((this->m_pMembers[6] != (CPed *)0x0) &&
     ((!bLeaveMissionPeds || (this->m_pMembers[6]->CharCreatedBy != '\x02')))) {
    RemoveMember(this,6);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ab094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ab09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6ab09c` | **CBRANCH** | `` | `(ram, 0x6ab0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ab0a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 5 | `0x6ab0a0` | **CBRANCH** | `` | `(ram, 0x6ab0b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ab0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6ab0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ab0a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6ab0ac` | **CBRANCH** | `` | `(ram, 0x6ab0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ab0b8` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x6ab0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6ab0bc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ab0bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ab0c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6ab0c0` | **CBRANCH** | `` | `(ram, 0x6ab0e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ab0c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 17 | `0x6ab0c4` | **CBRANCH** | `` | `(ram, 0x6ab0d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6ab0c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6ab0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ab0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6ab0d0` | **CBRANCH** | `` | `(ram, 0x6ab0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ab0dc` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x6ab0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6ab0e0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ab0e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ab0e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6ab0e4` | **CBRANCH** | `` | `(ram, 0x6ab104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6ab0e8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 29 | `0x6ab0e8` | **CBRANCH** | `` | `(ram, 0x6ab0f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6ab0ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6ab0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ab0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6ab0f4` | **CBRANCH** | `` | `(ram, 0x6ab104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ab100` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 35 | `0x6ab104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6ab104` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ab104` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6ab108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6ab108` | **CBRANCH** | `` | `(ram, 0x6ab128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6ab10c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 41 | `0x6ab10c` | **CBRANCH** | `` | `(ram, 0x6ab11c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ab110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x6ab110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ab114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 45 | `0x6ab118` | **CBRANCH** | `` | `(ram, 0x6ab128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ab124` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 47 | `0x6ab128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6ab128` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ab128` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6ab12c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6ab12c` | **CBRANCH** | `` | `(ram, 0x6ab14c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6ab130` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 53 | `0x6ab130` | **CBRANCH** | `` | `(ram, 0x6ab140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6ab134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x6ab134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ab138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 57 | `0x6ab13c` | **CBRANCH** | `` | `(ram, 0x6ab14c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6ab148` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 59 | `0x6ab14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6ab14c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ab14c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6ab150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6ab150` | **CBRANCH** | `` | `(ram, 0x6ab170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6ab154` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 65 | `0x6ab154` | **CBRANCH** | `` | `(ram, 0x6ab164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ab158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x6ab158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ab15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 69 | `0x6ab160` | **CBRANCH** | `` | `(ram, 0x6ab170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6ab16c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 71 | `0x6ab170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6ab170` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ab170` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6ab174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x6ab174` | **CBRANCH** | `` | `(ram, 0x6ab188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6ab178` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 77 | `0x6ab178` | **CBRANCH** | `` | `(ram, 0x6ab194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6ab17c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6ab17c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ab180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 81 | `0x6ab184` | **CBRANCH** | `` | `(ram, 0x6ab194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6ab190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x6ab1a4` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 84 | `0x6ab1a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 728 | 680 |
| bLeaveMissionPeds | (register, 0x4008, 1) | ? | — | 27 | 192 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| bLeaveMissionPeds | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 21

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab084 | — |
| block_1 | BlockNode | B1 | 0x6ab0a0 | — |
| block_2 | BlockNode | B2 | 0x6ab0a4 | — |
| block_3 | BlockNode | B3 | 0x6ab0b0 | — |
| block_4 | BlockNode | B4 | 0x6ab0bc | — |
| block_5 | BlockNode | B5 | 0x6ab0c4 | — |
| block_6 | BlockNode | B6 | 0x6ab0c8 | — |
| block_7 | BlockNode | B7 | 0x6ab0d4 | — |
| block_8 | BlockNode | B8 | 0x6ab0e0 | — |
| block_9 | BlockNode | B9 | 0x6ab0e8 | — |
| block_10 | BlockNode | B10 | 0x6ab0ec | — |
| block_11 | BlockNode | B11 | 0x6ab0f8 | — |
| block_12 | BlockNode | B12 | 0x6ab104 | — |
| block_13 | BlockNode | B13 | 0x6ab10c | — |
| block_14 | BlockNode | B14 | 0x6ab110 | — |
| block_15 | BlockNode | B15 | 0x6ab11c | — |
| block_16 | BlockNode | B16 | 0x6ab128 | — |
| block_17 | BlockNode | B17 | 0x6ab130 | — |
| block_18 | BlockNode | B18 | 0x6ab134 | — |
| block_19 | BlockNode | B19 | 0x6ab140 | — |
| block_20 | BlockNode | B20 | 0x6ab14c | — |
| block_21 | BlockNode | B21 | 0x6ab154 | — |
| block_22 | BlockNode | B22 | 0x6ab158 | — |
| block_23 | BlockNode | B23 | 0x6ab164 | — |
| block_24 | BlockNode | B24 | 0x6ab170 | — |
| block_25 | BlockNode | B25 | 0x6ab178 | — |
| block_26 | BlockNode | B26 | 0x6ab17c | — |
| block_27 | BlockNode | B27 | 0x6ab194 | — |
| block_28 | BlockNode | B28 | 0x6ab188 | — |
| stmt_0 | StmtNode | load | 0x6ab094 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ab094 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab09c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ab09c | 3 |
| expr_7 | ExprNode | None (ram, 0x6ab0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab0a0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6ab0a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ab0b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ab0a4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab0a4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab0a8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6ab0ac | 9 |
| expr_19 | ExprNode | None (ram, 0x6ab0bc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6ab0b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6ab0bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab0bc | 12 |
| expr_25 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab0bc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab0c0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6ab0c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ab0e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab0c4 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6ab0c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6ab0d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6ab0c8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab0c8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ab0cc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6ab0d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ab0e0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6ab0dc | 22 |
| expr_45 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6ab0e0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab0e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ab0e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ab0e4 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6ab0e4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6ab104, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab0e8 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6ab0e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6ab0f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6ab0ec | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ab0ec | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab0f0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6ab0f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x6ab104, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6ab100 | 34 |
| expr_69 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6ab104 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab104 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab104 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab108 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6ab108 | 39 |
| expr_79 | ExprNode | None (ram, 0x6ab128, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ab10c | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6ab10c | 41 |
| expr_83 | ExprNode | None (ram, 0x6ab11c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6ab110 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ab110 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab114 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6ab118 | 45 |
| expr_91 | ExprNode | None (ram, 0x6ab128, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6ab124 | 46 |
| expr_93 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6ab128 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ab128 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab128 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ab12c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6ab12c | 51 |
| expr_103 | ExprNode | None (ram, 0x6ab14c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ab130 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6ab130 | 53 |
| expr_107 | ExprNode | None (ram, 0x6ab140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6ab134 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ab134 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ab138 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x6ab13c | 57 |
| expr_115 | ExprNode | None (ram, 0x6ab14c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | call | 0x6ab148 | 58 |
| expr_117 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6ab14c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ab14c | 60 |
| expr_121 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ab14c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ab150 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6ab150 | 63 |
| expr_127 | ExprNode | None (ram, 0x6ab170, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ab154 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6ab154 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ab164, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6ab158 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ab158 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ab15c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6ab160 | 69 |
| expr_139 | ExprNode | None (ram, 0x6ab170, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6ab16c | 70 |
| expr_141 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | load | 0x6ab170 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ab170 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ab170 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ab174 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6ab174 | 75 |
| expr_151 | ExprNode | None (ram, 0x6ab188, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ab178 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x6ab178 | 77 |
| expr_155 | ExprNode | None (ram, 0x6ab194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6ab17c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ab17c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ab180 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6ab184 | 81 |
| expr_163 | ExprNode | None (ram, 0x6ab194, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | return | 0x6ab190 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6ab1a4 | 83 |
| expr_167 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_168 | StmtNode | return | 0x6ab1a4 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ab094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6ab09c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ab09c | if ((unique, 0x31600, 1)) goto (ram, 0x6ab0bc, 1) |  | (ram, 0x6ab0bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ab0a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 5 | 0x6ab0a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab0b0, 1) |  | (ram, 0x6ab0b0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6ab0a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6ab0a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 8 | 0x6ab0a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 9 | 0x6ab0ac | if ((register, 0x108, 1)) goto (ram, 0x6ab0bc, 1) |  | (ram, 0x6ab0bc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6ab0b8 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6ab0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6ab0bc | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6ab0bc | (unique, 0xc200, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ab0c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ab0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab0e0, 1) |  | (ram, 0x6ab0e0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6ab0c4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 17 | 0x6ab0c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab0d4, 1) |  | (ram, 0x6ab0d4, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6ab0c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6ab0c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 20 | 0x6ab0cc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 21 | 0x6ab0d0 | if ((register, 0x108, 1)) goto (ram, 0x6ab0e0, 1) |  | (ram, 0x6ab0e0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6ab0dc | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 23 | 0x6ab0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6ab0e0 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ab0e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6ab0e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ab0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab104, 1) |  | (ram, 0x6ab104, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6ab0e8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 29 | 0x6ab0e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab0f8, 1) |  | (ram, 0x6ab0f8, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x6ab0ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6ab0ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 32 | 0x6ab0f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 33 | 0x6ab0f4 | if ((register, 0x108, 1)) goto (ram, 0x6ab104, 1) |  | (ram, 0x6ab104, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6ab100 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 35 | 0x6ab104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6ab104 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6ab104 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6ab108 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ab108 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab128, 1) |  | (ram, 0x6ab128, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6ab10c | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 41 | 0x6ab10c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab11c, 1) |  | (ram, 0x6ab11c, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x6ab110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x6ab110 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 44 | 0x6ab114 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 45 | 0x6ab118 | if ((register, 0x108, 1)) goto (ram, 0x6ab128, 1) |  | (ram, 0x6ab128, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6ab124 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 47 | 0x6ab128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6ab128 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6ab128 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6ab12c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ab12c | if ((unique, 0x31600, 1)) goto (ram, 0x6ab14c, 1) |  | (ram, 0x6ab14c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6ab130 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 53 | 0x6ab130 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab140, 1) |  | (ram, 0x6ab140, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x6ab134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x6ab134 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 56 | 0x6ab138 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 57 | 0x6ab13c | if ((register, 0x108, 1)) goto (ram, 0x6ab14c, 1) |  | (ram, 0x6ab14c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6ab148 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 59 | 0x6ab14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6ab14c | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6ab14c | (unique, 0xc200, 8) = ptradd((unique, 0x10000117, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6ab150 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ab150 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab170, 1) |  | (ram, 0x6ab170, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6ab154 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 65 | 0x6ab154 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab164, 1) |  | (ram, 0x6ab164, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x6ab158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x6ab158 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 68 | 0x6ab15c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 69 | 0x6ab160 | if ((register, 0x108, 1)) goto (ram, 0x6ab170, 1) |  | (ram, 0x6ab170, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6ab16c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 71 | 0x6ab170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6ab170 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6ab170 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6ab174 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ab174 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab188, 1) |  | (ram, 0x6ab188, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x6ab178 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 77 | 0x6ab178 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab194, 1) |  | (ram, 0x6ab194, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x6ab17c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6ab17c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 80 | 0x6ab180 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 81 | 0x6ab184 | if ((register, 0x108, 1)) goto (ram, 0x6ab194, 1) |  | (ram, 0x6ab194, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6ab190 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x6ab1a4 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 84 | 0x6ab1a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab084\n0x6ab09c"]
    BB1["Block 1\n0x6ab0a0\n0x6ab0a0"]
    BB2["Block 2\n0x6ab0a4\n0x6ab0ac"]
    BB3["Block 3\n0x6ab0b0\n0x6ab0b8"]
    BB4["Block 4\n0x6ab0bc\n0x6ab0c0"]
    BB5["Block 5\n0x6ab0c4\n0x6ab0c4"]
    BB6["Block 6\n0x6ab0c8\n0x6ab0d0"]
    BB7["Block 7\n0x6ab0d4\n0x6ab0dc"]
    BB8["Block 8\n0x6ab0e0\n0x6ab0e4"]
    BB9["Block 9\n0x6ab0e8\n0x6ab0e8"]
    BB10["Block 10\n0x6ab0ec\n0x6ab0f4"]
    BB11["Block 11\n0x6ab0f8\n0x6ab100"]
    BB12["Block 12\n0x6ab104\n0x6ab108"]
    BB13["Block 13\n0x6ab10c\n0x6ab10c"]
    BB14["Block 14\n0x6ab110\n0x6ab118"]
    BB15["Block 15\n0x6ab11c\n0x6ab124"]
    BB16["Block 16\n0x6ab128\n0x6ab12c"]
    BB17["Block 17\n0x6ab130\n0x6ab130"]
    BB18["Block 18\n0x6ab134\n0x6ab13c"]
    BB19["Block 19\n0x6ab140\n0x6ab148"]
    BB20["Block 20\n0x6ab14c\n0x6ab150"]
    BB21["Block 21\n0x6ab154\n0x6ab154"]
    BB22["Block 22\n0x6ab158\n0x6ab160"]
    BB23["Block 23\n0x6ab164\n0x6ab16c"]
    BB24["Block 24\n0x6ab170\n0x6ab174"]
    BB25["Block 25\n0x6ab178\n0x6ab178"]
    BB26["Block 26\n0x6ab17c\n0x6ab184"]
    BB27["Block 27\n0x6ab194\n0x6ab1a4"]
    BB28["Block 28\n0x6ab188\n0x6ab190"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab084 | 0x6ab09c | 0 | 2 |
| 1 | 0x6ab0a0 | 0x6ab0a0 | 1 | 2 |
| 2 | 0x6ab0a4 | 0x6ab0ac | 1 | 2 |
| 3 | 0x6ab0b0 | 0x6ab0b8 | 2 | 1 |
| 4 | 0x6ab0bc | 0x6ab0c0 | 3 | 2 |
| 5 | 0x6ab0c4 | 0x6ab0c4 | 1 | 2 |
| 6 | 0x6ab0c8 | 0x6ab0d0 | 1 | 2 |
| 7 | 0x6ab0d4 | 0x6ab0dc | 2 | 1 |
| 8 | 0x6ab0e0 | 0x6ab0e4 | 3 | 2 |
| 9 | 0x6ab0e8 | 0x6ab0e8 | 1 | 2 |
| 10 | 0x6ab0ec | 0x6ab0f4 | 1 | 2 |
| 11 | 0x6ab0f8 | 0x6ab100 | 2 | 1 |
| 12 | 0x6ab104 | 0x6ab108 | 3 | 2 |
| 13 | 0x6ab10c | 0x6ab10c | 1 | 2 |
| 14 | 0x6ab110 | 0x6ab118 | 1 | 2 |
| 15 | 0x6ab11c | 0x6ab124 | 2 | 1 |
| 16 | 0x6ab128 | 0x6ab12c | 3 | 2 |
| 17 | 0x6ab130 | 0x6ab130 | 1 | 2 |
| 18 | 0x6ab134 | 0x6ab13c | 1 | 2 |
| 19 | 0x6ab140 | 0x6ab148 | 2 | 1 |
| 20 | 0x6ab14c | 0x6ab150 | 3 | 2 |
| 21 | 0x6ab154 | 0x6ab154 | 1 | 2 |
| 22 | 0x6ab158 | 0x6ab160 | 1 | 2 |
| 23 | 0x6ab164 | 0x6ab16c | 2 | 1 |
| 24 | 0x6ab170 | 0x6ab174 | 3 | 2 |
| 25 | 0x6ab178 | 0x6ab178 | 1 | 2 |
| 26 | 0x6ab17c | 0x6ab184 | 1 | 2 |
| 27 | 0x6ab194 | 0x6ab1a4 | 2 | 0 |
| 28 | 0x6ab188 | 0x6ab190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab084\n0x6ab09f"]
    BB1["Block 1\n0x6ab0a0\n0x6ab0a3"]
    BB2["Block 2\n0x6ab0a4\n0x6ab0af"]
    BB3["Block 3\n0x6ab0b0\n0x6ab0bb"]
    BB4["Block 4\n0x6ab0bc\n0x6ab0c3"]
    BB5["Block 5\n0x6ab0c4\n0x6ab0c7"]
    BB6["Block 6\n0x6ab0c8\n0x6ab0d3"]
    BB7["Block 7\n0x6ab0d4\n0x6ab0df"]
    BB8["Block 8\n0x6ab0e0\n0x6ab0e7"]
    BB9["Block 9\n0x6ab0e8\n0x6ab0eb"]
    BB10["Block 10\n0x6ab0ec\n0x6ab0f7"]
    BB11["Block 11\n0x6ab0f8\n0x6ab103"]
    BB12["Block 12\n0x6ab104\n0x6ab10b"]
    BB13["Block 13\n0x6ab10c\n0x6ab10f"]
    BB14["Block 14\n0x6ab110\n0x6ab11b"]
    BB15["Block 15\n0x6ab11c\n0x6ab127"]
    BB16["Block 16\n0x6ab128\n0x6ab12f"]
    BB17["Block 17\n0x6ab130\n0x6ab133"]
    BB18["Block 18\n0x6ab134\n0x6ab13f"]
    BB19["Block 19\n0x6ab140\n0x6ab14b"]
    BB20["Block 20\n0x6ab14c\n0x6ab153"]
    BB21["Block 21\n0x6ab154\n0x6ab157"]
    BB22["Block 22\n0x6ab158\n0x6ab163"]
    BB23["Block 23\n0x6ab164\n0x6ab16f"]
    BB24["Block 24\n0x6ab170\n0x6ab177"]
    BB25["Block 25\n0x6ab178\n0x6ab17b"]
    BB26["Block 26\n0x6ab17c\n0x6ab187"]
    BB27["Block 27\n0x6ab188\n0x6ab193"]
    BB28["Block 28\n0x6ab194\n0x6ab1a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab084 | 0x6ab09f | 7 |
| 1 | 0x6ab0a0 | 0x6ab0a3 | 1 |
| 2 | 0x6ab0a4 | 0x6ab0af | 3 |
| 3 | 0x6ab0b0 | 0x6ab0bb | 3 |
| 4 | 0x6ab0bc | 0x6ab0c3 | 2 |
| 5 | 0x6ab0c4 | 0x6ab0c7 | 1 |
| 6 | 0x6ab0c8 | 0x6ab0d3 | 3 |
| 7 | 0x6ab0d4 | 0x6ab0df | 3 |
| 8 | 0x6ab0e0 | 0x6ab0e7 | 2 |
| 9 | 0x6ab0e8 | 0x6ab0eb | 1 |
| 10 | 0x6ab0ec | 0x6ab0f7 | 3 |
| 11 | 0x6ab0f8 | 0x6ab103 | 3 |
| 12 | 0x6ab104 | 0x6ab10b | 2 |
| 13 | 0x6ab10c | 0x6ab10f | 1 |
| 14 | 0x6ab110 | 0x6ab11b | 3 |
| 15 | 0x6ab11c | 0x6ab127 | 3 |
| 16 | 0x6ab128 | 0x6ab12f | 2 |
| 17 | 0x6ab130 | 0x6ab133 | 1 |
| 18 | 0x6ab134 | 0x6ab13f | 3 |
| 19 | 0x6ab140 | 0x6ab14b | 3 |
| 20 | 0x6ab14c | 0x6ab153 | 2 |
| 21 | 0x6ab154 | 0x6ab157 | 1 |
| 22 | 0x6ab158 | 0x6ab163 | 3 |
| 23 | 0x6ab164 | 0x6ab16f | 3 |
| 24 | 0x6ab170 | 0x6ab177 | 2 |
| 25 | 0x6ab178 | 0x6ab17b | 1 |
| 26 | 0x6ab17c | 0x6ab187 | 3 |
| 27 | 0x6ab188 | 0x6ab193 | 3 |
| 28 | 0x6ab194 | 0x6ab1a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | bLeaveMissionPeds | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllFollowers["RemoveAllFollowers"]
    RemoveAllFollowers_caller["RemoveAllFollowers"]
    RemoveAllFollowers_caller --> RemoveAllFollowers
    RemoveAllFollowersFromGroup_caller["RemoveAllFollowersFromGroup"]
    RemoveAllFollowersFromGroup_caller --> RemoveAllFollowers
    RemoveAllFollowers_caller["RemoveAllFollowers"]
    RemoveAllFollowers_caller --> RemoveAllFollowers
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveAllFollowers -->|"call"| RemoveMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllFollowers` | `CPedGroup` | `0x6b1cfc` |
| `RemoveAllFollowersFromGroup` | `CPedGroups` | `0x6b24a8` |
| `RemoveAllFollowers` | `CPedGroupMembership` | `0x328e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab0b8` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab0dc` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab100` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab124` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab148` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab16c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab1a4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457e8` | — | — | DATA | No | Yes |
| `0x328e7c` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d3f0` | — | — | INDIRECTION | No | Yes |
| `0x8e4568` | — | — | DATA | No | Yes |
| `0x6b1d04` | CPedGroup::RemoveAllFollowers | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b24d4` | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

