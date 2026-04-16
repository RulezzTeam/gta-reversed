# Function: `CanVehicleBeDamaged`

> **Qualified Name:** `CVehicle::CanVehicleBeDamaged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7754` |
| **Signature** | `Bool8 CanVehicleBeDamaged(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7a7754` .. `0x7a7847` |

## Function Metadata

**Comment:**

Vehicle.cpp:2079
DWARF DIE: 11bc8d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 CanVehicleBeDamaged(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a7754
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 CanVehicleBeDamaged(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CanPhysicalBeDamaged @ 0x31a810 | CPhysical
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: Bool8 * | Bool8
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2079
   DWARF DIE: 11bc8d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 CanVehicleBeDamaged(CVehicle * this, CEntity * pInflictor,
   eWeaponType WeaponUsed, Bool8 * pBeingShotAt) */

Bool8 __thiscall
CVehicle::CanVehicleBeDamaged
          (CVehicle *this,CEntity *pInflictor,eWeaponType WeaponUsed,Bool8 *pBeingShotAt)

{
  Bool8 BVar1;
  CPlayerPed *pCVar2;
  CVehicle *pCVar3;
  
  if (((byte)(this->m_nVehicleFlags).field_0x2 >> 5 & 1) != 0) {
    if ((((7 < (byte)(this->super_CPhysical).super_CEntity.m_info) &&
         (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 6 & 1) != 0)) &&
        (pCVar2 = FindPlayerPed(-1), pCVar2 != (CPlayerPed *)pInflictor)) &&
       (pCVar3 = FindPlayerVehicle(-1,false), pCVar3 != (CVehicle *)pInflictor)) {
      return '\0';
    }
    pCVar2 = FindPlayerPed(-1);
    if (((pCVar2 == (CPlayerPed *)0x0) ||
        (pCVar2 = FindPlayerPed(-1), pCVar2 != (CPlayerPed *)pInflictor)) ||
       (pCVar2 = FindPlayerPed(-1),
       (CVehicle *)(pCVar2->super_CPed).super_CPhysical.m_pAttachToEntity != this)) {
      *pBeingShotAt = '\0';
      BVar1 = CPhysical::CanPhysicalBeDamaged(&this->super_CPhysical,WeaponUsed,pBeingShotAt);
      if ((BVar1 != '\0') &&
         (((*pBeingShotAt == '\0' || (7 < (byte)(this->super_CPhysical).super_CEntity.m_info)) ||
          (250.0 <= this->m_nHealth)))) {
        return '\x01';
      }
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a7768` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a7768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a7778` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7a7778` | **CBRANCH** | `` | `(ram, 0x7a782c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a7778` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000130, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7a7778` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005d, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x7a7778` | **CAST** | `(unique, 0x10000130, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x7a777c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x7a777c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a777c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a777c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a7780` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x10000131, 1)` | Unsigned integer less-than (<) |
| 13 | `0x7a7780` | **CAST** | `(unique, 0x10000131, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x7a7784` | **CBRANCH** | `` | `(ram, 0x7a77b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a7788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7a7788` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a7788` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000008d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a7788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a778c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7a778c` | **CBRANCH** | `` | `(ram, 0x7a77b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7a778c` | **INT_RIGHT** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000132, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x7a778c` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x1000005f, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x7a778c` | **CAST** | `(unique, 0x10000132, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x7a7794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x7a7798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000133, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7a7798` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x7a779c` | **CBRANCH** | `` | `(ram, 0x7a77b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a77a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 29 | `0x7a77ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000013b, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7a77ac` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x7a77b4` | **CBRANCH** | `` | `(ram, 0x7a7838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a77bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x7a77c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x7a77c0` | **CBRANCH** | `` | `(ram, 0x7a77e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a77c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x7a77cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000143, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7a77cc` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x7a77d0` | **CBRANCH** | `` | `(ram, 0x7a77e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7a77d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 40 | `0x7a77dc` | **LOAD** | `(unique, 0x1000014b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7a77dc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a77dc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a77dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a77dc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 45 | `0x7a77e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 46 | `0x7a77e4` | **CBRANCH** | `` | `(ram, 0x7a782c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a77f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x7a77f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a810, 8), (unique, 0x10000153, 8), (register, 0x4010, 4), (...` | Direct function call |
| 49 | `0x7a77f8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a7800` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x7a7800` | **CBRANCH** | `` | `(ram, 0x7a782c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7a7804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 53 | `0x7a7808` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x7a7808` | **CBRANCH** | `` | `(ram, 0x7a7834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a780c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x7a780c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a780c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a780c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a7814` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x1000015b, 1)` | Unsigned integer less-than (<) |
| 60 | `0x7a7814` | **CBRANCH** | `` | `(ram, 0x7a7834, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7a7814` | **CAST** | `(unique, 0x1000015b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x7a781c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7a781c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a7824` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 65 | `0x7a7828` | **CBRANCH** | `` | `(ram, 0x7a7834, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7a7844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x7a7844` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7a7844` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x7a7844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x7a7844` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x7a7844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 67 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 98 | 103 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 112 | 689 | 577 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 77 | 82 | 5 |
| pInflictor | (register, 0x4008, 8) | ? | — | 719 | 721 | 2 |
| pBeingShotAt | (register, 0x4018, 8) | ? | — | 131 | 139 | 8 |
| BVar1 | (register, 0x4000, 1) | ? | — | 133 | 136 | 3 |
| WeaponUsed | (register, 0x4010, 4) | ? | — | 133 | 133 | 0 |
| this | (register, 0x4000, 8) | ? | — | 119 | 723 | 604 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInflictor | CEntity * | 1 |
| pBeingShotAt | Bool8 * | 1 |
| WeaponUsed | eWeaponType | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a7754 | — |
| block_1 | BlockNode | B1 | 0x7a777c | — |
| block_2 | BlockNode | B2 | 0x7a7788 | — |
| block_3 | BlockNode | B3 | 0x7a7790 | — |
| block_4 | BlockNode | B4 | 0x7a77a0 | — |
| block_5 | BlockNode | B5 | 0x7a7838 | — |
| block_6 | BlockNode | B6 | 0x7a77b8 | — |
| block_7 | BlockNode | B7 | 0x7a77c4 | — |
| block_8 | BlockNode | B8 | 0x7a77d4 | — |
| block_9 | BlockNode | B9 | 0x7a77e8 | — |
| block_10 | BlockNode | B10 | 0x7a7804 | — |
| block_11 | BlockNode | B11 | 0x7a780c | — |
| block_12 | BlockNode | B12 | 0x7a7818 | — |
| block_13 | BlockNode | B13 | 0x7a7834 | — |
| block_14 | BlockNode | B14 | 0x7a782c | — |
| stmt_0 | StmtNode | load | 0x7a7768 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a7768 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a7768 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a7778 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7a7778 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a782c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a7778 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000130, 1), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a7778 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005d, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a7778 | 7 |
| expr_15 | ExprNode | (unique, 0x10000130, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a777c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a777c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a777c | 10 |
| expr_21 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a777c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x5a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a7780 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x10000131, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a7780 | 13 |
| expr_27 | ExprNode | (unique, 0x10000131, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7a7784 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a77b8, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a7788 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a7788 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a7788 | 17 |
| expr_35 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000008d, 8), (const, 0x64, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a7788 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a778c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7a778c | 20 |
| expr_41 | ExprNode | None (ram, 0x7a77b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a778c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x10000132, 1), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a778c | 22 |
| expr_45 | ExprNode | (unique, 0x10000060, 1) (unique, 0x1000005f, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a778c | 23 |
| expr_47 | ExprNode | (unique, 0x10000132, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7a7794 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a7798 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000133, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a7798 | 26 |
| expr_53 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7a779c | 27 |
| expr_55 | ExprNode | None (ram, 0x7a77b8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7a77a8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_58 | StmtNode | assignment | 0x7a77ac | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a77ac | 30 |
| expr_61 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7a77b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x7a7838, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x7a77bc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a77c0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7a77c0 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a77e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7a77c8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a77cc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000143, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a77cc | 37 |
| expr_75 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7a77d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x7a77e8, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7a77d8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7a77dc | 40 |
| expr_81 | ExprNode | (unique, 0x1000014b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a77dc | 41 |
| expr_83 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a77dc | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a77dc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x150, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a77dc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a77e0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7a77e4 | 46 |
| expr_93 | ExprNode | None (ram, 0x7a782c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | store | 0x7a77f4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x7a77f8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x31a810, 8), (unique, 0x10000153, 8), (register,... | — | — |
| stmt_98 | StmtNode | assignment | 0x7a77f8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a7800 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7a7800 | 51 |
| expr_103 | ExprNode | None (ram, 0x7a782c, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7a7804 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a7808 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x7a7808 | 54 |
| expr_109 | ExprNode | None (ram, 0x7a7834, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | load | 0x7a780c | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a780c | 56 |
| expr_113 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a780c | 57 |
| expr_115 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a780c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x5a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a7814 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x7a7814 | 60 |
| expr_121 | ExprNode | None (ram, 0x7a7834, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a7814 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7a781c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a781c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a7824 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (const, 0x437a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7a7828 | 65 |
| expr_131 | ExprNode | None (ram, 0x7a7834, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | return | 0x7a7844 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a7844 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a7844 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | return | 0x7a7844 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a7844 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x7a7844 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a7768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a7768 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x7a7768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x2, 8) | inferred |
| 3 | 0x7a7778 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7a7778 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a782c, 1) |  | (ram, 0x7a782c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7a7778 | (unique, 0x1000005d, 1) = int_right((unique, 0x10000130, 1), (const, 0x5, 4)) | (unique, 0x1000005d, 1) | (unique, 0x10000130, 1), (const, 0x5, 4) | inferred |
| 6 | 0x7a7778 | (unique, 0x1000005e, 1) = int_and((unique, 0x1000005d, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000005d, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7a7778 | (unique, 0x10000130, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000130, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x7a777c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x7a777c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a777c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a777c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x5a, 8) | inferred |
| 12 | 0x7a7780 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x10000131, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x10000131, 1) | inferred |
| 13 | 0x7a7780 | (unique, 0x10000131, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000131, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7a7784 | if ((register, 0x105, 1)) goto (ram, 0x7a77b8, 1) |  | (ram, 0x7a77b8, 1), (register, 0x105, 1) | inferred |
| 15 | 0x7a7788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7a7788 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a7788 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x64, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000008d, 8), (const, 0x64, 8) | inferred |
| 18 | 0x7a7788 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x2, 8) | inferred |
| 19 | 0x7a778c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7a778c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a77b8, 1) |  | (ram, 0x7a77b8, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x7a778c | (unique, 0x1000005f, 1) = int_right((unique, 0x10000132, 1), (const, 0x6, 4)) | (unique, 0x1000005f, 1) | (unique, 0x10000132, 1), (const, 0x6, 4) | inferred |
| 22 | 0x7a778c | (unique, 0x10000060, 1) = int_and((unique, 0x1000005f, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x1000005f, 1), (const, 0x1, 1) | inferred |
| 23 | 0x7a778c | (unique, 0x10000132, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000132, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x7a7794 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x7a7798 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000133, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000133, 8) | inferred |
| 26 | 0x7a7798 | (unique, 0x10000133, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x7a779c | if ((register, 0x108, 1)) goto (ram, 0x7a77b8, 1) |  | (ram, 0x7a77b8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7a77a8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 29 | 0x7a77ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x1000013b, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000013b, 8) | inferred |
| 30 | 0x7a77ac | (unique, 0x1000013b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x7a77b4 | if ((register, 0x108, 1)) goto (ram, 0x7a7838, 1) |  | (ram, 0x7a7838, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7a77bc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 33 | 0x7a77c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a77c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a77e8, 1) |  | (ram, 0x7a77e8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7a77c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x7a77cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000143, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000143, 8) | inferred |
| 37 | 0x7a77cc | (unique, 0x10000143, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x7a77d0 | if ((register, 0x108, 1)) goto (ram, 0x7a77e8, 1) |  | (ram, 0x7a77e8, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7a77d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 40 | 0x7a77dc | (unique, 0x1000014b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7a77dc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a77dc | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a77dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x150, 8) | inferred |
| 44 | 0x7a77dc | (register, 0x4040, 8) = cast((unique, 0x1000014b, 8)) | (register, 0x4040, 8) | (unique, 0x1000014b, 8) | inferred |
| 45 | 0x7a77e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x7a77e4 | if ((register, 0x108, 1)) goto (ram, 0x7a782c, 1) |  | (ram, 0x7a782c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7a77f4 | *((register, 0x4018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | exact |
| 48 | 0x7a77f8 | (register, 0x4000, 1) = (ram, 0x31a810, 8)((unique, 0x10000153, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31a810, 8), (unique, 0x10000153, 8), (register, 0x4010, 4),... | inferred |
| 49 | 0x7a77f8 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7a7800 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 51 | 0x7a7800 | if ((unique, 0x31500, 1)) goto (ram, 0x7a782c, 1) |  | (ram, 0x7a782c, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x7a7804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 53 | 0x7a7808 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x7a7808 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7834, 1) |  | (ram, 0x7a7834, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x7a780c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x7a780c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a780c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7a780c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x5a, 8) | inferred |
| 59 | 0x7a7814 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x1000015b, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x1000015b, 1) | inferred |
| 60 | 0x7a7814 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a7834, 1) |  | (ram, 0x7a7834, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x7a7814 | (unique, 0x1000015b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000015b, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x7a781c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7a781c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 64 | 0x7a7824 | (register, 0x100, 1) = float_lessequal((const, 0x437a0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x437a0000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x7a7828 | if ((register, 0x100, 1)) goto (ram, 0x7a7834, 1) |  | (ram, 0x7a7834, 1), (register, 0x100, 1) | inferred |
| 66 | 0x7a7844 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x7a7844 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x7a7844 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x7a7844 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x7a7844 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x7a7844 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7754\n0x7a7778"]
    BB1["Block 1\n0x7a777c\n0x7a7784"]
    BB2["Block 2\n0x7a7788\n0x7a778c"]
    BB3["Block 3\n0x7a7790\n0x7a779c"]
    BB4["Block 4\n0x7a77a0\n0x7a77b4"]
    BB5["Block 5\n0x7a7838\n0x7a7844"]
    BB6["Block 6\n0x7a77b8\n0x7a77c0"]
    BB7["Block 7\n0x7a77c4\n0x7a77d0"]
    BB8["Block 8\n0x7a77d4\n0x7a77e4"]
    BB9["Block 9\n0x7a77e8\n0x7a7800"]
    BB10["Block 10\n0x7a7804\n0x7a7808"]
    BB11["Block 11\n0x7a780c\n0x7a7814"]
    BB12["Block 12\n0x7a7818\n0x7a7828"]
    BB13["Block 13\n0x7a7834\n0x7a7844"]
    BB14["Block 14\n0x7a782c\n0x7a7844"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7754 | 0x7a7778 | 0 | 2 |
| 1 | 0x7a777c | 0x7a7784 | 1 | 2 |
| 2 | 0x7a7788 | 0x7a778c | 1 | 2 |
| 3 | 0x7a7790 | 0x7a779c | 1 | 2 |
| 4 | 0x7a77a0 | 0x7a77b4 | 1 | 2 |
| 5 | 0x7a7838 | 0x7a7844 | 1 | 0 |
| 6 | 0x7a77b8 | 0x7a77c0 | 4 | 2 |
| 7 | 0x7a77c4 | 0x7a77d0 | 1 | 2 |
| 8 | 0x7a77d4 | 0x7a77e4 | 1 | 2 |
| 9 | 0x7a77e8 | 0x7a7800 | 3 | 2 |
| 10 | 0x7a7804 | 0x7a7808 | 1 | 2 |
| 11 | 0x7a780c | 0x7a7814 | 1 | 2 |
| 12 | 0x7a7818 | 0x7a7828 | 1 | 2 |
| 13 | 0x7a7834 | 0x7a7844 | 3 | 0 |
| 14 | 0x7a782c | 0x7a7844 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7754\n0x7a777b"]
    BB1["Block 1\n0x7a777c\n0x7a7787"]
    BB2["Block 2\n0x7a7788\n0x7a778f"]
    BB3["Block 3\n0x7a7790\n0x7a779f"]
    BB4["Block 4\n0x7a77a0\n0x7a77b7"]
    BB5["Block 5\n0x7a77b8\n0x7a77c3"]
    BB6["Block 6\n0x7a77c4\n0x7a77d3"]
    BB7["Block 7\n0x7a77d4\n0x7a77e7"]
    BB8["Block 8\n0x7a77e8\n0x7a7803"]
    BB9["Block 9\n0x7a7804\n0x7a780b"]
    BB10["Block 10\n0x7a780c\n0x7a7817"]
    BB11["Block 11\n0x7a7818\n0x7a782b"]
    BB12["Block 12\n0x7a782c\n0x7a7833"]
    BB13["Block 13\n0x7a7834\n0x7a7837"]
    BB14["Block 14\n0x7a7838\n0x7a7847"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a7754 | 0x7a777b | 10 |
| 1 | 0x7a777c | 0x7a7787 | 3 |
| 2 | 0x7a7788 | 0x7a778f | 2 |
| 3 | 0x7a7790 | 0x7a779f | 4 |
| 4 | 0x7a77a0 | 0x7a77b7 | 6 |
| 5 | 0x7a77b8 | 0x7a77c3 | 3 |
| 6 | 0x7a77c4 | 0x7a77d3 | 4 |
| 7 | 0x7a77d4 | 0x7a77e7 | 5 |
| 8 | 0x7a77e8 | 0x7a7803 | 7 |
| 9 | 0x7a7804 | 0x7a780b | 2 |
| 10 | 0x7a780c | 0x7a7817 | 3 |
| 11 | 0x7a7818 | 0x7a782b | 5 |
| 12 | 0x7a782c | 0x7a7833 | 2 |
| 13 | 0x7a7834 | 0x7a7837 | 1 |
| 14 | 0x7a7838 | 0x7a7847 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInflictor | CEntity * |
| parameter | pBeingShotAt | Bool8 * |
| parameter | WeaponUsed | eWeaponType |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31a810, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanVehicleBeDamaged["CanVehicleBeDamaged"]
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> CanVehicleBeDamaged
    CanVehicleBeDamaged_caller["CanVehicleBeDamaged"]
    CanVehicleBeDamaged_caller --> CanVehicleBeDamaged
    FindPlayerPed_callee["FindPlayerPed"]
    CanVehicleBeDamaged -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    CanVehicleBeDamaged -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CanVehicleBeDamaged -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CanVehicleBeDamaged -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CanVehicleBeDamaged -->|"call"| FindPlayerPed_callee
    CanPhysicalBeDamaged_callee["CanPhysicalBeDamaged"]
    CanVehicleBeDamaged -->|"call"| CanPhysicalBeDamaged_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `CanVehicleBeDamaged` | `CVehicle` | `0x32cc10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a7794` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a77a8` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a77bc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a77c8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a77d8` | No | Yes | FindPlayerPed |
| `CanPhysicalBeDamaged` | `CPhysical` | `0x31a810` | `0x7a77f8` | No | Yes | CanPhysicalBeDamaged |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476b8` | — | — | DATA | No | Yes |
| `0x32cc1c` | CVehicle::CanVehicleBeDamaged | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885868` | — | — | INDIRECTION | No | Yes |
| `0x906a48` | — | — | DATA | No | Yes |
| `0x7a788c` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::CanVehicleBeDamaged | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
