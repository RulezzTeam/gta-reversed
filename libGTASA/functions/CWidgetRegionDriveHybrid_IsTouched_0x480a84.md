# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionDriveHybrid::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480a84` |
| **Signature** | `bool IsTouched(CWidgetRegionDriveHybrid * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionDriveHybrid` |
| **Class** | `CWidgetRegionDriveHybrid` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x480a84` .. `0x480b5f` |

## Function Metadata

**Comment:**

WidgetRegionDriveHybrid.cpp:69
DWARF DIE: 3c8fd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetRegionDriveHybrid * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480a84
 * Qualified namespace: CWidgetRegionDriveHybrid
 * Class / struct (namespace): CWidgetRegionDriveHybrid
 * Signature: bool IsTouched(CWidgetRegionDriveHybrid * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionDriveHybrid.cpp:69
   DWARF DIE: 3c8fd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionDriveHybrid * this, CVector2D * pVecOut) */

bool __thiscall
CWidgetRegionDriveHybrid::IsTouched(CWidgetRegionDriveHybrid *this,CVector2D *pVecOut)

{
  CWidget *pCVar1;
  bool bVar2;
  uint uVar3;
  CVehicle *pCVar4;
  CPad *pCVar5;
  
  pCVar4 = FindPlayerVehicle(-1,false);
  if (((pCVar4 == (CVehicle *)0x0) && (pCVar5 = CPad::GetPad(0), pCVar5->bHasJetPack == '\0')) &&
     (pCVar5 = CPad::GetPad(0), pCVar5->bTrainPassenger == '\0')) {
    CWidget::SetEnabled((CWidget *)this,false);
  }
  else {
    bVar2 = CWidget::IsTouched((CWidget *)this,pVecOut);
    pCVar1 = CTouchInterface::m_pWidgets[3];
                    /* Begin: lexical_block_0
                       Unresolved local var: CWidget * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (((bVar2) &&
        (((CTouchInterface::m_pWidgets[3] == (CWidget *)0x0 ||
          (bVar2 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[3]), !bVar2)) ||
         (uVar3 = (*pCVar1->_vptr_CWidget[0x14])(pCVar1,0), (uVar3 & 1) == 0)))) &&
       (((pCVar1 = CTouchInterface::m_pWidgets[4], CTouchInterface::m_pWidgets[4] == (CWidget *)0x0
         || (bVar2 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[4]), !bVar2)) ||
        (uVar3 = (*pCVar1->_vptr_CWidget[0x14])(pCVar1,0), (uVar3 & 1) == 0)))) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x480aa0` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x480aa0` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x480aa4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x480aa4` | **CBRANCH** | `` | `(ram, 0x480ac4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x480aa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x480aa8` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x480aa8` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x480aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x480aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x480ab0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x480ab0` | **CBRANCH** | `` | `(ram, 0x480ac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x480ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 13 | `0x480ab8` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x480ab8` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x480abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x480abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x147, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x480ac0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x480ac0` | **CBRANCH** | `` | `(ram, 0x480b4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x480ac4` | **MULTIEQUAL** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x480ac4` | **MULTIEQUAL** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x480acc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x10000094, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x480acc` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x480acc` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x480acc` | **COPY** | `(unique, 0x10000084, 8)` | `(ram, 0x9d2028, 8)` | Direct copy/assignment of a value |
| 25 | `0x480acc` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x480ad0` | **CBRANCH** | `` | `(ram, 0x480b34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x480ae0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x480ae0` | **CBRANCH** | `` | `(ram, 0x480b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x480ae8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2028, 8)` | Direct function call |
| 30 | `0x480ae8` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x480ae8` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x480aec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x480aec` | **CBRANCH** | `` | `(ram, 0x480b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x480af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 35 | `0x480af0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x480afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x480afc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x480b00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000084, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x480b00` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x480b00` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x480b04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x480b04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x480b04` | **CBRANCH** | `` | `(ram, 0x480b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x480b08` | **MULTIEQUAL** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x480b08` | **MULTIEQUAL** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x480b08` | **COPY** | `(unique, 0x1000008c, 8)` | `(ram, 0x9d2030, 8)` | Direct copy/assignment of a value |
| 47 | `0x480b0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x480b0c` | **CBRANCH** | `` | `(ram, 0x480b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x480b14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2030, 8)` | Direct function call |
| 50 | `0x480b14` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x480b14` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x480b18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 53 | `0x480b18` | **CBRANCH** | `` | `(ram, 0x480b3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x480b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 55 | `0x480b1c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x480b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x480b28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x480b2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x1000008c, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x480b2c` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x480b2c` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x480b30` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x480b30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x480b30` | **CBRANCH** | `` | `(ram, 0x480b3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x480b3c` | **MULTIEQUAL** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x480b3c` | **MULTIEQUAL** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x480b40` | **MULTIEQUAL** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x480b40` | **MULTIEQUAL** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x480b48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x480b48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x480b48` | **COPY** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8)` | Direct copy/assignment of a value |
| 71 | `0x480b48` | **COPY** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8)` | Direct copy/assignment of a value |
| 72 | `0x480b48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x480b48` | **COPY** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8)` | Direct copy/assignment of a value |
| 74 | `0x480b48` | **COPY** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8)` | Direct copy/assignment of a value |
| 75 | `0x480b48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x480b54` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x1000009c, 8), (const, 0x0, 1)` | Direct function call |
| 77 | `0x480b54` | **INDIRECT** | `(ram, 0x9d2028, 8)` | `(ram, 0x9d2028, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x480b54` | **INDIRECT** | `(ram, 0x9d2030, 8)` | `(ram, 0x9d2030, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x480b54` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x480b5c` | **BRANCH** | `` | `(ram, 0x480b40, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 62 | 65 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| pCVar1 | (unique, 0x10000084, 8) | ? | — | 76 | 457 | 381 |
| pCVar1 | (unique, 0x1000008c, 8) | ? | — | 102 | 458 | 356 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |
| this | (register, 0x4000, 8) | ? | — | 459 | 460 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 76 | 78 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 102 | 104 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 29 | 451 | 422 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 38 | 452 | 414 |
| pVecOut | (register, 0x4008, 8) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionDriveHybrid * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480a84 | — |
| block_1 | BlockNode | B1 | 0x480aa8 | — |
| block_2 | BlockNode | B2 | 0x480ab4 | — |
| block_3 | BlockNode | B3 | 0x480ac4 | — |
| block_4 | BlockNode | B4 | 0x480ad4 | — |
| block_5 | BlockNode | B5 | 0x480ae4 | — |
| block_6 | BlockNode | B6 | 0x480af0 | — |
| block_7 | BlockNode | B7 | 0x480b08 | — |
| block_8 | BlockNode | B8 | 0x480b10 | — |
| block_9 | BlockNode | B9 | 0x480b1c | — |
| block_10 | BlockNode | B10 | 0x480b3c | — |
| block_11 | BlockNode | B11 | 0x480b4c | — |
| block_12 | BlockNode | B12 | 0x480b40 | — |
| stmt_0 | StmtNode | call | 0x480aa0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x480aa0 | 1 |
| expr_3 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x480aa0 | 2 |
| expr_5 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x480aa4 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x480aa4 | 4 |
| expr_9 | ExprNode | None (ram, 0x480ac4, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | call | 0x480aa8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x480aa8 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x480aa8 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x480aac | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x480aac | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x480ab0 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x480ab0 | 11 |
| expr_23 | ExprNode | None (ram, 0x480ac4, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | call | 0x480ab8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x480ab8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x480ab8 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | load | 0x480abc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x480abc | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x147, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x480ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x480ac0 | 18 |
| expr_37 | ExprNode | None (ram, 0x480b4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x480ac4 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x480ac4 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8) | — | — |
| stmt_42 | StmtNode | call | 0x480acc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x10000094, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x480acc | 22 |
| expr_45 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x480acc | 23 |
| expr_47 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x480acc | 24 |
| expr_49 | ExprNode | (unique, 0x10000084, 8) (ram, 0x9d2028, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x480acc | 25 |
| expr_51 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x480ad0 | 26 |
| expr_53 | ExprNode | None (ram, 0x480b34, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x480ae0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2028, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x480ae0 | 28 |
| expr_57 | ExprNode | None (ram, 0x480b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x480ae8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2028, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x480ae8 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x480ae8 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x480aec | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x480aec | 33 |
| expr_67 | ExprNode | None (ram, 0x480b08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x480af0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x480af0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x480afc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x480afc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x480b00 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x10000084, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x480b00 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x480b00 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x480b04 | 41 |
| expr_83 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x480b04 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x480b04 | 43 |
| expr_87 | ExprNode | None (ram, 0x480b34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x480b08 | 44 |
| expr_89 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x480b08 | 45 |
| expr_91 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x480b08 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008c, 8) (ram, 0x9d2030, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x480b0c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2030, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x480b0c | 48 |
| expr_97 | ExprNode | None (ram, 0x480b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x480b14 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2030, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x480b14 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x480b14 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x480b18 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x480b18 | 53 |
| expr_107 | ExprNode | None (ram, 0x480b3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x480b1c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x480b1c | 55 |
| expr_111 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x480b28 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x480b28 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x480b2c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x1000008c, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x480b2c | 59 |
| expr_119 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x480b2c | 60 |
| expr_121 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x480b30 | 61 |
| expr_123 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x480b30 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x480b30 | 63 |
| expr_127 | ExprNode | None (ram, 0x480b3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x480b3c | 64 |
| expr_129 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x480b3c | 65 |
| expr_131 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x480b40 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x480b40 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)... | — | — |
| stmt_136 | StmtNode | return | 0x480b48 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x480b48 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x480b48 | 70 |
| expr_141 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x480b48 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x480b48 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x480b48 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x480b48 | 74 |
| expr_149 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8) | — | — |
| stmt_150 | StmtNode | return | 0x480b48 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | call | 0x480b54 | 76 |
| expr_153 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x1000009c, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x480b54 | 77 |
| expr_155 | ExprNode | (ram, 0x9d2028, 8) (ram, 0x9d2028, 8), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x480b54 | 78 |
| expr_157 | ExprNode | (ram, 0x9d2030, 8) (ram, 0x9d2030, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x480b54 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x480b5c | 80 |
| expr_161 | ExprNode | None (ram, 0x480b40, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480aa0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x480aa0 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x19, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x19, 4) | inferred |
| 2 | 0x480aa0 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x19, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x19, 4) | inferred |
| 3 | 0x480aa4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x480aa4 | if ((unique, 0x31400, 1)) goto (ram, 0x480ac4, 1) |  | (ram, 0x480ac4, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x480aa8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 6 | 0x480aa8 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x1d, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x1d, 4) | inferred |
| 7 | 0x480aa8 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x1d, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x480aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x480aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 10 | 0x480ab0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x480ab0 | if ((unique, 0x31300, 1)) goto (ram, 0x480ac4, 1) |  | (ram, 0x480ac4, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x480ab8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 13 | 0x480ab8 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x26, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x26, 4) | inferred |
| 14 | 0x480ab8 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x26, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x26, 4) | inferred |
| 15 | 0x480abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x480abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x147, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x147, 8) | inferred |
| 17 | 0x480ac0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x480ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x480b4c, 1) |  | (ram, 0x480b4c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x480ac4 | (ram, 0x9d2028, 8) = phi((ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8) | inferred |
| 20 | 0x480ac4 | (ram, 0x9d2030, 8) = phi((ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8) | inferred |
| 21 | 0x480acc | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x10000094, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x10000094, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x480acc | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x2f, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x2f, 4) | inferred |
| 23 | 0x480acc | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x2f, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x2f, 4) | inferred |
| 24 | 0x480acc | (unique, 0x10000084, 8) = copy((ram, 0x9d2028, 8)) | (unique, 0x10000084, 8) | (ram, 0x9d2028, 8) | inferred |
| 25 | 0x480acc | (unique, 0x10000094, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x480ad0 | if ((register, 0x4000, 1)) goto (ram, 0x480b34, 1) |  | (ram, 0x480b34, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x480ae0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2028, 8), (const, 0x0, 8) | inferred |
| 28 | 0x480ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x480b08, 1) |  | (ram, 0x480b08, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x480ae8 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2028, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2028, 8) | inferred |
| 30 | 0x480ae8 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x3e, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x3e, 4) | inferred |
| 31 | 0x480ae8 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x3e, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x3e, 4) | inferred |
| 32 | 0x480aec | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x480aec | if ((unique, 0x30c00, 1)) goto (ram, 0x480b08, 1) |  | (ram, 0x480b08, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x480af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 35 | 0x480af0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 36 | 0x480afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x480afc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 38 | 0x480b00 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000084, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 39 | 0x480b00 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x4c, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x4c, 4) | inferred |
| 40 | 0x480b00 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x4c, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x4c, 4) | inferred |
| 41 | 0x480b04 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 42 | 0x480b04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x480b04 | if ((unique, 0x30c00, 1)) goto (ram, 0x480b34, 1) |  | (ram, 0x480b34, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x480b08 | (ram, 0x9d2028, 8) = phi((ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8) | inferred |
| 45 | 0x480b08 | (ram, 0x9d2030, 8) = phi((ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8) | inferred |
| 46 | 0x480b08 | (unique, 0x1000008c, 8) = copy((ram, 0x9d2030, 8)) | (unique, 0x1000008c, 8) | (ram, 0x9d2030, 8) | inferred |
| 47 | 0x480b0c | (unique, 0x31600, 1) = int_equal((ram, 0x9d2030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2030, 8), (const, 0x0, 8) | inferred |
| 48 | 0x480b0c | if ((unique, 0x31600, 1)) goto (ram, 0x480b3c, 1) |  | (ram, 0x480b3c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x480b14 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2030, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2030, 8) | inferred |
| 50 | 0x480b14 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x58, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x58, 4) | inferred |
| 51 | 0x480b14 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x58, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x58, 4) | inferred |
| 52 | 0x480b18 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x480b18 | if ((unique, 0x30c00, 1)) goto (ram, 0x480b3c, 1) |  | (ram, 0x480b3c, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x480b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 55 | 0x480b1c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x480b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x480b28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 58 | 0x480b2c | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x1000008c, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x480b2c | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x66, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x66, 4) | inferred |
| 60 | 0x480b2c | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x66, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x66, 4) | inferred |
| 61 | 0x480b30 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 62 | 0x480b30 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x480b30 | if ((unique, 0x30c00, 1)) goto (ram, 0x480b3c, 1) |  | (ram, 0x480b3c, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x480b3c | (ram, 0x9d2028, 8) = phi((ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8) | inferred |
| 65 | 0x480b3c | (ram, 0x9d2030, 8) = phi((ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8) | inferred |
| 66 | 0x480b40 | (ram, 0x9d2028, 8) = phi((ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0x9d2028, 8), (ram, 0... | inferred |
| 67 | 0x480b40 | (ram, 0x9d2030, 8) = phi((ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0x9d2030, 8), (ram, 0... | inferred |
| 68 | 0x480b48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x480b48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x480b48 | (ram, 0x9d2028, 8) = copy((ram, 0x9d2028, 8)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8) | inferred |
| 71 | 0x480b48 | (ram, 0x9d2030, 8) = copy((ram, 0x9d2030, 8)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8) | inferred |
| 72 | 0x480b48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x480b48 | (ram, 0x9d2028, 8) = copy((ram, 0x9d2028, 8)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8) | inferred |
| 74 | 0x480b48 | (ram, 0x9d2030, 8) = copy((ram, 0x9d2030, 8)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8) | inferred |
| 75 | 0x480b48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x480b54 | (ram, 0x326f40, 8)((unique, 0x1000009c, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x1000009c, 8), (const, 0x0, 1) | inferred |
| 77 | 0x480b54 | (ram, 0x9d2028, 8) = indirect((ram, 0x9d2028, 8), (const, 0x83, 4)) | (ram, 0x9d2028, 8) | (ram, 0x9d2028, 8), (const, 0x83, 4) | inferred |
| 78 | 0x480b54 | (ram, 0x9d2030, 8) = indirect((ram, 0x9d2030, 8), (const, 0x83, 4)) | (ram, 0x9d2030, 8) | (ram, 0x9d2030, 8), (const, 0x83, 4) | inferred |
| 79 | 0x480b54 | (unique, 0x1000009c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x480b5c | branch((ram, 0x480b40, 1)) |  | (ram, 0x480b40, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x480a84\n0x480aa4"]
    BB1["Block 1\n0x480aa8\n0x480ab0"]
    BB2["Block 2\n0x480ab4\n0x480ac0"]
    BB3["Block 3\n0x480ac4\n0x480ad0"]
    BB4["Block 4\n0x480ad4\n0x480ae0"]
    BB5["Block 5\n0x480ae4\n0x480aec"]
    BB6["Block 6\n0x480af0\n0x480b04"]
    BB7["Block 7\n0x480b08\n0x480b0c"]
    BB8["Block 8\n0x480b10\n0x480b18"]
    BB9["Block 9\n0x480b1c\n0x480b30"]
    BB10["Block 10\n0x480b3c\n0x480b48"]
    BB11["Block 11\n0x480b4c\n0x480b5c"]
    BB12["Block 12\n0x480b40\n0x480b48"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480a84 | 0x480aa4 | 0 | 2 |
| 1 | 0x480aa8 | 0x480ab0 | 1 | 2 |
| 2 | 0x480ab4 | 0x480ac0 | 1 | 2 |
| 3 | 0x480ac4 | 0x480ad0 | 3 | 2 |
| 4 | 0x480ad4 | 0x480ae0 | 1 | 2 |
| 5 | 0x480ae4 | 0x480aec | 1 | 2 |
| 6 | 0x480af0 | 0x480b04 | 1 | 2 |
| 7 | 0x480b08 | 0x480b0c | 3 | 2 |
| 8 | 0x480b10 | 0x480b18 | 1 | 2 |
| 9 | 0x480b1c | 0x480b30 | 1 | 2 |
| 10 | 0x480b3c | 0x480b48 | 3 | 0 |
| 11 | 0x480b4c | 0x480b5c | 1 | 1 |
| 12 | 0x480b40 | 0x480b48 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x480a84\n0x480aa7"]
    BB1["Block 1\n0x480aa8\n0x480ab3"]
    BB2["Block 2\n0x480ab4\n0x480ac3"]
    BB3["Block 3\n0x480ac4\n0x480ad3"]
    BB4["Block 4\n0x480ad4\n0x480ae3"]
    BB5["Block 5\n0x480ae4\n0x480aef"]
    BB6["Block 6\n0x480af0\n0x480b07"]
    BB7["Block 7\n0x480b08\n0x480b0f"]
    BB8["Block 8\n0x480b10\n0x480b1b"]
    BB9["Block 9\n0x480b1c\n0x480b33"]
    BB10["Block 10\n0x480b34\n0x480b3b"]
    BB11["Block 11\n0x480b3c\n0x480b3f"]
    BB12["Block 12\n0x480b40\n0x480b4b"]
    BB13["Block 13\n0x480b4c\n0x480b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480a84 | 0x480aa7 | 9 |
| 1 | 0x480aa8 | 0x480ab3 | 3 |
| 2 | 0x480ab4 | 0x480ac3 | 4 |
| 3 | 0x480ac4 | 0x480ad3 | 4 |
| 4 | 0x480ad4 | 0x480ae3 | 4 |
| 5 | 0x480ae4 | 0x480aef | 3 |
| 6 | 0x480af0 | 0x480b07 | 6 |
| 7 | 0x480b08 | 0x480b0f | 2 |
| 8 | 0x480b10 | 0x480b1b | 3 |
| 9 | 0x480b1c | 0x480b33 | 6 |
| 10 | 0x480b34 | 0x480b3b | 2 |
| 11 | 0x480b3c | 0x480b3f | 1 |
| 12 | 0x480b40 | 0x480b4b | 3 |
| 13 | 0x480b4c | 0x480b5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionDriveHybrid * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326f40, 8) |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsTouched -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    IsTouched -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    IsTouched -->|"call"| GetPad_callee
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
    GetEnabled_callee["GetEnabled"]
    IsTouched -->|"call"| GetEnabled_callee
    None_callee[""]
    IsTouched --->|"indirect"| None_callee
    GetEnabled_callee["GetEnabled"]
    IsTouched -->|"call"| GetEnabled_callee
    None_callee[""]
    IsTouched --->|"indirect"| None_callee
    SetEnabled_callee["SetEnabled"]
    IsTouched -->|"call"| SetEnabled_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480aa0` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x480aa8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x480ab8` | No | Yes | GetPad |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x480acc` | No | Yes | IsTouched |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x480ae8` | No | Yes | GetEnabled |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x480b00` | Yes | No |  |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x480b14` | No | Yes | GetEnabled |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x480b2c` | Yes | No |  |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x480b54` | No | Yes | SetEnabled |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd20` | — | — | INDIRECTION | No | Yes |
| `0x8acb40` | — | — | DATA | No | Yes |
| `0x929d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionDriveHybrid`

```mermaid
classDiagram
    class CWidgetRegionDriveHybrid {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionDriveHybrid()
        CWidgetRegionDriveHybrid()
        virtual Update()
        virtual IsTouched()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929cc0`
