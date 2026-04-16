# Function: `SwitchRoadsOffInArea`

> **Qualified Name:** `CPathFind::SwitchRoadsOffInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df03c` |
| **Signature** | `void SwitchRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, bool bBackToOriginal)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x4df03c` .. `0x4df273` |

## Function Metadata

**Comment:**

pathfind.cpp:5101
DWARF DIE: 598a0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SwitchRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, bool bBackToOriginal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df03c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SwitchRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, bool bBackToOriginal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchRoadsOffInAreaForOneRegion @ 0x4db870 | CPathFind
 * TYPE: int | int
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: CNodesSwitchedOnOrOff * | CNodesSwitchedOnOrOff
 * TYPE: Int32 * | Int32
 */

/* pathfind.cpp:5101
   DWARF DIE: 598a0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SwitchRoadsOffInArea(CPathFind * this, float MinX, float MaxX,
   float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, bool
   bBackToOriginal) */

void __thiscall
CPathFind::SwitchRoadsOffInArea
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ,
          bool SwitchRoadsOff,bool bCars,bool bBackToOriginal)

{
  int iVar1;
  Int32 *pIVar2;
  CNodesSwitchedOnOrOff *pCVar3;
  CNodesSwitchedOnOrOff *pCVar4;
  CNodesSwitchedOnOrOff *pCVar5;
  bool bVar6;
  bool bVar7;
  undefined2 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 OldSwitch@[???]
                       Unresolved local var: Int32 ClearSwitch@[???] */
  iVar13 = 0;
  do {
    SwitchRoadsOffInAreaForOneRegion
              (this,MinX,MaxX,MinY,MaxY,MinZ,MaxZ,SwitchRoadsOff,bCars,iVar13,bBackToOriginal);
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x40);
  pIVar2 = &this->NumNodeSwitches;
  iVar13 = *pIVar2;
  if (0 < iVar13) {
    iVar12 = 0;
    do {
      pCVar3 = this->NodeSwitches + iVar12;
      if (((((MinX <= pCVar3->MinX) && (MinY <= this->NodeSwitches[iVar12].MinY)) &&
           (MinZ <= this->NodeSwitches[iVar12].MinZ)) &&
          ((this->NodeSwitches[iVar12].MaxX <= MaxX && (this->NodeSwitches[iVar12].MaxY <= MaxY))))
         && (this->NodeSwitches[iVar12].MaxZ <= MaxZ)) {
        iVar13 = iVar13 + -1;
        if (iVar12 < iVar13) {
          iVar1 = iVar12;
          do {
            pCVar4 = this->NodeSwitches + (long)iVar12 + 1;
            bVar6 = pCVar4->bOff;
            bVar7 = pCVar4->bCars;
            uVar8 = *(undefined2 *)&pCVar4->field_0x1a;
            fVar9 = this->NodeSwitches[(long)iVar12 + 1].MaxY;
            fVar10 = this->NodeSwitches[(long)iVar12 + 1].MinZ;
            iVar1 = iVar1 + 1;
            pCVar5 = this->NodeSwitches + iVar12;
            pCVar5->MaxZ = pCVar4->MaxZ;
            pCVar5->bOff = bVar6;
            pCVar5->bCars = bVar7;
            *(undefined2 *)&pCVar5->field_0x1a = uVar8;
            this->NodeSwitches[iVar12].MaxY = fVar9;
            this->NodeSwitches[iVar12].MinZ = fVar10;
            fVar9 = this->NodeSwitches[(long)iVar12 + 1].MaxY;
            fVar10 = this->NodeSwitches[(long)iVar12 + 1].MinX;
            fVar11 = this->NodeSwitches[(long)iVar12 + 1].MaxX;
            this->NodeSwitches[iVar12].MinY = this->NodeSwitches[(long)iVar12 + 1].MinY;
            this->NodeSwitches[iVar12].MaxY = fVar9;
            pCVar3->MinX = fVar10;
            pCVar3->MaxX = fVar11;
            iVar13 = *pIVar2 + -1;
          } while (iVar1 < iVar13);
        }
        iVar12 = iVar12 + -1;
        *pIVar2 = iVar13;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar13);
  }
  if ((iVar13 < 0x40) && (!bBackToOriginal)) {
    this->NodeSwitches[iVar13].MinX = MinX;
    this->NodeSwitches[*pIVar2].MaxX = MaxX;
    this->NodeSwitches[*pIVar2].MinY = MinY;
    this->NodeSwitches[*pIVar2].MaxY = MaxY;
    this->NodeSwitches[*pIVar2].MinZ = MinZ;
    this->NodeSwitches[*pIVar2].MaxZ = MaxZ;
    this->NodeSwitches[*pIVar2].bOff = SwitchRoadsOff;
    this->NodeSwitches[*pIVar2].bCars = bCars;
    *pIVar2 = *pIVar2 + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df080` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4df088` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4df0b8` | **CALL** | `` | `(ram, 0x4db870, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3 | `0x4df0bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x4df0c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4df0c4` | **CBRANCH** | `` | `(ram, 0x4df088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4df0cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4df0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x4df0d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x4df0d8` | **CBRANCH** | `` | `(ram, 0x4df1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4df0dc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4df100` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4df100` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4df100` | **INT_SEXT** | `(unique, 0x100000df, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4df100` | **INT_SEXT** | `(unique, 0x100000e7, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4df100` | **INT_SEXT** | `(unique, 0x100000ef, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4df100` | **INT_SEXT** | `(unique, 0x100000f7, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4df104` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4df104` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000107, 8), (unique, 0x100000df, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4df108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000537, 8)` | Load value from memory address |
| 20 | `0x4df108` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4df10c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 22 | `0x4df110` | **CBRANCH** | `` | `(ram, 0x4df1ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4df114` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4df11c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 33 | `0x4df11c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4df11c` | **PTRADD** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000127, 8), (register, 0x4008, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4df11c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4df120` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 37 | `0x4df124` | **CBRANCH** | `` | `(ram, 0x4df1ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4df12c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 39 | `0x4df12c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4df12c` | **PTRADD** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000147, 8), (register, 0x4008, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4df12c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100003f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4df130` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 43 | `0x4df134` | **CBRANCH** | `` | `(ram, 0x4df1ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4df13c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 45 | `0x4df13c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4df13c` | **PTRADD** | `(unique, 0x10000407, 8)` | `(unique, 0x10000167, 8), (register, 0x4008, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4df13c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000407, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4df144` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4df144` | **CBRANCH** | `` | `(ram, 0x4df1ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4df14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 51 | `0x4df14c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4df14c` | **PTRADD** | `(unique, 0x10000417, 8)` | `(unique, 0x10000187, 8), (register, 0x4008, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4df14c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000417, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4df154` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 55 | `0x4df154` | **CBRANCH** | `` | `(ram, 0x4df1ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4df15c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 57 | `0x4df15c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4df15c` | **PTRADD** | `(unique, 0x10000427, 8)` | `(unique, 0x100001a7, 8), (register, 0x4008, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4df15c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000427, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4df164` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 61 | `0x4df164` | **CBRANCH** | `` | `(ram, 0x4df1ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4df168` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x4df170` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 64 | `0x4df170` | **CBRANCH** | `` | `(ram, 0x4df1a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4df178` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4df178` | **INT_ADD** | `(unique, 0x10000437, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x4df178` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ff, 8), (unique, 0x10000437, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4df17c` | **COPY** | `(unique, 0x10000607, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 69 | `0x4df180` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x10000607, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4df180` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4df180` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4df180` | **INT_ADD** | `(unique, 0x10000447, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x4df180` | **PTRADD** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000217, 8), (unique, 0x10000447, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4df180` | **INT_ADD** | `(unique, 0x1000045f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x4df180` | **PTRADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000022f, 8), (unique, 0x1000045f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4df180` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x10000467, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4df180` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000467, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4df180` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x10000467, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4df180` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000467, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4df180` | **LOAD** | `(unique, 0x10000567, 4)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 81 | `0x4df180` | **LOAD** | `(unique, 0x1000056b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 82 | `0x4df180` | **LOAD** | `(unique, 0x1000056c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 83 | `0x4df180` | **LOAD** | `(unique, 0x1000056d, 2)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 84 | `0x4df180` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000044f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4df180` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000044f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4df180` | **LOAD** | `(unique, 0x1000059f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 87 | `0x4df180` | **LOAD** | `(unique, 0x100005a3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 88 | `0x4df180` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 89 | `0x4df184` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x4df188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8), (unique, 0x10000567, 4)` | Store value to memory address |
| 91 | `0x4df188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x1000059f, 4)` | Store value to memory address |
| 92 | `0x4df188` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4df188` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4df188` | **PTRADD** | `(unique, 0x10000477, 8)` | `(unique, 0x10000247, 8), (unique, 0x100000e7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4df188` | **PTRADD** | `(unique, 0x10000487, 8)` | `(unique, 0x1000025f, 8), (unique, 0x100000ef, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4df188` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000487, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4df188` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000487, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4df188` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000487, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4df188` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000487, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4df188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (unique, 0x1000056b, 1)` | Store value to memory address |
| 101 | `0x4df188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x1000056c, 1)` | Store value to memory address |
| 102 | `0x4df188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (unique, 0x1000056d, 2)` | Store value to memory address |
| 103 | `0x4df188` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000477, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4df188` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000477, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4df188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x100005a3, 4)` | Store value to memory address |
| 106 | `0x4df188` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x10000587, 8)` | Type cast without changing bit representation |
| 107 | `0x4df18c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4df18c` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x4df18c` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000277, 8), (unique, 0x10000497, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4df18c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x1000049f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4df18c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000049f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4df18c` | **LOAD** | `(unique, 0x100005c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8)` | Load value from memory address |
| 113 | `0x4df18c` | **LOAD** | `(unique, 0x100005cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 114 | `0x4df18c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4df18c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4df18c` | **LOAD** | `(unique, 0x100005ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 117 | `0x4df18c` | **LOAD** | `(unique, 0x100005f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 118 | `0x4df190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8), (unique, 0x100005c7, 4)` | Store value to memory address |
| 119 | `0x4df190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x100005ef, 4)` | Store value to memory address |
| 120 | `0x4df190` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4df190` | **PTRADD** | `(unique, 0x100004af, 8)` | `(unique, 0x1000028f, 8), (unique, 0x100000f7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4df190` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100004af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4df190` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100004af, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4df190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x100005cb, 4)` | Store value to memory address |
| 125 | `0x4df190` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4df190` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4df190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x100005f3, 4)` | Store value to memory address |
| 128 | `0x4df194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 129 | `0x4df198` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x4df1a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 131 | `0x4df1a0` | **CBRANCH** | `` | `(ram, 0x4df180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4df1a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x4df1a4` | **MULTIEQUAL** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4df1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 135 | `0x4df1ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x4df1ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4df1ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4df1b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 139 | `0x4df1b4` | **CBRANCH** | `` | `(ram, 0x4df100, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4df1b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4df1bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 142 | `0x4df1bc` | **CBRANCH** | `` | `(ram, 0x4df254, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4df1c0` | **CBRANCH** | `` | `(ram, 0x4df254, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4df1c0` | **BOOL_NEGATE** | `(unique, 0x10000096, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 145 | `0x4df1cc` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x4df1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 147 | `0x4df1d4` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4df1d4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100002e7, 8), (unique, 0x70200, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4df1d4` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4df1d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 151 | `0x4df1d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x4df1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 153 | `0x4df1e4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4df1e4` | **PTRADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4df1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4df1e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 157 | `0x4df1e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x4df1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 159 | `0x4df1f4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4df1f4` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4df1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4df1f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 163 | `0x4df1f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x4df204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 165 | `0x4df204` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4df204` | **PTRADD** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000034f, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4df204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4df208` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 169 | `0x4df208` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x4df214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 171 | `0x4df214` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4df214` | **PTRADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000036f, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4df214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4df218` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 175 | `0x4df218` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x4df224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 177 | `0x4df224` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4df224` | **PTRADD** | `(unique, 0x10000507, 8)` | `(unique, 0x1000038f, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4df224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000507, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4df228` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 181 | `0x4df228` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x4df234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 183 | `0x4df234` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4df234` | **PTRADD** | `(unique, 0x10000517, 8)` | `(unique, 0x100003af, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4df234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000517, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4df238` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 187 | `0x4df238` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x4df244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 189 | `0x4df244` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4df244` | **PTRADD** | `(unique, 0x10000527, 8)` | `(unique, 0x100003cf, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4df244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000527, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4df248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 193 | `0x4df24c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x4df250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 195 | `0x4df270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 333 | 1230 | 897 |
| iVar1 | (unique, 0x10000077, 4) | ? | — | 333 | 1230 | 897 |
| iVar1 | (unique, 0x10000607, 4) | ? | — | 1230 | 1482 | 252 |
| this | (register, 0x4000, 8) | ? | — | 95 | 1390 | 1295 |
| MaxX | (register, 0x5020, 4) | ? | — | 95 | 425 | 330 |
| MinX | (register, 0x5000, 4) | ? | — | 95 | 1156 | 1061 |
| MaxY | (register, 0x5060, 4) | ? | — | 95 | 439 | 344 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 99 | 1134 | 1035 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 124 | 1142 | 1018 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 364 | 1210 | 846 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 303 | 1210 | 907 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 348 | 1210 | 862 |
| iVar13 | (register, 0x4048, 4) | ? | — | 303 | 1143 | 840 |
| iVar13 | (register, 0x4048, 4) | ? | — | 395 | 1141 | 746 |
| iVar13 | (register, 0x4048, 4) | ? | — | 381 | 1143 | 762 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 95 | 1134 | 1039 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 1133 | 1134 | 1 |
| MinY | (register, 0x5040, 4) | ? | — | 95 | 1162 | 1067 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 368 | 1149 | 781 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 361 | 1150 | 789 |
| iVar12 | (register, 0x4050, 4) | ? | — | 368 | 1150 | 782 |
| iVar12 | (register, 0x4050, 4) | ? | — | 314 | 1482 | 1168 |
| iVar12 | (register, 0x4050, 4) | ? | — | 1148 | 1149 | 1 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 95 | 453 | 358 |
| fVar11 | (unique, 0x100005f3, 4) | ? | — | 1478 | 1481 | 3 |
| MinZ | (register, 0x5080, 4) | ? | — | 95 | 1168 | 1073 |
| fVar10 | (unique, 0x100005a3, 4) | ? | — | 1464 | 1467 | 3 |
| fVar10 | (unique, 0x100005ef, 4) | ? | — | 558 | 1477 | 919 |
| bCars | (register, 0x4010, 1) | ? | — | 95 | 469 | 374 |
| fVar9 | (unique, 0x1000059f, 4) | ? | — | 555 | 1463 | 908 |
| fVar9 | (unique, 0x100005cb, 4) | ? | — | 1471 | 1474 | 3 |
| SwitchRoadsOff | (register, 0x4008, 1) | ? | — | 95 | 461 | 366 |
| uVar8 | (unique, 0x1000056d, 2) | ? | — | 1453 | 1460 | 7 |
| bVar7 | (unique, 0x1000056c, 1) | ? | — | 1452 | 1459 | 7 |
| bBackToOriginal | (register, 0x4018, 1) | ? | — | 95 | 1286 | 1191 |
| bVar6 | (unique, 0x1000056b, 1) | ? | — | 1451 | 1458 | 7 |
| pCVar5 | (unique, 0x10000487, 8) | ? | — | 1413 | 1457 | 44 |
| pCVar4 | (unique, 0x10000467, 8) | ? | — | 1409 | 1449 | 40 |
| pCVar3 | (unique, 0x24100, 8) | ? | — | 1392 | 1480 | 88 |
| pIVar2 | (unique, 0x24100, 8) | ? | — | 124 | 1287 | 1163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |
| bCars | bool | 1 |
| SwitchRoadsOff | bool | 1 |
| bBackToOriginal | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000077, 4) | 0x4df180 | INT_ADD@0x4df184 |
| iVar13 | (unique, 0x78c00, 4) | 0x4df1a4 | STORE@0x4df1a8, MULTIEQUAL@0x4df1ac |
| iVar13 | (register, 0x4048, 4) | 0x4df100 | INT_ADD@0x4df168, MULTIEQUAL@0x4df1ac, MULTIEQUAL@0x4df1ac, MULTIEQUAL@0x4df1ac, MULTIE... |
| iVar13 | (register, 0x4048, 4) | 0x4df1b8 | INT_SLESS@0x4df1bc, INT_SEXT@0x4df1cc |
| iVar13 | (register, 0x4048, 4) | 0x4df1ac | MULTIEQUAL@0x4df100, INT_SLESS@0x4df1b4, MULTIEQUAL@0x4df1b8 |
| iVar13 | (register, 0x40c0, 4) | 0x4df088 | CALL@0x4df0b8, INT_ADD@0x4df0bc |
| iVar12 | (register, 0x4050, 4) | 0x4df1ac | INT_ADD@0x4df1ac |
| iVar12 | (register, 0x4050, 4) | 0x4df100 | INT_SEXT@0x4df100, INT_SEXT@0x4df114, INT_SEXT@0x4df114, INT_SEXT@0x4df114, INT_SEXT@0x... |

### SSA Def-Use Graph

Nodes: 40 | Edges: 165

## Decompiler AST

Nodes: 412 | Edges: 411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df03c | — |
| block_1 | BlockNode | B1 | 0x4df088 | — |
| block_2 | BlockNode | B2 | 0x4df0c8 | — |
| block_3 | BlockNode | B3 | 0x4df0dc | — |
| block_4 | BlockNode | B4 | 0x4df100 | — |
| block_5 | BlockNode | B5 | 0x4df114 | — |
| block_6 | BlockNode | B6 | 0x4df128 | — |
| block_7 | BlockNode | B7 | 0x4df138 | — |
| block_8 | BlockNode | B8 | 0x4df148 | — |
| block_9 | BlockNode | B9 | 0x4df158 | — |
| block_10 | BlockNode | B10 | 0x4df168 | — |
| block_11 | BlockNode | B11 | 0x4df174 | — |
| block_12 | BlockNode | B12 | 0x4df180 | — |
| block_13 | BlockNode | B13 | 0x4df1a4 | — |
| block_14 | BlockNode | B14 | 0x4df1ac | — |
| block_15 | BlockNode | B15 | 0x4df1b8 | — |
| block_16 | BlockNode | B16 | 0x4df1c0 | — |
| block_17 | BlockNode | B17 | 0x4df1c4 | — |
| block_18 | BlockNode | B18 | 0x4df254 | — |
| stmt_0 | StmtNode | assignment | 0x4df080 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df088 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4df0b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4db870, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_6 | StmtNode | assignment | 0x4df0bc | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df0c0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4df0c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4df088, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df0cc | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4df0d0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4df0d8 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4df0d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4df1b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4df0dc | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4df100 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df100 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df100 | 13 |
| expr_27 | ExprNode | (unique, 0x100000df, 8) (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4df100 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4df100 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df100 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4df104 | 17 |
| expr_35 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df104 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000107, 8), (unique, 0x100000df, 8), (const... | — | — |
| stmt_38 | StmtNode | load | 0x4df108 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000537, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4df108 | 20 |
| expr_41 | ExprNode | (unique, 0x10000537, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4df10c | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4df110 | 22 |
| expr_45 | ExprNode | None (ram, 0x4df1ac, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df114 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df114 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4df114 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4df114 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4df114 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df114 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df114 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df114 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4df114 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4df11c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df11c | 33 |
| expr_67 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4df11c | 34 |
| expr_69 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x10000127, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4df11c | 35 |
| expr_71 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100003e7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4df120 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4df124 | 37 |
| expr_75 | ExprNode | None (ram, 0x4df1ac, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4df12c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df12c | 39 |
| expr_79 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4df12c | 40 |
| expr_81 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x10000147, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x4df12c | 41 |
| expr_83 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100003f7, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4df130 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4df134 | 43 |
| expr_87 | ExprNode | None (ram, 0x4df1ac, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4df13c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df13c | 45 |
| expr_91 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4df13c | 46 |
| expr_93 | ExprNode | (unique, 0x10000407, 8) (unique, 0x10000167, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x4df13c | 47 |
| expr_95 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000407, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df144 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4df144 | 49 |
| expr_99 | ExprNode | None (ram, 0x4df1ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4df14c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4df14c | 51 |
| expr_103 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4df14c | 52 |
| expr_105 | ExprNode | (unique, 0x10000417, 8) (unique, 0x10000187, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x4df14c | 53 |
| expr_107 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000417, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4df154 | 54 |
| expr_109 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4df154 | 55 |
| expr_111 | ExprNode | None (ram, 0x4df1ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4df15c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4df15c | 57 |
| expr_115 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4df15c | 58 |
| expr_117 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100001a7, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x4df15c | 59 |
| expr_119 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000427, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4df164 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4df164 | 61 |
| expr_123 | ExprNode | None (ram, 0x4df1ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4df168 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4df170 | 63 |
| expr_127 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 4), (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4df170 | 64 |
| expr_129 | ExprNode | None (ram, 0x4df1a4, 1), (unique, 0x2200, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4df178 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4df178 | 66 |
| expr_133 | ExprNode | (unique, 0x10000437, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4df178 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ff, 8), (unique, 0x10000437, 8), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x4df17c | 68 |
| expr_137 | ExprNode | (unique, 0x10000607, 4) (register, 0x4050, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4df180 | 69 |
| expr_139 | ExprNode | (unique, 0x10000077, 4) (unique, 0x10000607, 4), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4df180 | 70 |
| expr_141 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4df180 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4df180 | 72 |
| expr_145 | ExprNode | (unique, 0x10000447, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4df180 | 73 |
| expr_147 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000217, 8), (unique, 0x10000447, 8), (co... | — | — |
| stmt_148 | StmtNode | assignment | 0x4df180 | 74 |
| expr_149 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4df180 | 75 |
| expr_151 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000022f, 8), (unique, 0x1000045f, 8), (co... | — | — |
| stmt_152 | StmtNode | assignment | 0x4df180 | 76 |
| expr_153 | ExprNode | (unique, 0x10000547, 8) (unique, 0x10000467, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4df180 | 77 |
| expr_155 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000467, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4df180 | 78 |
| expr_157 | ExprNode | (unique, 0x10000557, 8) (unique, 0x10000467, 8), (const, 0x19, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4df180 | 79 |
| expr_159 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000467, 8), (const, 0x1a, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4df180 | 80 |
| expr_161 | ExprNode | (unique, 0x10000567, 4) (const, 0x1b1, 4), (unique, 0x10000547, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4df180 | 81 |
| expr_163 | ExprNode | (unique, 0x1000056b, 1) (const, 0x1b1, 4), (unique, 0x1000054f, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4df180 | 82 |
| expr_165 | ExprNode | (unique, 0x1000056c, 1) (const, 0x1b1, 4), (unique, 0x10000557, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4df180 | 83 |
| expr_167 | ExprNode | (unique, 0x1000056d, 2) (const, 0x1b1, 4), (unique, 0x1000060b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4df180 | 84 |
| expr_169 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x1000044f, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4df180 | 85 |
| expr_171 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000044f, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4df180 | 86 |
| expr_173 | ExprNode | (unique, 0x1000059f, 4) (const, 0x1b1, 4), (unique, 0x1000058f, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4df180 | 87 |
| expr_175 | ExprNode | (unique, 0x100005a3, 4) (const, 0x1b1, 4), (unique, 0x10000597, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4df180 | 88 |
| expr_177 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x1000055f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4df184 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000077, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | store | 0x4df188 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056f, 8), (unique, 0x10000567, 4) | — | — |
| stmt_182 | StmtNode | store | 0x4df188 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x1000059f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4df188 | 92 |
| expr_185 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4df188 | 93 |
| expr_187 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4df188 | 94 |
| expr_189 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000247, 8), (unique, 0x100000e7, 8), (co... | — | — |
| stmt_190 | StmtNode | assignment | 0x4df188 | 95 |
| expr_191 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000025f, 8), (unique, 0x100000ef, 8), (co... | — | — |
| stmt_192 | StmtNode | assignment | 0x4df188 | 96 |
| expr_193 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000487, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4df188 | 97 |
| expr_195 | ExprNode | (unique, 0x10000577, 8) (unique, 0x10000487, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4df188 | 98 |
| expr_197 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000487, 8), (const, 0x19, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4df188 | 99 |
| expr_199 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000487, 8), (const, 0x1a, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4df188 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000577, 8), (unique, 0x1000056b, 1) | — | — |
| stmt_202 | StmtNode | store | 0x4df188 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x1000056c, 1) | — | — |
| stmt_204 | StmtNode | store | 0x4df188 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000613, 8), (unique, 0x1000056d, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x4df188 | 103 |
| expr_207 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x10000477, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4df188 | 104 |
| expr_209 | ExprNode | (unique, 0x100005af, 8) (unique, 0x10000477, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | store | 0x4df188 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x100005a3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4df188 | 106 |
| expr_213 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000587, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4df18c | 107 |
| expr_215 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4df18c | 108 |
| expr_217 | ExprNode | (unique, 0x10000497, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4df18c | 109 |
| expr_219 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000277, 8), (unique, 0x10000497, 8), (co... | — | — |
| stmt_220 | StmtNode | assignment | 0x4df18c | 110 |
| expr_221 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x1000049f, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4df18c | 111 |
| expr_223 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000049f, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4df18c | 112 |
| expr_225 | ExprNode | (unique, 0x100005c7, 4) (const, 0x1b1, 4), (unique, 0x100005b7, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4df18c | 113 |
| expr_227 | ExprNode | (unique, 0x100005cb, 4) (const, 0x1b1, 4), (unique, 0x100005bf, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4df18c | 114 |
| expr_229 | ExprNode | (unique, 0x100005df, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4df18c | 115 |
| expr_231 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4df18c | 116 |
| expr_233 | ExprNode | (unique, 0x100005ef, 4) (const, 0x1b1, 4), (unique, 0x100005df, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4df18c | 117 |
| expr_235 | ExprNode | (unique, 0x100005f3, 4) (const, 0x1b1, 4), (unique, 0x100005e7, 8) | — | — |
| stmt_236 | StmtNode | store | 0x4df190 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cf, 8), (unique, 0x100005c7, 4) | — | — |
| stmt_238 | StmtNode | store | 0x4df190 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x100005ef, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4df190 | 120 |
| expr_241 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4df190 | 121 |
| expr_243 | ExprNode | (unique, 0x100004af, 8) (unique, 0x1000028f, 8), (unique, 0x100000f7, 8), (co... | — | — |
| stmt_244 | StmtNode | assignment | 0x4df190 | 122 |
| expr_245 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100004af, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4df190 | 123 |
| expr_247 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100004af, 8), (const, 0xc, 8) | — | — |
| stmt_248 | StmtNode | store | 0x4df190 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x100005cb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4df190 | 125 |
| expr_251 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4df190 | 126 |
| expr_253 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x4df190 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x100005f3, 4) | — | — |
| stmt_256 | StmtNode | load | 0x4df194 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4df198 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4df1a0 | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4df1a0 | 131 |
| expr_263 | ExprNode | None (ram, 0x4df180, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4df1a4 | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4df1a4 | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_268 | StmtNode | store | 0x4df1a8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4df1ac | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4df1ac | 136 |
| expr_273 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x4df1ac | 137 |
| expr_275 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_276 | StmtNode | assignment | 0x4df1b4 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4df1b4 | 139 |
| expr_279 | ExprNode | None (ram, 0x4df100, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4df1b8 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4df1bc | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4df1bc | 142 |
| expr_285 | ExprNode | None (ram, 0x4df254, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x4df1c0 | 143 |
| expr_287 | ExprNode | None (ram, 0x4df254, 1), (unique, 0x10000096, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4df1c0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000096, 1) (register, 0x4018, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4df1cc | 145 |
| expr_291 | ExprNode | (unique, 0x70200, 8) (register, 0x4048, 4) | — | — |
| stmt_292 | StmtNode | store | 0x4df1d4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4df1d4 | 147 |
| expr_295 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4df1d4 | 148 |
| expr_297 | ExprNode | (unique, 0x284300, 8) (unique, 0x100002e7, 8), (unique, 0x70200, 8), (const, ... | — | — |
| stmt_298 | StmtNode | assignment | 0x4df1d4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4df1d8 | 150 |
| expr_301 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4df1d8 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_304 | StmtNode | store | 0x4df1e4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4df1e4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4df1e4 | 154 |
| expr_309 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x1000030f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x4df1e4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c7, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4df1e8 | 156 |
| expr_313 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4df1e8 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_316 | StmtNode | store | 0x4df1f4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4df1f4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4df1f4 | 160 |
| expr_321 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x1000032f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x4df1f4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d7, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4df1f8 | 162 |
| expr_325 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4df1f8 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_328 | StmtNode | store | 0x4df204 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4df204 | 165 |
| expr_331 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4df204 | 166 |
| expr_333 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000034f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x4df204 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e7, 8), (const, 0xc, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4df208 | 168 |
| expr_337 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4df208 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_340 | StmtNode | store | 0x4df214 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4df214 | 171 |
| expr_343 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4df214 | 172 |
| expr_345 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000036f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_346 | StmtNode | assignment | 0x4df214 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f7, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4df218 | 174 |
| expr_349 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4df218 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_352 | StmtNode | store | 0x4df224 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4df224 | 177 |
| expr_355 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4df224 | 178 |
| expr_357 | ExprNode | (unique, 0x10000507, 8) (unique, 0x1000038f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x4df224 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000507, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4df228 | 180 |
| expr_361 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4df228 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_364 | StmtNode | store | 0x4df234 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4df234 | 183 |
| expr_367 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4df234 | 184 |
| expr_369 | ExprNode | (unique, 0x10000517, 8) (unique, 0x100003af, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_370 | StmtNode | assignment | 0x4df234 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000517, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | load | 0x4df238 | 186 |
| expr_373 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4df238 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_376 | StmtNode | store | 0x4df244 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4df244 | 189 |
| expr_379 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4df244 | 190 |
| expr_381 | ExprNode | (unique, 0x10000527, 8) (unique, 0x100003cf, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x4df244 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000527, 8), (const, 0x19, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4df248 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4df24c | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | store | 0x4df250 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | — | — |
| stmt_390 | StmtNode | return | 0x4df270 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df080 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4df088 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 2 | 0x4df0b8 | (ram, 0x4db870, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x40c0, 4), (register, 0x4018, 1)) |  | (ram, 0x4db870, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 3 | 0x4df0bc | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 4 | 0x4df0c0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x40, 4) | inferred |
| 5 | 0x4df0c4 | if ((register, 0x108, 1)) goto (ram, 0x4df088, 1) |  | (ram, 0x4df088, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4df0cc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 7 | 0x4df0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x4df0d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x4df0d8 | if ((unique, 0x2400, 1)) goto (ram, 0x4df1b8, 1) |  | (ram, 0x4df1b8, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x4df0dc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x4df100 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x4df100 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x4df100 | (unique, 0x100000df, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x100000df, 8) | (register, 0x4050, 4) | inferred |
| 14 | 0x4df100 | (unique, 0x100000e7, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x100000e7, 8) | (register, 0x4050, 4) | inferred |
| 15 | 0x4df100 | (unique, 0x100000ef, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x100000ef, 8) | (register, 0x4050, 4) | inferred |
| 16 | 0x4df100 | (unique, 0x100000f7, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x100000f7, 8) | (register, 0x4050, 4) | inferred |
| 17 | 0x4df104 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 18 | 0x4df104 | (unique, 0x24100, 8) = ptradd((unique, 0x10000107, 8), (unique, 0x100000df, 8), (const, 0x1c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000107, 8), (unique, 0x100000df, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x4df108 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000537, 8) | exact |
| 20 | 0x4df108 | (unique, 0x10000537, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4df10c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4df110 | if ((register, 0x100, 1)) goto (ram, 0x4df1ac, 1) |  | (ram, 0x4df1ac, 1), (register, 0x100, 1) | inferred |
| 23 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 24 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 25 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 26 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 29 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 30 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 31 | 0x4df114 | (register, 0x4008, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4008, 8) | (register, 0x4050, 4) | inferred |
| 32 | 0x4df11c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 33 | 0x4df11c | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 34 | 0x4df11c | (unique, 0x100003e7, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000127, 8), (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x4df11c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4df120 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x4df124 | if ((register, 0x100, 1)) goto (ram, 0x4df1ac, 1) |  | (ram, 0x4df1ac, 1), (register, 0x100, 1) | inferred |
| 38 | 0x4df12c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 39 | 0x4df12c | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 40 | 0x4df12c | (unique, 0x100003f7, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000147, 8), (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x4df12c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x10, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100003f7, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4df130 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x4df134 | if ((register, 0x100, 1)) goto (ram, 0x4df1ac, 1) |  | (ram, 0x4df1ac, 1), (register, 0x100, 1) | inferred |
| 44 | 0x4df13c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 45 | 0x4df13c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 46 | 0x4df13c | (unique, 0x10000407, 8) = ptradd((unique, 0x10000167, 8), (register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000167, 8), (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x4df13c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000407, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4df144 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x4df144 | if ((unique, 0x2800, 1)) goto (ram, 0x4df1ac, 1) |  | (ram, 0x4df1ac, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x4df14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 51 | 0x4df14c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 52 | 0x4df14c | (unique, 0x10000417, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000187, 8), (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 53 | 0x4df14c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x10000417, 8), (const, 0xc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000417, 8), (const, 0xc, 8) | inferred |
| 54 | 0x4df154 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x4df154 | if ((unique, 0x2800, 1)) goto (ram, 0x4df1ac, 1) |  | (ram, 0x4df1ac, 1), (unique, 0x2800, 1) | inferred |
| 56 | 0x4df15c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 57 | 0x4df15c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 58 | 0x4df15c | (unique, 0x10000427, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000427, 8) | (unique, 0x100001a7, 8), (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x4df15c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x14, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000427, 8), (const, 0x14, 8) | inferred |
| 60 | 0x4df164 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x4df164 | if ((unique, 0x2800, 1)) goto (ram, 0x4df1ac, 1) |  | (ram, 0x4df1ac, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x4df168 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x4df170 | (unique, 0x2200, 1) = int_sless((register, 0x4050, 4), (unique, 0x78c00, 4)) | (unique, 0x2200, 1) | (register, 0x4050, 4), (unique, 0x78c00, 4) | inferred |
| 64 | 0x4df170 | if ((unique, 0x2200, 1)) goto (ram, 0x4df1a4, 1) |  | (ram, 0x4df1a4, 1), (unique, 0x2200, 1) | inferred |
| 65 | 0x4df178 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 66 | 0x4df178 | (unique, 0x10000437, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x10000437, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 67 | 0x4df178 | (unique, 0x24100, 8) = ptradd((unique, 0x100001ff, 8), (unique, 0x10000437, 8), (const, 0x1c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ff, 8), (unique, 0x10000437, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x4df17c | (unique, 0x10000607, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000607, 4) | (register, 0x4050, 4) | inferred |
| 69 | 0x4df180 | (unique, 0x10000077, 4) = phi((unique, 0x10000607, 4), (unique, 0x22f00, 4)) | (unique, 0x10000077, 4) | (unique, 0x10000607, 4), (unique, 0x22f00, 4) | inferred |
| 70 | 0x4df180 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 71 | 0x4df180 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 72 | 0x4df180 | (unique, 0x10000447, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x10000447, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 73 | 0x4df180 | (unique, 0x1000044f, 8) = ptradd((unique, 0x10000217, 8), (unique, 0x10000447, 8), (const, 0x1c, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000217, 8), (unique, 0x10000447, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x4df180 | (unique, 0x1000045f, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x1000045f, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 75 | 0x4df180 | (unique, 0x10000467, 8) = ptradd((unique, 0x1000022f, 8), (unique, 0x1000045f, 8), (const, 0x1c, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000022f, 8), (unique, 0x1000045f, 8), (const, 0x1c, 8) | inferred |
| 76 | 0x4df180 | (unique, 0x10000547, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x14, 8)) | (unique, 0x10000547, 8) | (unique, 0x10000467, 8), (const, 0x14, 8) | inferred |
| 77 | 0x4df180 | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x18, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000467, 8), (const, 0x18, 8) | inferred |
| 78 | 0x4df180 | (unique, 0x10000557, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x19, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000467, 8), (const, 0x19, 8) | inferred |
| 79 | 0x4df180 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x1a, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000467, 8), (const, 0x1a, 8) | inferred |
| 80 | 0x4df180 | (unique, 0x10000567, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000567, 4) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 81 | 0x4df180 | (unique, 0x1000056b, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000056b, 1) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 82 | 0x4df180 | (unique, 0x1000056c, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000056c, 1) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 83 | 0x4df180 | (unique, 0x1000056d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000056d, 2) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 84 | 0x4df180 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0xc, 8)) | (unique, 0x1000058f, 8) | (unique, 0x1000044f, 8), (const, 0xc, 8) | inferred |
| 85 | 0x4df180 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x10, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000044f, 8), (const, 0x10, 8) | inferred |
| 86 | 0x4df180 | (unique, 0x1000059f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000059f, 4) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 87 | 0x4df180 | (unique, 0x100005a3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a3, 4) | (const, 0x1b1, 4), (unique, 0x10000597, 8) | exact |
| 88 | 0x4df180 | (unique, 0x1000060b, 8) = cast((unique, 0x1000055f, 8)) | (unique, 0x1000060b, 8) | (unique, 0x1000055f, 8) | inferred |
| 89 | 0x4df184 | (unique, 0x22f00, 4) = (unique, 0x10000077, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000077, 4), (const, 0x1, 4) | exact |
| 90 | 0x4df188 | *((unique, 0x1000056f, 8)) = (unique, 0x10000567, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056f, 8), (unique, 0x10000567, 4) | exact |
| 91 | 0x4df188 | *((unique, 0x100005a7, 8)) = (unique, 0x1000059f, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x1000059f, 4) | exact |
| 92 | 0x4df188 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 93 | 0x4df188 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 94 | 0x4df188 | (unique, 0x10000477, 8) = ptradd((unique, 0x10000247, 8), (unique, 0x100000e7, 8), (const, 0x1c, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000247, 8), (unique, 0x100000e7, 8), (const, 0x1c, 8) | inferred |
| 95 | 0x4df188 | (unique, 0x10000487, 8) = ptradd((unique, 0x1000025f, 8), (unique, 0x100000ef, 8), (const, 0x1c, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000025f, 8), (unique, 0x100000ef, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x4df188 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x14, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000487, 8), (const, 0x14, 8) | inferred |
| 97 | 0x4df188 | (unique, 0x10000577, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x18, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000487, 8), (const, 0x18, 8) | inferred |
| 98 | 0x4df188 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x19, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000487, 8), (const, 0x19, 8) | inferred |
| 99 | 0x4df188 | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x1a, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000487, 8), (const, 0x1a, 8) | inferred |
| 100 | 0x4df188 | *((unique, 0x10000577, 8)) = (unique, 0x1000056b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000577, 8), (unique, 0x1000056b, 1) | exact |
| 101 | 0x4df188 | *((unique, 0x1000057f, 8)) = (unique, 0x1000056c, 1) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x1000056c, 1) | exact |
| 102 | 0x4df188 | *((unique, 0x10000613, 8)) = (unique, 0x1000056d, 2) |  | (const, 0x1b1, 4), (unique, 0x10000613, 8), (unique, 0x1000056d, 2) | exact |
| 103 | 0x4df188 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000477, 8), (const, 0xc, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000477, 8), (const, 0xc, 8) | inferred |
| 104 | 0x4df188 | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x10, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000477, 8), (const, 0x10, 8) | inferred |
| 105 | 0x4df188 | *((unique, 0x100005af, 8)) = (unique, 0x100005a3, 4) |  | (const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x100005a3, 4) | exact |
| 106 | 0x4df188 | (unique, 0x10000613, 8) = cast((unique, 0x10000587, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000587, 8) | inferred |
| 107 | 0x4df18c | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 108 | 0x4df18c | (unique, 0x10000497, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x10000497, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 109 | 0x4df18c | (unique, 0x1000049f, 8) = ptradd((unique, 0x10000277, 8), (unique, 0x10000497, 8), (const, 0x1c, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000277, 8), (unique, 0x10000497, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x4df18c | (unique, 0x100005b7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x8, 8)) | (unique, 0x100005b7, 8) | (unique, 0x1000049f, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4df18c | (unique, 0x100005bf, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0xc, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000049f, 8), (const, 0xc, 8) | inferred |
| 112 | 0x4df18c | (unique, 0x100005c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005c7, 4) | (const, 0x1b1, 4), (unique, 0x100005b7, 8) | exact |
| 113 | 0x4df18c | (unique, 0x100005cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005cb, 4) | (const, 0x1b1, 4), (unique, 0x100005bf, 8) | exact |
| 114 | 0x4df18c | (unique, 0x100005df, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4df18c | (unique, 0x100005e7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x100005e7, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4df18c | (unique, 0x100005ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ef, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 117 | 0x4df18c | (unique, 0x100005f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005f3, 4) | (const, 0x1b1, 4), (unique, 0x100005e7, 8) | exact |
| 118 | 0x4df190 | *((unique, 0x100005cf, 8)) = (unique, 0x100005c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cf, 8), (unique, 0x100005c7, 4) | exact |
| 119 | 0x4df190 | *((unique, 0x100005f7, 8)) = (unique, 0x100005ef, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x100005ef, 4) | exact |
| 120 | 0x4df190 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 121 | 0x4df190 | (unique, 0x100004af, 8) = ptradd((unique, 0x1000028f, 8), (unique, 0x100000f7, 8), (const, 0x1c, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000028f, 8), (unique, 0x100000f7, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x4df190 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x8, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100004af, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4df190 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0xc, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100004af, 8), (const, 0xc, 8) | inferred |
| 124 | 0x4df190 | *((unique, 0x100005d7, 8)) = (unique, 0x100005cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x100005cb, 4) | exact |
| 125 | 0x4df190 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4df190 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x100005ff, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 127 | 0x4df190 | *((unique, 0x100005ff, 8)) = (unique, 0x100005f3, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x100005f3, 4) | exact |
| 128 | 0x4df194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 129 | 0x4df198 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 130 | 0x4df1a0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 131 | 0x4df1a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4df180, 1) |  | (ram, 0x4df180, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x4df1a4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 133 | 0x4df1a4 | (unique, 0x78c00, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 134 | 0x4df1a8 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 135 | 0x4df1ac | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 136 | 0x4df1ac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 137 | 0x4df1ac | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 138 | 0x4df1b4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 139 | 0x4df1b4 | if ((unique, 0x2400, 1)) goto (ram, 0x4df100, 1) |  | (ram, 0x4df100, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x4df1b8 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 141 | 0x4df1bc | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0x40, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0x40, 4) | inferred |
| 142 | 0x4df1bc | if ((unique, 0x2800, 1)) goto (ram, 0x4df254, 1) |  | (ram, 0x4df254, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x4df1c0 | if ((unique, 0x10000096, 1)) goto (ram, 0x4df254, 1) |  | (ram, 0x4df254, 1), (unique, 0x10000096, 1) | inferred |
| 144 | 0x4df1c0 | (unique, 0x10000096, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x10000096, 1) | (register, 0x4018, 1) | inferred |
| 145 | 0x4df1cc | (unique, 0x70200, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x70200, 8) | (register, 0x4048, 4) | inferred |
| 146 | 0x4df1d4 | *((unique, 0x1000053f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5000, 4) | exact |
| 147 | 0x4df1d4 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 148 | 0x4df1d4 | (unique, 0x284300, 8) = ptradd((unique, 0x100002e7, 8), (unique, 0x70200, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100002e7, 8), (unique, 0x70200, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x4df1d4 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4df1d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 151 | 0x4df1d8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 152 | 0x4df1e4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 153 | 0x4df1e4 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 154 | 0x4df1e4 | (unique, 0x100004c7, 8) = ptradd((unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 155 | 0x4df1e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c7, 8), (const, 0x4, 8) | inferred |
| 156 | 0x4df1e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 157 | 0x4df1e8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 158 | 0x4df1f4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 159 | 0x4df1f4 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 160 | 0x4df1f4 | (unique, 0x100004d7, 8) = ptradd((unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 161 | 0x4df1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 162 | 0x4df1f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 163 | 0x4df1f8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 164 | 0x4df204 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 165 | 0x4df204 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 166 | 0x4df204 | (unique, 0x100004e7, 8) = ptradd((unique, 0x1000034f, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000034f, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x4df204 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e7, 8), (const, 0xc, 8) | inferred |
| 168 | 0x4df208 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 169 | 0x4df208 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 170 | 0x4df214 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 171 | 0x4df214 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 172 | 0x4df214 | (unique, 0x100004f7, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000036f, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 173 | 0x4df214 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f7, 8), (const, 0x10, 8) | inferred |
| 174 | 0x4df218 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 175 | 0x4df218 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 176 | 0x4df224 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 177 | 0x4df224 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 178 | 0x4df224 | (unique, 0x10000507, 8) = ptradd((unique, 0x1000038f, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000038f, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 179 | 0x4df224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000507, 8), (const, 0x14, 8) | inferred |
| 180 | 0x4df228 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 181 | 0x4df228 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 182 | 0x4df234 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 183 | 0x4df234 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 184 | 0x4df234 | (unique, 0x10000517, 8) = ptradd((unique, 0x100003af, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000517, 8) | (unique, 0x100003af, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 185 | 0x4df234 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000517, 8), (const, 0x18, 8) | inferred |
| 186 | 0x4df238 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 187 | 0x4df238 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 188 | 0x4df244 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 189 | 0x4df244 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 190 | 0x4df244 | (unique, 0x10000527, 8) = ptradd((unique, 0x100003cf, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000527, 8) | (unique, 0x100003cf, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 191 | 0x4df244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000527, 8), (const, 0x19, 8) | inferred |
| 192 | 0x4df248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 193 | 0x4df24c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 194 | 0x4df250 | *((unique, 0x24100, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | exact |
| 195 | 0x4df270 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4df03c\n0x4df084"]
    BB1["Block 1\n0x4df088\n0x4df0c4"]
    BB2["Block 2\n0x4df0c8\n0x4df0d8"]
    BB3["Block 3\n0x4df0dc\n0x4df0fc"]
    BB4["Block 4\n0x4df100\n0x4df110"]
    BB5["Block 5\n0x4df114\n0x4df124"]
    BB6["Block 6\n0x4df128\n0x4df134"]
    BB7["Block 7\n0x4df138\n0x4df144"]
    BB8["Block 8\n0x4df148\n0x4df154"]
    BB9["Block 9\n0x4df158\n0x4df164"]
    BB10["Block 10\n0x4df168\n0x4df170"]
    BB11["Block 11\n0x4df174\n0x4df17c"]
    BB12["Block 12\n0x4df180\n0x4df1a0"]
    BB13["Block 13\n0x4df1a4\n0x4df1a8"]
    BB14["Block 14\n0x4df1ac\n0x4df1b4"]
    BB15["Block 15\n0x4df1b8\n0x4df1bc"]
    BB16["Block 16\n0x4df1c0\n0x4df1c0"]
    BB17["Block 17\n0x4df1c4\n0x4df250"]
    BB18["Block 18\n0x4df254\n0x4df270"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df03c | 0x4df084 | 0 | 1 |
| 1 | 0x4df088 | 0x4df0c4 | 2 | 2 |
| 2 | 0x4df0c8 | 0x4df0d8 | 1 | 2 |
| 3 | 0x4df0dc | 0x4df0fc | 1 | 1 |
| 4 | 0x4df100 | 0x4df110 | 2 | 2 |
| 5 | 0x4df114 | 0x4df124 | 1 | 2 |
| 6 | 0x4df128 | 0x4df134 | 1 | 2 |
| 7 | 0x4df138 | 0x4df144 | 1 | 2 |
| 8 | 0x4df148 | 0x4df154 | 1 | 2 |
| 9 | 0x4df158 | 0x4df164 | 1 | 2 |
| 10 | 0x4df168 | 0x4df170 | 1 | 2 |
| 11 | 0x4df174 | 0x4df17c | 1 | 1 |
| 12 | 0x4df180 | 0x4df1a0 | 2 | 2 |
| 13 | 0x4df1a4 | 0x4df1a8 | 2 | 1 |
| 14 | 0x4df1ac | 0x4df1b4 | 7 | 2 |
| 15 | 0x4df1b8 | 0x4df1bc | 2 | 2 |
| 16 | 0x4df1c0 | 0x4df1c0 | 1 | 2 |
| 17 | 0x4df1c4 | 0x4df250 | 1 | 1 |
| 18 | 0x4df254 | 0x4df270 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4df03c\n0x4df087"]
    BB1["Block 1\n0x4df088\n0x4df0c7"]
    BB2["Block 2\n0x4df0c8\n0x4df0db"]
    BB3["Block 3\n0x4df0dc\n0x4df0ff"]
    BB4["Block 4\n0x4df100\n0x4df113"]
    BB5["Block 5\n0x4df114\n0x4df127"]
    BB6["Block 6\n0x4df128\n0x4df137"]
    BB7["Block 7\n0x4df138\n0x4df147"]
    BB8["Block 8\n0x4df148\n0x4df157"]
    BB9["Block 9\n0x4df158\n0x4df167"]
    BB10["Block 10\n0x4df168\n0x4df173"]
    BB11["Block 11\n0x4df174\n0x4df17f"]
    BB12["Block 12\n0x4df180\n0x4df1a3"]
    BB13["Block 13\n0x4df1a4\n0x4df1ab"]
    BB14["Block 14\n0x4df1ac\n0x4df1b7"]
    BB15["Block 15\n0x4df1b8\n0x4df1bf"]
    BB16["Block 16\n0x4df1c0\n0x4df1c3"]
    BB17["Block 17\n0x4df1c4\n0x4df253"]
    BB18["Block 18\n0x4df254\n0x4df273"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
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
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df03c | 0x4df087 | 19 |
| 1 | 0x4df088 | 0x4df0c7 | 16 |
| 2 | 0x4df0c8 | 0x4df0db | 5 |
| 3 | 0x4df0dc | 0x4df0ff | 9 |
| 4 | 0x4df100 | 0x4df113 | 5 |
| 5 | 0x4df114 | 0x4df127 | 5 |
| 6 | 0x4df128 | 0x4df137 | 4 |
| 7 | 0x4df138 | 0x4df147 | 4 |
| 8 | 0x4df148 | 0x4df157 | 4 |
| 9 | 0x4df158 | 0x4df167 | 4 |
| 10 | 0x4df168 | 0x4df173 | 3 |
| 11 | 0x4df174 | 0x4df17f | 3 |
| 12 | 0x4df180 | 0x4df1a3 | 9 |
| 13 | 0x4df1a4 | 0x4df1ab | 2 |
| 14 | 0x4df1ac | 0x4df1b7 | 3 |
| 15 | 0x4df1b8 | 0x4df1bf | 2 |
| 16 | 0x4df1c0 | 0x4df1c3 | 1 |
| 17 | 0x4df1c4 | 0x4df253 | 36 |
| 18 | 0x4df254 | 0x4df273 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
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
| 10 | 13 |
| 4 | 14 |
| 2 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |
| parameter | bCars | bool |
| parameter | SwitchRoadsOff | bool |
| parameter | bBackToOriginal | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db870, 8) |
| global_write | addr: (unique, 0x1000056f, 8) |
| global_write | addr: (unique, 0x100005a7, 8) |
| global_write | addr: (unique, 0x10000577, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0x10000613, 8) |
| global_write | addr: (unique, 0x100005af, 8) |
| global_write | addr: (unique, 0x100005cf, 8) |
| global_write | addr: (unique, 0x100005f7, 8) |
| global_write | addr: (unique, 0x100005d7, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000053f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchRoadsOffInArea["SwitchRoadsOffInArea"]
    SwitchRoadsOffInArea_caller["SwitchRoadsOffInArea"]
    SwitchRoadsOffInArea_caller --> SwitchRoadsOffInArea
    SwitchPedRoadsOffInArea_caller["SwitchPedRoadsOffInArea"]
    SwitchPedRoadsOffInArea_caller --> SwitchRoadsOffInArea
    SwitchRoadsOffInAreaForOneRegion_callee["SwitchRoadsOffInAreaForOneRegion"]
    SwitchRoadsOffInArea -->|"call"| SwitchRoadsOffInAreaForOneRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchRoadsOffInArea` | `CPathFind` | `0x32fde0` |
| `SwitchPedRoadsOffInArea` | `CPathFind` | `0x4df290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchRoadsOffInAreaForOneRegion` | `CPathFind` | `0x4db870` | `0x4df0b8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fa0` | — | — | DATA | No | Yes |
| `0x32fdec` | CPathFind::SwitchRoadsOffInArea | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872308` | — | — | INDIRECTION | No | Yes |
| `0x8b6cc8` | — | — | DATA | No | Yes |
| `0x4df29c` | CPathFind::SwitchPedRoadsOffInArea | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPathFind::SwitchRoadsOffInArea | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

