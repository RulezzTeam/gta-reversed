# Function: `ResetSettingOrder`

> **Qualified Name:** `CControllerConfigManager::ResetSettingOrder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c91d8` |
| **Signature** | `void ResetSettingOrder(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x5c91d8` .. `0x5c937b` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4409
DWARF DIE: 997c43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetSettingOrder(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c91d8
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void ResetSettingOrder(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eContSetOrder | eContSetOrder
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:4409
   DWARF DIE: 997c43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetSettingOrder(CControllerConfigManager * this,
   e_ControllerAction Action) */

void __thiscall
CControllerConfigManager::ResetSettingOrder
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  eContSetOrder eVar1;
  eContSetOrder eVar2;
  eContSetOrder eVar3;
  eContSetOrder eVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  eContSetOrder eVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = 0;
  eVar10 = FIRST;
                    /* Unresolved local var: int OrderToSet@[DW_OP_consts: +1; DW_OP_stack_value]
                       Unresolved local var: int ArrayIn@[???]
                       Unresolved local var: int ArrayOfLowestOrderSoFar@[DW_OP_consts: 0;
                       DW_OP_stack_value]
                       Unresolved local var: bool FoundMatch@[???]
                       Unresolved local var: bool FoundLower@[???] */
  do {
    eVar1 = this->ConfigurationForAction[Action][0].m_uiSetOrder;
    if ((((eVar10 != eVar1) &&
         (eVar2 = this->ConfigurationForAction[Action][1].m_uiSetOrder, eVar10 != eVar2)) &&
        (eVar3 = this->ConfigurationForAction[Action][2].m_uiSetOrder, eVar10 != eVar3)) &&
       (eVar4 = this->ConfigurationForAction[Action][3].m_uiSetOrder, eVar10 != eVar4)) {
      bVar7 = eVar1 != NO_ORDER_SET;
      if ((int)eVar10 < (int)eVar1 && bVar7) {
        iVar11 = 0;
      }
      bVar5 = (int)eVar10 < (int)eVar1 && bVar7;
      bVar8 = eVar2 != NO_ORDER_SET;
      iVar12 = iVar11;
      if ((int)eVar10 < (int)eVar2 && bVar8) {
        iVar12 = 1;
      }
      bVar6 = bVar5 || (int)eVar10 < (int)eVar2 && bVar8;
      if ((((int)eVar10 < (int)eVar2 && bVar8) && ((int)eVar10 < (int)eVar1 && bVar7)) &&
         (iVar12 = iVar11, bVar6 = bVar5,
         (int)eVar2 < (int)this->ConfigurationForAction[Action][iVar11].m_uiSetOrder)) {
        iVar12 = 1;
      }
      bVar7 = eVar3 != NO_ORDER_SET;
      iVar9 = iVar12;
      if ((int)eVar10 < (int)eVar3 && bVar7) {
        iVar9 = 2;
      }
      bVar5 = (bool)(bVar6 | ((int)eVar10 < (int)eVar3 && bVar7));
      if (((int)eVar10 < (int)eVar3 && bVar7) && (bVar6)) {
        iVar9 = 2;
        if ((int)this->ConfigurationForAction[Action][iVar12].m_uiSetOrder <= (int)eVar3) {
          iVar9 = iVar12;
        }
        bVar5 = true;
      }
      iVar11 = iVar9;
      if (((int)eVar10 < (int)eVar4 && eVar4 != NO_ORDER_SET) && (iVar11 = 3, bVar5)) {
        iVar11 = 3;
        if ((int)this->ConfigurationForAction[Action][iVar9].m_uiSetOrder <= (int)eVar4) {
          iVar11 = iVar9;
        }
        if (bVar5) {
LAB_005c9360:
          this->ConfigurationForAction[Action][iVar11].m_uiSetOrder = eVar10;
        }
      }
      else if (bVar5 || (int)eVar10 < (int)eVar4 && eVar4 != NO_ORDER_SET) goto LAB_005c9360;
    }
    eVar10 = eVar10 + FIRST;
    if (eVar10 == (FOURTH|FIRST)) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c91d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c91f0` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5c91f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x5c91fc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c91fc` | **PTRADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100000e3, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5c91fc` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c91fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c9200` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c9200` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000fb, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5c9200` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c9200` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c9200` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c9204` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c9204` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000113, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c9204` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c9204` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5c9204` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c9208` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c9208` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000012b, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5c9208` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c9208` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5c9208` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c920c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 30 | `0x5c9210` | **BRANCH** | `` | `(ram, 0x5c9234, 1)` | Unconditional jump to target address |
| 31 | `0x5c9214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x5c9214` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(unique, 0x1000035f, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5c9220` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(unique, 0x100003b0, 4), (unique, 0x100003b4, 4)` | Signed integer less-than (<) |
| 34 | `0x5c9220` | **CAST** | `(unique, 0x100003b0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 35 | `0x5c9220` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x5c9224` | **BOOL_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean AND |
| 37 | `0x5c922c` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006b, 1), (unique, 0x10000058, 1)` | Boolean OR |
| 38 | `0x5c922c` | **CBRANCH** | `` | `(ram, 0x5c9360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5c9234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 40 | `0x5c9234` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5c9234` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5c9238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 43 | `0x5c923c` | **CBRANCH** | `` | `(ram, 0x5c936c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5c9240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 45 | `0x5c9244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5c9248` | **CBRANCH** | `` | `(ram, 0x5c936c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c924c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 48 | `0x5c9250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 49 | `0x5c9254` | **CBRANCH** | `` | `(ram, 0x5c936c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5c9258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 51 | `0x5c925c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5c9260` | **CBRANCH** | `` | `(ram, 0x5c936c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5c9268` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(unique, 0x10000367, 4), (unique, 0x1000036b, 4)` | Signed integer less-than (<) |
| 54 | `0x5c9268` | **CAST** | `(unique, 0x10000367, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 55 | `0x5c9268` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 56 | `0x5c926c` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(unique, 0x1000036f, 4), (unique, 0x10000373, 4)` | Signed integer less-than (<) |
| 57 | `0x5c926c` | **CAST** | `(unique, 0x1000036f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 58 | `0x5c926c` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 59 | `0x5c9270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x5c9284` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5c9284` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x5c9284` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5c9284` | **BOOL_AND** | `(unique, 0x10000078, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 64 | `0x5c928c` | **BOOL_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean AND |
| 65 | `0x5c9290` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(unique, 0x10000377, 4), (unique, 0x1000037b, 4)` | Signed integer less-than (<) |
| 66 | `0x5c9290` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 67 | `0x5c9290` | **CAST** | `(unique, 0x1000037b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 68 | `0x5c9294` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(unique, 0x1000037f, 4), (unique, 0x10000383, 4)` | Signed integer less-than (<) |
| 69 | `0x5c9294` | **CAST** | `(unique, 0x1000037f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 70 | `0x5c9294` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 71 | `0x5c9298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x5c92a8` | **BOOL_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean AND |
| 73 | `0x5c92b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5c92b0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 75 | `0x5c92b0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000034b, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5c92b0` | **BOOL_AND** | `(unique, 0x1000007b, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 77 | `0x5c92b0` | **COPY** | `(unique, 0x1000034b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 78 | `0x5c92b4` | **BOOL_OR** | `(unique, 0x10000068, 1)` | `(unique, 0x1000005a, 1), (unique, 0x1000005c, 1)` | Boolean OR |
| 79 | `0x5c92b8` | **CBRANCH** | `` | `(ram, 0x5c92d8, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5c92b8` | **BOOL_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 81 | `0x5c92b8` | **COPY** | `(unique, 0x1000034f, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 82 | `0x5c92b8` | **COPY** | `(unique, 0x1000035b, 1)` | `(unique, 0x10000068, 1)` | Direct copy/assignment of a value |
| 83 | `0x5c92bc` | **CBRANCH** | `` | `(ram, 0x5c92d8, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5c92bc` | **BOOL_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 85 | `0x5c92bc` | **COPY** | `(unique, 0x10000353, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 86 | `0x5c92bc` | **COPY** | `(unique, 0x1000035c, 1)` | `(unique, 0x10000068, 1)` | Direct copy/assignment of a value |
| 87 | `0x5c92c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x5c92c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x5c92c8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5c92c8` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x10000153, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5c92c8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5c92c8` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000024b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5c92c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c92d4` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x10000387, 4), (unique, 0x1000038b, 4)` | Signed integer less-than (<) |
| 95 | `0x5c92d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5c92d4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x5c92d4` | **COPY** | `(unique, 0x10000357, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 98 | `0x5c92d4` | **COPY** | `(unique, 0x1000035d, 1)` | `(unique, 0x1000005a, 1)` | Direct copy/assignment of a value |
| 99 | `0x5c92d4` | **CAST** | `(unique, 0x10000387, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 100 | `0x5c92d4` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 101 | `0x5c92d8` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x1000034f, 4), (unique, 0x10000353, 4), (unique, 0x10000357...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5c92d8` | **MULTIEQUAL** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000035b, 1), (unique, 0x1000035c, 1), (unique, 0x1000035d...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5c92dc` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4)` | Signed integer less-than (<) |
| 104 | `0x5c92dc` | **CAST** | `(unique, 0x1000038f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 105 | `0x5c92dc` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 106 | `0x5c92e0` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(unique, 0x10000397, 4), (unique, 0x1000039b, 4)` | Signed integer less-than (<) |
| 107 | `0x5c92e0` | **CAST** | `(unique, 0x10000397, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 108 | `0x5c92e0` | **CAST** | `(unique, 0x1000039b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 109 | `0x5c92e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x5c92f4` | **BOOL_AND** | `(unique, 0x10000062, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean AND |
| 111 | `0x5c92fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5c92fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5c92fc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 114 | `0x5c92fc` | **BOOL_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 115 | `0x5c92fc` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 116 | `0x5c92fc` | **COPY** | `(unique, 0x10000347, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 117 | `0x5c9300` | **INT_OR** | `(unique, 0x1000039f, 1)` | `(unique, 0x1000006e, 1), (unique, 0x10000062, 1)` | Bitwise OR |
| 118 | `0x5c9300` | **CAST** | `(unique, 0x10000072, 1)` | `(unique, 0x1000039f, 1)` | Type cast without changing bit representation |
| 119 | `0x5c9304` | **CBRANCH** | `` | `(ram, 0x5c9324, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5c9304` | **BOOL_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 121 | `0x5c9308` | **CBRANCH** | `` | `(ram, 0x5c9324, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5c9310` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x5c9314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x5c9314` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c9314` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000017b, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5c9314` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c9314` | **PTRADD** | `(unique, 0x10000303, 8)` | `(unique, 0x1000026b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5c9314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5c931c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100003a0, 4), (unique, 0x100003a4, 4)` | Signed integer less-than-or-equal (<=) |
| 130 | `0x5c931c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5c931c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5c931c` | **COPY** | `(unique, 0x10000097, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x5c931c` | **COPY** | `(unique, 0x1000033b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 134 | `0x5c931c` | **COPY** | `(unique, 0x1000033f, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 135 | `0x5c931c` | **CAST** | `(unique, 0x100003a0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 136 | `0x5c931c` | **CAST** | `(unique, 0x100003a4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 137 | `0x5c9324` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5c9324` | **MULTIEQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000072, 1), (unique, 0x10000097...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5c9328` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(unique, 0x100003a8, 4), (unique, 0x100003ac, 4)` | Signed integer less-than (<) |
| 140 | `0x5c9328` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 141 | `0x5c9328` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 142 | `0x5c932c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x5c933c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c933c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 145 | `0x5c933c` | **BOOL_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x5d00, 1), (register, 0x108, 1)` | Boolean AND |
| 146 | `0x5c933c` | **COPY** | `(unique, 0x1000035f, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 147 | `0x5c9344` | **CBRANCH** | `` | `(ram, 0x5c9214, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5c934c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x5c9350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x5c9350` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c9350` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x100001a3, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5c9350` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5c9350` | **PTRADD** | `(unique, 0x10000313, 8)` | `(unique, 0x1000028b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5c9350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c9358` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100003b8, 4), (unique, 0x100003bc, 4)` | Signed integer less-than-or-equal (<=) |
| 156 | `0x5c9358` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5c9358` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000337, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5c9358` | **COPY** | `(unique, 0x10000333, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 159 | `0x5c9358` | **COPY** | `(unique, 0x10000337, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 160 | `0x5c9358` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 161 | `0x5c9358` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 162 | `0x5c935c` | **CBRANCH** | `` | `(ram, 0x5c936c, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5c9360` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x3b200, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5c9364` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x5c9368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 166 | `0x5c9368` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5c9368` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001cb, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5c9368` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c9368` | **PTRADD** | `(unique, 0x10000323, 8)` | `(unique, 0x100002ab, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5c9368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c936c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 172 | `0x5c936c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5c9370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 174 | `0x5c9374` | **CBRANCH** | `` | `(ram, 0x5c9234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5c9378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 1099 | 1049 |
| this | (register, 0x4000, 8) | ? | — | 998 | 1027 | 29 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 76 | 1112 | 1036 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 63 | 1104 | 1041 |
| bVar5 | (unique, 0x1000005a, 1) | ? | — | 927 | 1092 | 165 |
| bVar5 | (unique, 0x1000006b, 1) | ? | — | 387 | 944 | 557 |
| bVar5 | (unique, 0x10000072, 1) | ? | — | 944 | 1110 | 166 |
| bVar5 | (unique, 0x10000097, 1) | ? | — | 944 | 985 | 41 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 89 | 1118 | 1029 |
| bVar7 | (register, 0x108, 1) | ? | — | 122 | 966 | 844 |
| bVar7 | (register, 0x108, 1) | ? | — | 269 | 973 | 704 |
| bVar6 | (unique, 0x10000068, 1) | ? | — | 941 | 1091 | 150 |
| bVar6 | (unique, 0x1000006e, 1) | ? | — | 304 | 951 | 647 |
| bVar6 | (unique, 0x1000035b, 1) | ? | — | 947 | 1090 | 143 |
| bVar6 | (unique, 0x1000035c, 1) | ? | — | 947 | 1091 | 144 |
| bVar6 | (unique, 0x1000035d, 1) | ? | — | 947 | 1092 | 145 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 615 | 910 | 295 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 612 | 910 | 298 |
| iVar9 | (unique, 0x1000033b, 4) | ? | — | 612 | 1082 | 470 |
| iVar9 | (unique, 0x1000033f, 4) | ? | — | 612 | 1083 | 471 |
| iVar9 | (unique, 0x10000343, 4) | ? | — | 615 | 1084 | 469 |
| iVar9 | (unique, 0x10000347, 4) | ? | — | 615 | 1085 | 470 |
| iVar9 | (register, 0x4018, 4) | ? | — | 396 | 1094 | 698 |
| bVar8 | (register, 0x108, 1) | ? | — | 171 | 963 | 792 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 219 | 1089 | 870 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 146 | 616 | 470 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 609 | 862 | 253 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 379 | 984 | 605 |
| iVar11 | (unique, 0x10000093, 4) | ? | — | 860 | 984 | 124 |
| iVar11 | (unique, 0x10000333, 4) | ? | — | 609 | 1080 | 471 |
| iVar11 | (unique, 0x10000337, 4) | ? | — | 609 | 1081 | 472 |
| iVar11 | (unique, 0x1000035f, 4) | ? | — | 984 | 1094 | 110 |
| iVar11 | (register, 0x4080, 4) | ? | — | 616 | 860 | 244 |
| iVar11 | (register, 0x4080, 4) | ? | — | 858 | 859 | 1 |
| iVar11 | (register, 0x4080, 4) | ? | — | 859 | 860 | 1 |
| iVar11 | (register, 0x4080, 4) | ? | — | 436 | 862 | 426 |
| eVar10 | (unique, 0x22f00, 4) | ? | — | 451 | 868 | 417 |
| eVar10 | (register, 0x4048, 4) | ? | — | 56 | 1115 | 1059 |
| eVar10 | (register, 0x4048, 4) | ? | — | 868 | 870 | 2 |
| iVar12 | (unique, 0x3c500, 4) | ? | — | 246 | 897 | 651 |
| iVar12 | (unique, 0x3c500, 4) | ? | — | 621 | 1088 | 467 |
| iVar12 | (unique, 0x3c500, 4) | ? | — | 197 | 621 | 424 |
| iVar12 | (unique, 0x1000034b, 4) | ? | — | 621 | 1086 | 465 |
| iVar12 | (unique, 0x1000034f, 4) | ? | — | 897 | 1087 | 190 |
| iVar12 | (unique, 0x10000353, 4) | ? | — | 897 | 1088 | 191 |
| iVar12 | (unique, 0x10000357, 4) | ? | — | 897 | 1089 | 192 |
| iVar12 | (register, 0x4080, 4) | ? | — | 313 | 1084 | 771 |
| Action | (register, 0x4008, 4) | ? | — | 1072 | 1079 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| Action | e_ControllerAction | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x1000006b, 1) | 0x5c9324 | CBRANCH@0x5c9344, BOOL_OR@0x5c922c, CBRANCH@0x5c935c |
| bVar6 | (unique, 0x1000006e, 1) | 0x5c92d8 | INT_OR@0x5c9300, CBRANCH@0x5c9308 |
| iVar9 | (unique, 0x3b200, 4) | 0x5c92fc | MULTIEQUAL@0x5c9324, MULTIEQUAL@0x5c9324 |
| iVar9 | (unique, 0x3b200, 4) | 0x5c931c | MULTIEQUAL@0x5c9324 |
| iVar9 | (register, 0x4018, 4) | 0x5c9324 | COPY@0x5c933c, INT_SEXT@0x5c934c, COPY@0x5c9358 |
| iVar11 | (unique, 0x3b200, 4) | 0x5c9284 | COPY@0x5c92b0, INT_SEXT@0x5c92c4, COPY@0x5c92d4 |
| iVar11 | (unique, 0x3b200, 4) | 0x5c9358 | MULTIEQUAL@0x5c9360, MULTIEQUAL@0x5c936c |
| iVar11 | (unique, 0x10000093, 4) | 0x5c9214 | MULTIEQUAL@0x5c9360, MULTIEQUAL@0x5c936c |
| iVar11 | (register, 0x4080, 4) | 0x5c9234 | MULTIEQUAL@0x5c9284, MULTIEQUAL@0x5c936c, MULTIEQUAL@0x5c936c, MULTIEQUAL@0x5c936c, MUL... |
| iVar11 | (register, 0x4080, 4) | 0x5c936c | MULTIEQUAL@0x5c9234 |
| iVar11 | (register, 0x4080, 4) | 0x5c9360 | INT_SEXT@0x5c9364, MULTIEQUAL@0x5c936c |
| eVar10 | (register, 0x4048, 4) | 0x5c9234 | INT_NOTEQUAL@0x5c9238, INT_NOTEQUAL@0x5c9244, INT_NOTEQUAL@0x5c9250, INT_NOTEQUAL@0x5c9... |
| iVar12 | (unique, 0x3c500, 4) | 0x5c92b0 | COPY@0x5c92b8, COPY@0x5c92bc |
| iVar12 | (register, 0x4080, 4) | 0x5c92d8 | COPY@0x5c92fc, INT_SEXT@0x5c9310, COPY@0x5c931c |

### SSA Def-Use Graph

Nodes: 48 | Edges: 166

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c91d8 | — |
| block_1 | BlockNode | B1 | 0x5c9234 | — |
| block_2 | BlockNode | B2 | 0x5c9240 | — |
| block_3 | BlockNode | B3 | 0x5c924c | — |
| block_4 | BlockNode | B4 | 0x5c9258 | — |
| block_5 | BlockNode | B5 | 0x5c9264 | — |
| block_6 | BlockNode | B6 | 0x5c9284 | — |
| block_7 | BlockNode | B7 | 0x5c9284 | — |
| block_8 | BlockNode | B8 | 0x5c92b0 | — |
| block_9 | BlockNode | B9 | 0x5c92b0 | — |
| block_10 | BlockNode | B10 | 0x5c92bc | — |
| block_11 | BlockNode | B11 | 0x5c92c0 | — |
| block_12 | BlockNode | B12 | 0x5c92d4 | — |
| block_13 | BlockNode | B13 | 0x5c92d8 | — |
| block_14 | BlockNode | B14 | 0x5c92fc | — |
| block_15 | BlockNode | B15 | 0x5c92fc | — |
| block_16 | BlockNode | B16 | 0x5c9308 | — |
| block_17 | BlockNode | B17 | 0x5c930c | — |
| block_18 | BlockNode | B18 | 0x5c931c | — |
| block_19 | BlockNode | B19 | 0x5c931c | — |
| block_20 | BlockNode | B20 | 0x5c9324 | — |
| block_21 | BlockNode | B21 | 0x5c933c | — |
| block_22 | BlockNode | B22 | 0x5c9214 | — |
| block_23 | BlockNode | B23 | 0x5c9348 | — |
| block_24 | BlockNode | B24 | 0x5c9358 | — |
| block_25 | BlockNode | B25 | 0x5c9358 | — |
| block_26 | BlockNode | B26 | 0x5c9360 | — |
| block_27 | BlockNode | B27 | 0x5c936c | — |
| block_28 | BlockNode | B28 | 0x5c9378 | — |
| stmt_0 | StmtNode | assignment | 0x5c91d8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c91d8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c91d8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c91d8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c91d8 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c91d8 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c91d8 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c91d8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c91f0 | 8 |
| expr_17 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c91f4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c91fc | 10 |
| expr_21 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c91fc | 11 |
| expr_23 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100000e3, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c91fc | 12 |
| expr_25 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c91fc | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9200 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c9200 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000fb, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x5c9200 | 16 |
| expr_33 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c9200 | 17 |
| expr_35 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9200 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c9204 | 19 |
| expr_39 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c9204 | 20 |
| expr_41 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000113, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5c9204 | 21 |
| expr_43 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c9204 | 22 |
| expr_45 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x5c9204 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c9208 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c9208 | 25 |
| expr_51 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000012b, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x5c9208 | 26 |
| expr_53 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c9208 | 27 |
| expr_55 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x5c9208 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c920c | 29 |
| expr_59 | ExprNode | (register, 0x4078, 4) (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5c9210 | 30 |
| expr_61 | ExprNode | None (ram, 0x5c9234, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c9214 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c9214 | 32 |
| expr_65 | ExprNode | (unique, 0x10000093, 4) (unique, 0x1000035f, 4), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c9220 | 33 |
| expr_67 | ExprNode | (unique, 0x5a00, 1) (unique, 0x100003b0, 4), (unique, 0x100003b4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c9220 | 34 |
| expr_69 | ExprNode | (unique, 0x100003b0, 4) (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c9220 | 35 |
| expr_71 | ExprNode | (unique, 0x100003b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c9224 | 36 |
| expr_73 | ExprNode | (unique, 0x10000058, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c922c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006b, 1), (unique, 0x10000058, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5c922c | 38 |
| expr_77 | ExprNode | None (ram, 0x5c9360, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5c9234 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c9234 | 40 |
| expr_81 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c9234 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c9238 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5c923c | 43 |
| expr_87 | ExprNode | None (ram, 0x5c936c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5c9240 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c9244 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5c9248 | 46 |
| expr_93 | ExprNode | None (ram, 0x5c936c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x5c924c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c9250 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5c9254 | 49 |
| expr_99 | ExprNode | None (ram, 0x5c936c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5c9258 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c925c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5c9260 | 52 |
| expr_105 | ExprNode | None (ram, 0x5c936c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c9268 | 53 |
| expr_107 | ExprNode | (unique, 0x5a00, 1) (unique, 0x10000367, 4), (unique, 0x1000036b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c9268 | 54 |
| expr_109 | ExprNode | (unique, 0x10000367, 4) (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c9268 | 55 |
| expr_111 | ExprNode | (unique, 0x1000036b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c926c | 56 |
| expr_113 | ExprNode | (unique, 0x5d00, 1) (unique, 0x1000036f, 4), (unique, 0x10000373, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c926c | 57 |
| expr_115 | ExprNode | (unique, 0x1000036f, 4) (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c926c | 58 |
| expr_117 | ExprNode | (unique, 0x10000373, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c9270 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5c9284 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x10000078, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c9284 | 61 |
| expr_123 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c9284 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (register, 0x4080, 4), (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c9284 | 63 |
| expr_127 | ExprNode | (unique, 0x10000078, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c928c | 64 |
| expr_129 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c9290 | 65 |
| expr_131 | ExprNode | (unique, 0x5a00, 1) (unique, 0x10000377, 4), (unique, 0x1000037b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c9290 | 66 |
| expr_133 | ExprNode | (unique, 0x10000377, 4) (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c9290 | 67 |
| expr_135 | ExprNode | (unique, 0x1000037b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c9294 | 68 |
| expr_137 | ExprNode | (unique, 0x5d00, 1) (unique, 0x1000037f, 4), (unique, 0x10000383, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c9294 | 69 |
| expr_139 | ExprNode | (unique, 0x1000037f, 4) (register, 0x4048, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c9294 | 70 |
| expr_141 | ExprNode | (unique, 0x10000383, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c9298 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c92a8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5c92b0 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c92b0 | 74 |
| expr_149 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c92b0 | 75 |
| expr_151 | ExprNode | (unique, 0x3c500, 4) (unique, 0x1000034b, 4), (unique, 0x3c500, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c92b0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c92b0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000034b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c92b4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000068, 1) (unique, 0x1000005a, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x5c92b8 | 79 |
| expr_159 | ExprNode | None (ram, 0x5c92d8, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c92b8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c92b8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000034f, 4) (unique, 0x3c500, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c92b8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000035b, 1) (unique, 0x10000068, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x5c92bc | 83 |
| expr_167 | ExprNode | None (ram, 0x5c92d8, 1), (unique, 0x10000081, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c92bc | 84 |
| expr_169 | ExprNode | (unique, 0x10000081, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c92bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000353, 4) (unique, 0x3c500, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c92bc | 86 |
| expr_173 | ExprNode | (unique, 0x1000035c, 1) (unique, 0x10000068, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c92c4 | 87 |
| expr_175 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_176 | StmtNode | load | 0x5c92c8 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c92c8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c92c8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000153, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x5c92c8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c92c8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000024b, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x5c92c8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c92d4 | 94 |
| expr_189 | ExprNode | (unique, 0x3b00, 1) (unique, 0x10000387, 4), (unique, 0x1000038b, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5c92d4 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c92d4 | 96 |
| expr_193 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c92d4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000357, 4) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c92d4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000035d, 1) (unique, 0x1000005a, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c92d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000387, 4) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c92d4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000038b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c92d8 | 101 |
| expr_203 | ExprNode | (register, 0x4080, 4) (unique, 0x1000034f, 4), (unique, 0x10000353, 4), (uniq... | — | — |
| stmt_204 | StmtNode | assignment | 0x5c92d8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x1000035b, 1), (unique, 0x1000035c, 1), (un... | — | — |
| stmt_206 | StmtNode | assignment | 0x5c92dc | 103 |
| expr_207 | ExprNode | (unique, 0x5a00, 1) (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c92dc | 104 |
| expr_209 | ExprNode | (unique, 0x1000038f, 4) (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c92dc | 105 |
| expr_211 | ExprNode | (unique, 0x10000393, 4) (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c92e0 | 106 |
| expr_213 | ExprNode | (unique, 0x5d00, 1) (unique, 0x10000397, 4), (unique, 0x1000039b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c92e0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000397, 4) (register, 0x4048, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c92e0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000039b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c92e4 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c92f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000062, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x5c92fc | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (unique, 0x10000085, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c92fc | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000343, 4), (unique, 0x10000347, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c92fc | 113 |
| expr_227 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c92fc | 114 |
| expr_229 | ExprNode | (unique, 0x10000085, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c92fc | 115 |
| expr_231 | ExprNode | (unique, 0x10000343, 4) (register, 0x4080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c92fc | 116 |
| expr_233 | ExprNode | (unique, 0x10000347, 4) (register, 0x4050, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c9300 | 117 |
| expr_235 | ExprNode | (unique, 0x1000039f, 1) (unique, 0x1000006e, 1), (unique, 0x10000062, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c9300 | 118 |
| expr_237 | ExprNode | (unique, 0x10000072, 1) (unique, 0x1000039f, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x5c9304 | 119 |
| expr_239 | ExprNode | None (ram, 0x5c9324, 1), (unique, 0x10000088, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c9304 | 120 |
| expr_241 | ExprNode | (unique, 0x10000088, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x5c9308 | 121 |
| expr_243 | ExprNode | None (ram, 0x5c9324, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c9310 | 122 |
| expr_245 | ExprNode | (unique, 0xb700, 8) (register, 0x4080, 4) | — | — |
| stmt_246 | StmtNode | load | 0x5c9314 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c9314 | 124 |
| expr_249 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c9314 | 125 |
| expr_251 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000017b, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x5c9314 | 126 |
| expr_253 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c9314 | 127 |
| expr_255 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000026b, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_256 | StmtNode | assignment | 0x5c9314 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c931c | 129 |
| expr_259 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100003a0, 4), (unique, 0x100003a4, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5c931c | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c931c | 131 |
| expr_263 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000033b, 4), (unique, 0x1000033f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c931c | 132 |
| expr_265 | ExprNode | (unique, 0x10000097, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c931c | 133 |
| expr_267 | ExprNode | (unique, 0x1000033b, 4) (register, 0x4050, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c931c | 134 |
| expr_269 | ExprNode | (unique, 0x1000033f, 4) (register, 0x4080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c931c | 135 |
| expr_271 | ExprNode | (unique, 0x100003a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c931c | 136 |
| expr_273 | ExprNode | (unique, 0x100003a4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c9324 | 137 |
| expr_275 | ExprNode | (register, 0x4018, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x5c9324 | 138 |
| expr_277 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x10000072, 1), (unique, 0x10000072, 1), (un... | — | — |
| stmt_278 | StmtNode | assignment | 0x5c9328 | 139 |
| expr_279 | ExprNode | (unique, 0x5d00, 1) (unique, 0x100003a8, 4), (unique, 0x100003ac, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c9328 | 140 |
| expr_281 | ExprNode | (unique, 0x100003a8, 4) (register, 0x4048, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c9328 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ac, 4) (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c932c | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5c933c | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (unique, 0x10000098, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c933c | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c933c | 145 |
| expr_291 | ExprNode | (unique, 0x10000098, 1) (unique, 0x5d00, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c933c | 146 |
| expr_293 | ExprNode | (unique, 0x1000035f, 4) (register, 0x4018, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5c9344 | 147 |
| expr_295 | ExprNode | None (ram, 0x5c9214, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c934c | 148 |
| expr_297 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_298 | StmtNode | load | 0x5c9350 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c9350 | 150 |
| expr_301 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c9350 | 151 |
| expr_303 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001a3, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x5c9350 | 152 |
| expr_305 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c9350 | 153 |
| expr_307 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000028b, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_308 | StmtNode | assignment | 0x5c9350 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000313, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c9358 | 155 |
| expr_311 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100003b8, 4), (unique, 0x100003bc, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5c9358 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c9358 | 157 |
| expr_315 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000333, 4), (unique, 0x10000337, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c9358 | 158 |
| expr_317 | ExprNode | (unique, 0x10000333, 4) (register, 0x4078, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c9358 | 159 |
| expr_319 | ExprNode | (unique, 0x10000337, 4) (register, 0x4018, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c9358 | 160 |
| expr_321 | ExprNode | (unique, 0x100003b8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c9358 | 161 |
| expr_323 | ExprNode | (unique, 0x100003bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5c935c | 162 |
| expr_325 | ExprNode | None (ram, 0x5c936c, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c9360 | 163 |
| expr_327 | ExprNode | (register, 0x4080, 4) (unique, 0x3b200, 4), (unique, 0x10000093, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c9364 | 164 |
| expr_329 | ExprNode | (unique, 0xb700, 8) (register, 0x4080, 4) | — | — |
| stmt_330 | StmtNode | store | 0x5c9368 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c9368 | 166 |
| expr_333 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c9368 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001cb, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x5c9368 | 168 |
| expr_337 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c9368 | 169 |
| expr_339 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100002ab, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x5c9368 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c936c | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c936c | 172 |
| expr_345 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4), (register... | — | — |
| stmt_346 | StmtNode | assignment | 0x5c9370 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5c9374 | 174 |
| expr_349 | ExprNode | None (ram, 0x5c9234, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | return | 0x5c9378 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x5c91d8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x5c91f0 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5c91f4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x5c91fc | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 11 | 0x5c91fc | (unique, 0x100001db, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001db, 8) | (unique, 0x100000e3, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x5c91fc | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c91fc | (unique, 0x24100, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5c9200 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 15 | 0x5c9200 | (unique, 0x100001f3, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000fb, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5c9200 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c9200 | (unique, 0x100002c3, 8) = ptradd((unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5c9200 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5c9204 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 20 | 0x5c9204 | (unique, 0x1000020b, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000113, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5c9204 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5c9204 | (unique, 0x100002d3, 8) = ptradd((unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100002d3, 8) | (unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5c9204 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5c9208 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 25 | 0x5c9208 | (unique, 0x10000223, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000012b, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 26 | 0x5c9208 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5c9208 | (unique, 0x100002e3, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5c9208 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e3, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5c920c | (register, 0x4078, 4) = copy((const, 0x3, 4)) | (register, 0x4078, 4) | (const, 0x3, 4) | inferred |
| 30 | 0x5c9210 | branch((ram, 0x5c9234, 1)) |  | (ram, 0x5c9234, 1) | inferred |
| 31 | 0x5c9214 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5c9214 | (unique, 0x10000093, 4) = phi((unique, 0x1000035f, 4), (unique, 0x3b200, 4)) | (unique, 0x10000093, 4) | (unique, 0x1000035f, 4), (unique, 0x3b200, 4) | inferred |
| 33 | 0x5c9220 | (unique, 0x5a00, 1) = int_sless((unique, 0x100003b0, 4), (unique, 0x100003b4, 4)) | (unique, 0x5a00, 1) | (unique, 0x100003b0, 4), (unique, 0x100003b4, 4) | inferred |
| 34 | 0x5c9220 | (unique, 0x100003b0, 4) = cast((register, 0x4048, 4)) | (unique, 0x100003b0, 4) | (register, 0x4048, 4) | inferred |
| 35 | 0x5c9220 | (unique, 0x100003b4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b4, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x5c9224 | (unique, 0x10000058, 1) = bool_and((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x10000058, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5c922c | (unique, 0x30c00, 1) = bool_or((unique, 0x1000006b, 1), (unique, 0x10000058, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006b, 1), (unique, 0x10000058, 1) | inferred |
| 38 | 0x5c922c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c9360, 1) |  | (ram, 0x5c9360, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x5c9234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 40 | 0x5c9234 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 41 | 0x5c9234 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 42 | 0x5c9238 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x5c923c | if ((register, 0x108, 1)) goto (ram, 0x5c936c, 1) |  | (ram, 0x5c936c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5c9240 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 45 | 0x5c9244 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x5c9248 | if ((register, 0x108, 1)) goto (ram, 0x5c936c, 1) |  | (ram, 0x5c936c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5c924c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 48 | 0x5c9250 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x5c9254 | if ((register, 0x108, 1)) goto (ram, 0x5c936c, 1) |  | (ram, 0x5c936c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5c9258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 51 | 0x5c925c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x5c9260 | if ((register, 0x108, 1)) goto (ram, 0x5c936c, 1) |  | (ram, 0x5c936c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5c9268 | (unique, 0x5a00, 1) = int_sless((unique, 0x10000367, 4), (unique, 0x1000036b, 4)) | (unique, 0x5a00, 1) | (unique, 0x10000367, 4), (unique, 0x1000036b, 4) | inferred |
| 54 | 0x5c9268 | (unique, 0x10000367, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000367, 4) | (register, 0x4048, 4) | inferred |
| 55 | 0x5c9268 | (unique, 0x1000036b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000036b, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x5c926c | (unique, 0x5d00, 1) = int_sless((unique, 0x1000036f, 4), (unique, 0x10000373, 4)) | (unique, 0x5d00, 1) | (unique, 0x1000036f, 4), (unique, 0x10000373, 4) | inferred |
| 57 | 0x5c926c | (unique, 0x1000036f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000036f, 4) | (register, 0x4048, 4) | inferred |
| 58 | 0x5c926c | (unique, 0x10000373, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000373, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x5c9270 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x5c9284 | if ((unique, 0x10000078, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000078, 1) | inferred |
| 61 | 0x5c9284 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x5c9284 | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (unique, 0x3b200, 4) | inferred |
| 63 | 0x5c9284 | (unique, 0x10000078, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x10000078, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5c928c | (unique, 0x1000005a, 1) = bool_and((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x1000005a, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 65 | 0x5c9290 | (unique, 0x5a00, 1) = int_sless((unique, 0x10000377, 4), (unique, 0x1000037b, 4)) | (unique, 0x5a00, 1) | (unique, 0x10000377, 4), (unique, 0x1000037b, 4) | inferred |
| 66 | 0x5c9290 | (unique, 0x10000377, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000377, 4) | (register, 0x4048, 4) | inferred |
| 67 | 0x5c9290 | (unique, 0x1000037b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000037b, 4) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x5c9294 | (unique, 0x5d00, 1) = int_sless((unique, 0x1000037f, 4), (unique, 0x10000383, 4)) | (unique, 0x5d00, 1) | (unique, 0x1000037f, 4), (unique, 0x10000383, 4) | inferred |
| 69 | 0x5c9294 | (unique, 0x1000037f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000037f, 4) | (register, 0x4048, 4) | inferred |
| 70 | 0x5c9294 | (unique, 0x10000383, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000383, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x5c9298 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x5c92a8 | (unique, 0x1000005c, 1) = bool_and((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x1000005c, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 73 | 0x5c92b0 | if ((unique, 0x1000007b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000007b, 1) | inferred |
| 74 | 0x5c92b0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 75 | 0x5c92b0 | (unique, 0x3c500, 4) = phi((unique, 0x1000034b, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x1000034b, 4), (unique, 0x3c500, 4) | inferred |
| 76 | 0x5c92b0 | (unique, 0x1000007b, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x1000007b, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 77 | 0x5c92b0 | (unique, 0x1000034b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000034b, 4) | (unique, 0x3b200, 4) | inferred |
| 78 | 0x5c92b4 | (unique, 0x10000068, 1) = bool_or((unique, 0x1000005a, 1), (unique, 0x1000005c, 1)) | (unique, 0x10000068, 1) | (unique, 0x1000005a, 1), (unique, 0x1000005c, 1) | inferred |
| 79 | 0x5c92b8 | if ((unique, 0x1000007e, 1)) goto (ram, 0x5c92d8, 1) |  | (ram, 0x5c92d8, 1), (unique, 0x1000007e, 1) | inferred |
| 80 | 0x5c92b8 | (unique, 0x1000007e, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x1000007e, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5c92b8 | (unique, 0x1000034f, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000034f, 4) | (unique, 0x3c500, 4) | inferred |
| 82 | 0x5c92b8 | (unique, 0x1000035b, 1) = copy((unique, 0x10000068, 1)) | (unique, 0x1000035b, 1) | (unique, 0x10000068, 1) | inferred |
| 83 | 0x5c92bc | if ((unique, 0x10000081, 1)) goto (ram, 0x5c92d8, 1) |  | (ram, 0x5c92d8, 1), (unique, 0x10000081, 1) | inferred |
| 84 | 0x5c92bc | (unique, 0x10000081, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x10000081, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5c92bc | (unique, 0x10000353, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000353, 4) | (unique, 0x3c500, 4) | inferred |
| 86 | 0x5c92bc | (unique, 0x1000035c, 1) = copy((unique, 0x10000068, 1)) | (unique, 0x1000035c, 1) | (unique, 0x10000068, 1) | inferred |
| 87 | 0x5c92c4 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 88 | 0x5c92c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x5c92c8 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 90 | 0x5c92c8 | (unique, 0x10000243, 8) = ptradd((unique, 0x10000153, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000153, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 91 | 0x5c92c8 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5c92c8 | (unique, 0x100002f3, 8) = ptradd((unique, 0x1000024b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000024b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 93 | 0x5c92c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x4, 8) | inferred |
| 94 | 0x5c92d4 | (unique, 0x3b00, 1) = int_sless((unique, 0x10000387, 4), (unique, 0x1000038b, 4)) | (unique, 0x3b00, 1) | (unique, 0x10000387, 4), (unique, 0x1000038b, 4) | inferred |
| 95 | 0x5c92d4 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 96 | 0x5c92d4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x5c92d4 | (unique, 0x10000357, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000357, 4) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x5c92d4 | (unique, 0x1000035d, 1) = copy((unique, 0x1000005a, 1)) | (unique, 0x1000035d, 1) | (unique, 0x1000005a, 1) | inferred |
| 99 | 0x5c92d4 | (unique, 0x10000387, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000387, 4) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x5c92d4 | (unique, 0x1000038b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000038b, 4) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x5c92d8 | (register, 0x4080, 4) = phi((unique, 0x1000034f, 4), (unique, 0x10000353, 4), (unique, 0x10000357, 4), (unique, 0x3c500, 4)) | (register, 0x4080, 4) | (unique, 0x1000034f, 4), (unique, 0x10000353, 4), (unique, 0x100003... | inferred |
| 102 | 0x5c92d8 | (unique, 0x1000006e, 1) = phi((unique, 0x1000035b, 1), (unique, 0x1000035c, 1), (unique, 0x1000035d, 1), (unique, 0x1000035d, 1)) | (unique, 0x1000006e, 1) | (unique, 0x1000035b, 1), (unique, 0x1000035c, 1), (unique, 0x100003... | inferred |
| 103 | 0x5c92dc | (unique, 0x5a00, 1) = int_sless((unique, 0x1000038f, 4), (unique, 0x10000393, 4)) | (unique, 0x5a00, 1) | (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | inferred |
| 104 | 0x5c92dc | (unique, 0x1000038f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000038f, 4) | (register, 0x4048, 4) | inferred |
| 105 | 0x5c92dc | (unique, 0x10000393, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000393, 4) | (unique, 0x48f00, 4) | inferred |
| 106 | 0x5c92e0 | (unique, 0x5d00, 1) = int_sless((unique, 0x10000397, 4), (unique, 0x1000039b, 4)) | (unique, 0x5d00, 1) | (unique, 0x10000397, 4), (unique, 0x1000039b, 4) | inferred |
| 107 | 0x5c92e0 | (unique, 0x10000397, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000397, 4) | (register, 0x4048, 4) | inferred |
| 108 | 0x5c92e0 | (unique, 0x1000039b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000039b, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x5c92e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x5c92f4 | (unique, 0x10000062, 1) = bool_and((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x10000062, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 111 | 0x5c92fc | if ((unique, 0x10000085, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000085, 1) | inferred |
| 112 | 0x5c92fc | (unique, 0x3b200, 4) = phi((unique, 0x10000343, 4), (unique, 0x10000347, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000343, 4), (unique, 0x10000347, 4) | inferred |
| 113 | 0x5c92fc | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 114 | 0x5c92fc | (unique, 0x10000085, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x10000085, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 115 | 0x5c92fc | (unique, 0x10000343, 4) = copy((register, 0x4080, 4)) | (unique, 0x10000343, 4) | (register, 0x4080, 4) | inferred |
| 116 | 0x5c92fc | (unique, 0x10000347, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000347, 4) | (register, 0x4050, 4) | inferred |
| 117 | 0x5c9300 | (unique, 0x1000039f, 1) = int_or((unique, 0x1000006e, 1), (unique, 0x10000062, 1)) | (unique, 0x1000039f, 1) | (unique, 0x1000006e, 1), (unique, 0x10000062, 1) | inferred |
| 118 | 0x5c9300 | (unique, 0x10000072, 1) = cast((unique, 0x1000039f, 1)) | (unique, 0x10000072, 1) | (unique, 0x1000039f, 1) | inferred |
| 119 | 0x5c9304 | if ((unique, 0x10000088, 1)) goto (ram, 0x5c9324, 1) |  | (ram, 0x5c9324, 1), (unique, 0x10000088, 1) | inferred |
| 120 | 0x5c9304 | (unique, 0x10000088, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x10000088, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 121 | 0x5c9308 | if ((unique, 0x1000006e, 1)) goto (ram, 0x5c9324, 1) |  | (ram, 0x5c9324, 1), (unique, 0x1000006e, 1) | inferred |
| 122 | 0x5c9310 | (unique, 0xb700, 8) = int_sext((register, 0x4080, 4)) | (unique, 0xb700, 8) | (register, 0x4080, 4) | inferred |
| 123 | 0x5c9314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x5c9314 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 125 | 0x5c9314 | (unique, 0x10000263, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000017b, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 126 | 0x5c9314 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c9314 | (unique, 0x10000303, 8) = ptradd((unique, 0x1000026b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000026b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5c9314 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 129 | 0x5c931c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100003a0, 4), (unique, 0x100003a4, 4)) | (unique, 0x3d00, 1) | (unique, 0x100003a0, 4), (unique, 0x100003a4, 4) | inferred |
| 130 | 0x5c931c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 131 | 0x5c931c | (unique, 0x3b200, 4) = phi((unique, 0x1000033b, 4), (unique, 0x1000033f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000033b, 4), (unique, 0x1000033f, 4) | inferred |
| 132 | 0x5c931c | (unique, 0x10000097, 1) = copy((const, 0x1, 1)) | (unique, 0x10000097, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x5c931c | (unique, 0x1000033b, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000033b, 4) | (register, 0x4050, 4) | inferred |
| 134 | 0x5c931c | (unique, 0x1000033f, 4) = copy((register, 0x4080, 4)) | (unique, 0x1000033f, 4) | (register, 0x4080, 4) | inferred |
| 135 | 0x5c931c | (unique, 0x100003a0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003a0, 4) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x5c931c | (unique, 0x100003a4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003a4, 4) | (unique, 0x48f00, 4) | inferred |
| 137 | 0x5c9324 | (register, 0x4018, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4018, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 138 | 0x5c9324 | (unique, 0x1000006b, 1) = phi((unique, 0x10000072, 1), (unique, 0x10000072, 1), (unique, 0x10000097, 1)) | (unique, 0x1000006b, 1) | (unique, 0x10000072, 1), (unique, 0x10000072, 1), (unique, 0x100000... | inferred |
| 139 | 0x5c9328 | (unique, 0x5d00, 1) = int_sless((unique, 0x100003a8, 4), (unique, 0x100003ac, 4)) | (unique, 0x5d00, 1) | (unique, 0x100003a8, 4), (unique, 0x100003ac, 4) | inferred |
| 140 | 0x5c9328 | (unique, 0x100003a8, 4) = cast((register, 0x4048, 4)) | (unique, 0x100003a8, 4) | (register, 0x4048, 4) | inferred |
| 141 | 0x5c9328 | (unique, 0x100003ac, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003ac, 4) | (unique, 0x48f00, 4) | inferred |
| 142 | 0x5c932c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 143 | 0x5c933c | if ((unique, 0x10000098, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000098, 1) | inferred |
| 144 | 0x5c933c | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 145 | 0x5c933c | (unique, 0x10000098, 1) = bool_and((unique, 0x5d00, 1), (register, 0x108, 1)) | (unique, 0x10000098, 1) | (unique, 0x5d00, 1), (register, 0x108, 1) | inferred |
| 146 | 0x5c933c | (unique, 0x1000035f, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000035f, 4) | (register, 0x4018, 4) | inferred |
| 147 | 0x5c9344 | if ((unique, 0x1000006b, 1)) goto (ram, 0x5c9214, 1) |  | (ram, 0x5c9214, 1), (unique, 0x1000006b, 1) | inferred |
| 148 | 0x5c934c | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 149 | 0x5c9350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x5c9350 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 151 | 0x5c9350 | (unique, 0x10000283, 8) = ptradd((unique, 0x100001a3, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001a3, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 152 | 0x5c9350 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5c9350 | (unique, 0x10000313, 8) = ptradd((unique, 0x1000028b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000028b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 154 | 0x5c9350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8), (const, 0x4, 8) | inferred |
| 155 | 0x5c9358 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100003b8, 4), (unique, 0x100003bc, 4)) | (unique, 0x3d00, 1) | (unique, 0x100003b8, 4), (unique, 0x100003bc, 4) | inferred |
| 156 | 0x5c9358 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 157 | 0x5c9358 | (unique, 0x3b200, 4) = phi((unique, 0x10000333, 4), (unique, 0x10000337, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000333, 4), (unique, 0x10000337, 4) | inferred |
| 158 | 0x5c9358 | (unique, 0x10000333, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000333, 4) | (register, 0x4078, 4) | inferred |
| 159 | 0x5c9358 | (unique, 0x10000337, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000337, 4) | (register, 0x4018, 4) | inferred |
| 160 | 0x5c9358 | (unique, 0x100003b8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b8, 4) | (unique, 0x48f00, 4) | inferred |
| 161 | 0x5c9358 | (unique, 0x100003bc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003bc, 4) | (unique, 0x48f00, 4) | inferred |
| 162 | 0x5c935c | if ((unique, 0x1000006b, 1)) goto (ram, 0x5c936c, 1) |  | (ram, 0x5c936c, 1), (unique, 0x1000006b, 1) | inferred |
| 163 | 0x5c9360 | (register, 0x4080, 4) = phi((unique, 0x3b200, 4), (unique, 0x10000093, 4)) | (register, 0x4080, 4) | (unique, 0x3b200, 4), (unique, 0x10000093, 4) | inferred |
| 164 | 0x5c9364 | (unique, 0xb700, 8) = int_sext((register, 0x4080, 4)) | (unique, 0xb700, 8) | (register, 0x4080, 4) | inferred |
| 165 | 0x5c9368 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 166 | 0x5c9368 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 167 | 0x5c9368 | (unique, 0x100002a3, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001cb, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 168 | 0x5c9368 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5c9368 | (unique, 0x10000323, 8) = ptradd((unique, 0x100002ab, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x10000323, 8) | (unique, 0x100002ab, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 170 | 0x5c9368 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x4, 8) | inferred |
| 171 | 0x5c936c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 172 | 0x5c936c | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (unique, 0x3b200, 4), (register, 0x4080, 4), (unique, 0x10000093, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)... | inferred |
| 173 | 0x5c9370 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 174 | 0x5c9374 | if ((register, 0x108, 1)) goto (ram, 0x5c9234, 1) |  | (ram, 0x5c9234, 1), (register, 0x108, 1) | inferred |
| 175 | 0x5c9378 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x5c91d8\n0x5c9210"]
    BB1["Block 1\n0x5c9234\n0x5c923c"]
    BB2["Block 2\n0x5c9240\n0x5c9248"]
    BB3["Block 3\n0x5c924c\n0x5c9254"]
    BB4["Block 4\n0x5c9258\n0x5c9260"]
    BB5["Block 5\n0x5c9264\n0x5c9284"]
    BB6["Block 6\n0x5c9284\n0x5c9284"]
    BB7["Block 7\n0x5c9284\n0x5c92b0"]
    BB8["Block 8\n0x5c92b0\n0x5c92b0"]
    BB9["Block 9\n0x5c92b0\n0x5c92b8"]
    BB10["Block 10\n0x5c92bc\n0x5c92bc"]
    BB11["Block 11\n0x5c92c0\n0x5c92d4"]
    BB12["Block 12\n0x5c92d4\n0x5c92d4"]
    BB13["Block 13\n0x5c92d8\n0x5c92fc"]
    BB14["Block 14\n0x5c92fc\n0x5c92fc"]
    BB15["Block 15\n0x5c92fc\n0x5c9304"]
    BB16["Block 16\n0x5c9308\n0x5c9308"]
    BB17["Block 17\n0x5c930c\n0x5c931c"]
    BB18["Block 18\n0x5c931c\n0x5c931c"]
    BB19["Block 19\n0x5c931c\n0x5c9320"]
    BB20["Block 20\n0x5c9324\n0x5c933c"]
    BB21["Block 21\n0x5c933c\n0x5c9344"]
    BB22["Block 22\n0x5c9214\n0x5c922c"]
    BB23["Block 23\n0x5c9348\n0x5c9358"]
    BB24["Block 24\n0x5c9358\n0x5c9358"]
    BB25["Block 25\n0x5c9358\n0x5c935c"]
    BB26["Block 26\n0x5c9360\n0x5c9368"]
    BB27["Block 27\n0x5c936c\n0x5c9374"]
    BB28["Block 28\n0x5c9378\n0x5c9378"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c91d8 | 0x5c9210 | 0 | 1 |
| 1 | 0x5c9234 | 0x5c923c | 2 | 2 |
| 2 | 0x5c9240 | 0x5c9248 | 1 | 2 |
| 3 | 0x5c924c | 0x5c9254 | 1 | 2 |
| 4 | 0x5c9258 | 0x5c9260 | 1 | 2 |
| 5 | 0x5c9264 | 0x5c9284 | 1 | 2 |
| 6 | 0x5c9284 | 0x5c9284 | 1 | 1 |
| 7 | 0x5c9284 | 0x5c92b0 | 2 | 2 |
| 8 | 0x5c92b0 | 0x5c92b0 | 1 | 1 |
| 9 | 0x5c92b0 | 0x5c92b8 | 2 | 2 |
| 10 | 0x5c92bc | 0x5c92bc | 1 | 2 |
| 11 | 0x5c92c0 | 0x5c92d4 | 1 | 2 |
| 12 | 0x5c92d4 | 0x5c92d4 | 1 | 1 |
| 13 | 0x5c92d8 | 0x5c92fc | 4 | 2 |
| 14 | 0x5c92fc | 0x5c92fc | 1 | 1 |
| 15 | 0x5c92fc | 0x5c9304 | 2 | 2 |
| 16 | 0x5c9308 | 0x5c9308 | 1 | 2 |
| 17 | 0x5c930c | 0x5c931c | 1 | 2 |
| 18 | 0x5c931c | 0x5c931c | 1 | 1 |
| 19 | 0x5c931c | 0x5c9320 | 2 | 1 |
| 20 | 0x5c9324 | 0x5c933c | 3 | 2 |
| 21 | 0x5c933c | 0x5c9344 | 1 | 2 |
| 22 | 0x5c9214 | 0x5c922c | 2 | 2 |
| 23 | 0x5c9348 | 0x5c9358 | 1 | 2 |
| 24 | 0x5c9358 | 0x5c9358 | 1 | 1 |
| 25 | 0x5c9358 | 0x5c935c | 2 | 2 |
| 26 | 0x5c9360 | 0x5c9368 | 2 | 1 |
| 27 | 0x5c936c | 0x5c9374 | 7 | 2 |
| 28 | 0x5c9378 | 0x5c9378 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5c91d8\n0x5c9213"]
    BB1["Block 1\n0x5c9214\n0x5c922f"]
    BB2["Block 2\n0x5c9230\n0x5c9233"]
    BB3["Block 3\n0x5c9234\n0x5c923f"]
    BB4["Block 4\n0x5c9240\n0x5c924b"]
    BB5["Block 5\n0x5c924c\n0x5c9257"]
    BB6["Block 6\n0x5c9258\n0x5c9263"]
    BB7["Block 7\n0x5c9264\n0x5c92bb"]
    BB8["Block 8\n0x5c92bc\n0x5c92bf"]
    BB9["Block 9\n0x5c92c0\n0x5c92d7"]
    BB10["Block 10\n0x5c92d8\n0x5c9307"]
    BB11["Block 11\n0x5c9308\n0x5c930b"]
    BB12["Block 12\n0x5c930c\n0x5c9323"]
    BB13["Block 13\n0x5c9324\n0x5c9343"]
    BB14["Block 14\n0x5c9344\n0x5c9347"]
    BB15["Block 15\n0x5c9348\n0x5c935f"]
    BB16["Block 16\n0x5c9360\n0x5c936b"]
    BB17["Block 17\n0x5c936c\n0x5c9377"]
    BB18["Block 18\n0x5c9378\n0x5c937b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB17
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c91d8 | 0x5c9213 | 15 |
| 1 | 0x5c9214 | 0x5c922f | 7 |
| 2 | 0x5c9230 | 0x5c9233 | 1 |
| 3 | 0x5c9234 | 0x5c923f | 3 |
| 4 | 0x5c9240 | 0x5c924b | 3 |
| 5 | 0x5c924c | 0x5c9257 | 3 |
| 6 | 0x5c9258 | 0x5c9263 | 3 |
| 7 | 0x5c9264 | 0x5c92bb | 22 |
| 8 | 0x5c92bc | 0x5c92bf | 1 |
| 9 | 0x5c92c0 | 0x5c92d7 | 6 |
| 10 | 0x5c92d8 | 0x5c9307 | 12 |
| 11 | 0x5c9308 | 0x5c930b | 1 |
| 12 | 0x5c930c | 0x5c9323 | 6 |
| 13 | 0x5c9324 | 0x5c9343 | 8 |
| 14 | 0x5c9344 | 0x5c9347 | 1 |
| 15 | 0x5c9348 | 0x5c935f | 6 |
| 16 | 0x5c9360 | 0x5c936b | 3 |
| 17 | 0x5c936c | 0x5c9377 | 3 |
| 18 | 0x5c9378 | 0x5c937b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 15 | 16 |
| 16 | 17 |
| 20 | 21 |
| 20 | 22 |
| 21 | 23 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSettingOrder["ResetSettingOrder"]
    SetControllerKeyAssociatedWithAction_caller["SetControllerKeyAssociatedWithAction"]
    SetControllerKeyAssociatedWithAction_caller --> ResetSettingOrder
    DeleteMatchingVehicle_3rdPersonControls_caller["DeleteMatchingVehicle_3rdPersonControls"]
    DeleteMatchingVehicle_3rdPersonControls_caller --> ResetSettingOrder
    DeleteMatchingVehicleControls_caller["DeleteMatchingVehicleControls"]
    DeleteMatchingVehicleControls_caller --> ResetSettingOrder
    GetFirstKeyboardControllerText_caller["GetFirstKeyboardControllerText"]
    GetFirstKeyboardControllerText_caller --> ResetSettingOrder
    DeleteMatching1rst3rdPersonControls_caller["DeleteMatching1rst3rdPersonControls"]
    DeleteMatching1rst3rdPersonControls_caller --> ResetSettingOrder
    MakeControllerActionsBlank_caller["MakeControllerActionsBlank"]
    MakeControllerActionsBlank_caller --> ResetSettingOrder
    DeleteMatching3rdPersonControls_caller["DeleteMatching3rdPersonControls"]
    DeleteMatching3rdPersonControls_caller --> ResetSettingOrder
    ClearSettingsAssociatedWithAction_caller["ClearSettingsAssociatedWithAction"]
    ClearSettingsAssociatedWithAction_caller --> ResetSettingOrder
    InitDefaultControlConfigJoyPad_caller["InitDefaultControlConfigJoyPad"]
    InitDefaultControlConfigJoyPad_caller --> ResetSettingOrder
    DeleteMatchingCommonControls_caller["DeleteMatchingCommonControls"]
    DeleteMatchingCommonControls_caller --> ResetSettingOrder
    DeleteMatchingActionInitiators_caller["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller --> ResetSettingOrder
    InitDefaultControlConfiguration_caller["InitDefaultControlConfiguration"]
    InitDefaultControlConfiguration_caller --> ResetSettingOrder
    DeleteMatching1rstPersonControls_caller["DeleteMatching1rstPersonControls"]
    DeleteMatching1rstPersonControls_caller --> ResetSettingOrder
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x5c5c94` |
| `DeleteMatchingVehicle_3rdPersonControls` | `CControllerConfigManager` | `0x5c8c20` |
| `DeleteMatchingVehicleControls` | `CControllerConfigManager` | `0x5c8604` |
| `GetFirstKeyboardControllerText` | `CControllerConfigManager` | `0x5c9a90` |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x5c241c` |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x5c24f8` |
| `InitDefaultControlConfigJoyPad` | `CControllerConfigManager` | `0x5c2bcc` |
| `DeleteMatchingCommonControls` | `CControllerConfigManager` | `0x5c7c30` |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x5c8d74` |
| `InitDefaultControlConfiguration` | `CControllerConfigManager` | `0x5c3ef0` |
| `DeleteMatching1rstPersonControls` | `CControllerConfigManager` | `0x5c8c8c` |

## Reference Graph

**Incoming:** 211 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878138` | — | — | INDIRECTION | No | Yes |
| `0x8ce5a8` | — | — | DATA | No | Yes |
| `0x5c244c` | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c247c` | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c24a8` | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c24d4` | CControllerConfigManager::MakeControllerActionsBlank | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3f0c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3f60` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3fb0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4000` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c405c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c40b4` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c40fc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4150` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c41ac` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c41fc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c424c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4294` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c42e4` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4334` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4384` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c43d8` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4428` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4478` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c44c8` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4518` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4568` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c45b8` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4608` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4658` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c46a8` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c46fc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c474c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c479c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c47ec` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c483c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c488c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c48dc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c492c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c497c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c49cc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4a1c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4a6c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4abc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4b0c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4b5c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4bac` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4bfc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4c50` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4ca0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4cf0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4d40` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4d90` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4de0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4e34` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4e8c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4edc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4f2c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4f7c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4fc4` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5014` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5060` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c50ac` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c50fc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5150` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c51a0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c51f0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5240` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5290` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c52e0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5330` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5380` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c53d0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5420` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5470` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c54c0` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c550c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c555c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c55ac` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c55fc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c564c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c569c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c56ec` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c573c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c578c` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c57d8` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5828` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5878` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c58d4` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5cb4` | CControllerConfigManager::SetControllerKeyAssociatedWithAction | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7cb8` | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7cfc` | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7d3c` | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7d80` | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7dc4` | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7f04` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7f48` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7f88` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7fcc` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c800c` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8050` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8090` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c80d4` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8114` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8158` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8198` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c81dc` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8244` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8288` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c83b8` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c83fc` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c843c` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8480` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c84c0` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8518` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8558` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c859c` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c868c` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c86d0` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8710` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8754` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8794` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c87d8` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8818` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c885c` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c889c` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c88e0` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8920` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8964` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c89a4` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c89e8` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8a28` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8a6c` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8aac` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8af0` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8b30` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8b74` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8bb4` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8d10` | CControllerConfigManager::DeleteMatching1rstPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9aa4` | CControllerConfigManager::GetFirstKeyboardControllerText | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2520` | CControllerConfigManager::ClearSettingsAssociatedWithAction | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7e1c` | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c82f0` | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c85ec` | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8c08` | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8c84` | CControllerConfigManager::DeleteMatchingVehicle_3rdPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8d60` | CControllerConfigManager::DeleteMatching1rstPersonControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2c48` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2c9c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2cf0` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2d3c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2d90` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2de4` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2e30` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2e84` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2ed0` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2f24` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2f70` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2fc4` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3018` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3064` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c30b8` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3104` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3150` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c31a4` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c31f0` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3244` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3290` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c32e4` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3330` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c337c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c33d0` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c341c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3468` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c34bc` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3508` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3580` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c35d4` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3628` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3674` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c36c8` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c371c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3768` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c37bc` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3808` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c385c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c38a8` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c38fc` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3950` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c399c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c39f0` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3a3c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3a88` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3adc` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3b28` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3b7c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3bc8` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3c1c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3c70` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3cbc` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3d08` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3d5c` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3da8` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3df4` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3e44` | CControllerConfigManager::InitDefaultControlConfigJoyPad | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8fdc` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9020` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c907c` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c90c0` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8eb4` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

