# Function: `ProcessTriangleRemoved`

> **Qualified Name:** `ProcObjectMan_c::ProcessTriangleRemoved`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640808` |
| **Signature** | `void ProcessTriangleRemoved(ProcObjectMan_c * this, CPlantLocTri * pLocTri)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x640808` .. `0x64093b` |

## Function Metadata

**Comment:**

ProcObjects.cpp:872
DWARF DIE: bb83f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessTriangleRemoved(ProcObjectMan_c * this, CPlantLocTri * pLocTri)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640808
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void ProcessTriangleRemoved(ProcObjectMan_c * this, CPlantLocTri * pLocTri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: ? @ (unique, 0x100001f4, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x10000204, 8) | (global)
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: int | int
 * TYPE: List_c * | List_c
 * TYPE: long | long
 */

/* ProcObjects.cpp:872
   DWARF DIE: bb83f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessTriangleRemoved(ProcObjectMan_c * this, CPlantLocTri *
   pLocTri) */

void __thiscall ProcObjectMan_c::ProcessTriangleRemoved(ProcObjectMan_c *this,CPlantLocTri *pLocTri)

{
  int iVar1;
  List_c *this_00;
  long lVar2;
  ListItem_c *item;
  ListItem_c *pLVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar1 = this->m_numProcSurfaceInfos;
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      if (this->m_procSurfaceInfos[lVar2].m_surfaceId == pLocTri->m_nSurfaceType) {
        this_00 = &this->m_procSurfaceInfos[lVar2].m_entityList;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: EntityItem_c * pEntityItem@[???] */
        item = this_00->m_head;
        if (item != (ListItem_c *)0x0) {
          do {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: EntityItem_c * pNextEntityItem@[???] */
            pLVar3 = item->m_next;
            if ((CPlantLocTri *)item[1].m_next == pLocTri) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
              if (((ulong)item[1].m_prev[5].m_next & 0x70000) == 0x40000) {
                CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
              }
              List_c::RemoveItem(this_00,item);
                    /* Begin: inline void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c *
                       objItem) */
              List_c::AddItem(&g_procObjMan.m_entityPool,item);
              (*(code *)(item[1].m_prev)->m_prev[4].m_next)();
              CWorld::Remove((CEntity *)item[1].m_prev);
              if (item[1].m_prev != (ListItem_c *)0x0) {
                (*(code *)(item[1].m_prev)->m_prev->m_next)();
              }
              item[1].m_prev = (ListItem_c *)0x0;
              if (*(char *)&item[2].m_prev != '\0') {
                this->m_numAllocatedMatrices = this->m_numAllocatedMatrices + -1;
                *(undefined1 *)&item[2].m_prev = 0;
              }
            }
            item = pLVar3;
          } while (pLVar3 != (ListItem_c *)0x0);
          iVar1 = this->m_numProcSurfaceInfos;
        }
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x640828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640834` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x640834` | **CBRANCH** | `` | `(ram, 0x640920, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x64084c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x640858` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x640858` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x640858` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x64085c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 9 | `0x64085c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x64085c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (register, 0x40c0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x64085c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x640860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x640860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x640864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 15 | `0x640868` | **CBRANCH** | `` | `(ram, 0x640914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x640870` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 17 | `0x640870` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x640870` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x640870` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000ac, 8), (register, 0x40c0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x640870` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000174, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x640874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x640874` | **CBRANCH** | `` | `(ram, 0x640914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x640874` | **COPY** | `(unique, 0x100001d4, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 24 | `0x640878` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100001d4, 8), (unique, 0x100001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x640878` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x64087c` | **LOAD** | `(unique, 0x100001e4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x64087c` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x64087c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x64087c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 30 | `0x640880` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x640880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x640884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x640888` | **CBRANCH** | `` | `(ram, 0x64090c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x64088c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 35 | `0x64088c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x64088c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x640890` | **LOAD** | `(unique, 0x100001cc, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 38 | `0x640890` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x640890` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x640894` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001ec, 8), (const, 0x70000, 8)` | Bitwise AND |
| 41 | `0x640894` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 42 | `0x640898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40000, 8)` | Integer equality comparison (==) |
| 43 | `0x64089c` | **CBRANCH** | `` | `(ram, 0x6408ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6408a4` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 45 | `0x6408ac` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6408b4` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x40b0, 8), (register, 0x40d8, 8)` | Direct function call |
| 47 | `0x6408b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6408c0` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x10000064, 8), (register, 0x40d8, 8)` | Direct function call |
| 49 | `0x6408c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6408c0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6408c0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6408c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 53 | `0x6408c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6408c4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6408c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 56 | `0x6408c8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6408cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6408cc` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6408cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6408d0` | **CALLIND** | `` | `(unique, 0x100001f4, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x6408d0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6408d0` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 63 | `0x6408d4` | **LOAD** | `(unique, 0x100001fc, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 64 | `0x6408d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6408d4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6408d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 67 | `0x6408d8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x6408d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6408dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 70 | `0x6408dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6408dc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6408e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6408e0` | **CBRANCH** | `` | `(ram, 0x6408f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6408e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 75 | `0x6408e4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6408e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6408e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6408ec` | **CALLIND** | `` | `(unique, 0x10000204, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x6408ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6408ec` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 81 | `0x6408f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 82 | `0x6408f0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6408f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6408f0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6408f0` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 86 | `0x6408f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x6408f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6408f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6408f4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6408f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x6408f8` | **CBRANCH** | `` | `(ram, 0x64090c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6408fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 93 | `0x6408fc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x640900` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x640904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 96 | `0x640904` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x640904` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x640908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x640908` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x640908` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x640908` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x640908` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 103 | `0x64090c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x64090c` | **CBRANCH** | `` | `(ram, 0x640878, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x64090c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x64090c` | **COPY** | `(unique, 0x100001dc, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 107 | `0x640910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x640910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x640914` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 110 | `0x640914` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x640914` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x640918` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x64091c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 114 | `0x64091c` | **CBRANCH** | `` | `(ram, 0x640858, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x640920` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x640938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x640938` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar3 | (register, 0x40d8, 8) | ? | — | 102 | 812 | 710 |
| this | (register, 0x4000, 8) | ? | — | 767 | 798 | 31 |
| pLocTri | (register, 0x4008, 8) | ? | — | 107 | 772 | 665 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 601 | 559 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 195 | 602 | 407 |
| iVar1 | (register, 0x4040, 4) | ? | — | 601 | 602 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 204 | 602 | 398 |
| this_00 | (register, 0x40b0, 8) | ? | — | 144 | 801 | 657 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 200 | 587 | 387 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 200 | 800 | 600 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 64 | 587 | 523 |
| item | (unique, 0x100001d4, 8) | ? | — | 591 | 811 | 220 |
| item | (unique, 0x100001dc, 8) | ? | — | 591 | 812 | 221 |
| item | (register, 0x40d8, 8) | ? | — | 144 | 796 | 652 |
| item | (register, 0x40d8, 8) | ? | — | 95 | 811 | 716 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |
| pLocTri | CPlantLocTri * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x640858 | MULTIEQUAL@0x640914, MULTIEQUAL@0x640914 |
| iVar1 | (register, 0x4040, 4) | 0x640914 | MULTIEQUAL@0x640858, INT_SEXT@0x640918 |
| lVar2 | (register, 0x40c0, 8) | 0x640858 | PTRADD@0x64085c, PTRADD@0x640870, INT_ADD@0x640914 |
| item | (register, 0x40d8, 8) | 0x640878 | PTRADD@0x64087c, PTRSUB@0x640880, PTRADD@0x64088c, CALL@0x6408b4, CALL@0x6408c0, PTRADD... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 53

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640808 | — |
| block_1 | BlockNode | B1 | 0x640838 | — |
| block_2 | BlockNode | B2 | 0x640858 | — |
| block_3 | BlockNode | B3 | 0x64086c | — |
| block_4 | BlockNode | B4 | 0x640878 | — |
| block_5 | BlockNode | B5 | 0x64088c | — |
| block_6 | BlockNode | B6 | 0x6408a0 | — |
| block_7 | BlockNode | B7 | 0x6408ac | — |
| block_8 | BlockNode | B8 | 0x6408e4 | — |
| block_9 | BlockNode | B9 | 0x6408f0 | — |
| block_10 | BlockNode | B10 | 0x6408fc | — |
| block_11 | BlockNode | B11 | 0x64090c | — |
| block_12 | BlockNode | B12 | 0x640910 | — |
| block_13 | BlockNode | B13 | 0x640914 | — |
| block_14 | BlockNode | B14 | 0x640920 | — |
| stmt_0 | StmtNode | load | 0x640828 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640828 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640834 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x640834 | 3 |
| expr_7 | ExprNode | None (ram, 0x640920, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x64084c | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x640858 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x640858 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x640858 | 7 |
| expr_15 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_16 | StmtNode | load | 0x64085c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x64085c | 9 |
| expr_19 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64085c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x64085c | 11 |
| expr_23 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x640860 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x640860 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x46, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x640864 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x640868 | 15 |
| expr_31 | ExprNode | None (ram, 0x640914, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x640870 | 16 |
| expr_33 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x640870 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x640870 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x640870 | 19 |
| expr_39 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000ac, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x640870 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000174, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x640874 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x640874 | 22 |
| expr_45 | ExprNode | None (ram, 0x640914, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x640874 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x640878 | 24 |
| expr_49 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001d4, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x640878 | 25 |
| expr_51 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_52 | StmtNode | load | 0x64087c | 26 |
| expr_53 | ExprNode | (unique, 0x100001e4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x64087c | 27 |
| expr_55 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64087c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64087c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x640880 | 30 |
| expr_61 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x640880 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x640884 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x640888 | 33 |
| expr_67 | ExprNode | None (ram, 0x64090c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x64088c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64088c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x64088c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x640890 | 37 |
| expr_75 | ExprNode | (unique, 0x100001cc, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x640890 | 38 |
| expr_77 | ExprNode | (unique, 0x10000184, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x640890 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x640894 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001ec, 8), (const, 0x70000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x640894 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x640898 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x40000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x64089c | 43 |
| expr_87 | ExprNode | None (ram, 0x6408ac, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6408a4 | 44 |
| expr_89 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6408ac | 45 |
| expr_91 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (unique, 0x74a00, 2) | — | — |
| stmt_92 | StmtNode | call | 0x6408b4 | 46 |
| expr_93 | ExprNode | None (ram, 0x322060, 8), (register, 0x40b0, 8), (register, 0x40d8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6408b4 | 47 |
| expr_95 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6408c0 | 48 |
| expr_97 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x10000064, 8), (register, 0x40d8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6408c0 | 49 |
| expr_99 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6408c0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6408c0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x7c08, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6408c4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6408c4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6408c4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6408c8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6408c8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6408cc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6408cc | 58 |
| expr_117 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6408cc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6408d0 | 60 |
| expr_121 | ExprNode | None (unique, 0x100001f4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6408d0 | 61 |
| expr_123 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6408d0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6408d4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001fc, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6408d4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6408d4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6408d4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6408d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6408d8 | 68 |
| expr_137 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xa1, 4) | — | — |
| stmt_138 | StmtNode | load | 0x6408dc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6408dc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6408dc | 71 |
| expr_143 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6408e0 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6408e0 | 73 |
| expr_147 | ExprNode | None (ram, 0x6408f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6408e4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6408e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6408e8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6408e8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6408ec | 78 |
| expr_157 | ExprNode | None (unique, 0x10000204, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6408ec | 79 |
| expr_159 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6408ec | 80 |
| expr_161 | ExprNode | (unique, 0x10000204, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6408f0 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6408f0 | 82 |
| expr_165 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x6408f0 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6408f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6408f0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6408f4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6408f4 | 87 |
| expr_175 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6408f4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6408f4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6408f8 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x6408f8 | 91 |
| expr_183 | ExprNode | None (ram, 0x64090c, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6408fc | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6408fc | 93 |
| expr_187 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x640900 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | store | 0x640904 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x640904 | 96 |
| expr_193 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xbb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x640904 | 97 |
| expr_195 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x640908 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x640908 | 99 |
| expr_199 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xbf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x640908 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x640908 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x640908 | 102 |
| expr_205 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x64090c | 103 |
| expr_207 | ExprNode | (unique, 0x31400, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x64090c | 104 |
| expr_209 | ExprNode | None (ram, 0x640878, 1), (unique, 0x31400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x64090c | 105 |
| expr_211 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x64090c | 106 |
| expr_213 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40d8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x640910 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x640910 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x640914 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x640914 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_222 | StmtNode | assignment | 0x640914 | 111 |
| expr_223 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x640918 | 112 |
| expr_225 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x64091c | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x64091c | 114 |
| expr_229 | ExprNode | None (ram, 0x640858, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x640920 | 115 |
| expr_231 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_232 | StmtNode | return | 0x640938 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x640938 | 117 |
| expr_235 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x640828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x640834 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x640834 | if ((unique, 0x2400, 1)) goto (ram, 0x640920, 1) |  | (ram, 0x640920, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x64084c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x640858 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x640858 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x640858 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 8 | 0x64085c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 9 | 0x64085c | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x64085c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40c0, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (register, 0x40c0, 8), (const, 0x58, 8) | inferred |
| 11 | 0x64085c | (unique, 0x100001ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x640860 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x640860 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x46, 8) | inferred |
| 14 | 0x640864 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 15 | 0x640868 | if ((register, 0x108, 1)) goto (ram, 0x640914, 1) |  | (ram, 0x640914, 1), (register, 0x108, 1) | inferred |
| 16 | 0x640870 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 17 | 0x640870 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x640870 | (unique, 0x100000bc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x640870 | (unique, 0x10000174, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x40c0, 8), (const, 0x58, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000ac, 8), (register, 0x40c0, 8), (const, 0x58, 8) | inferred |
| 20 | 0x640870 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x40, 8)) | (register, 0x40b0, 8) | (unique, 0x10000174, 8), (const, 0x40, 8) | inferred |
| 21 | 0x640874 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x640874 | if ((unique, 0x31600, 1)) goto (ram, 0x640914, 1) |  | (ram, 0x640914, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x640874 | (unique, 0x100001d4, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001d4, 8) | (register, 0x40d8, 8) | inferred |
| 24 | 0x640878 | (register, 0x40d8, 8) = phi((unique, 0x100001d4, 8), (unique, 0x100001dc, 8)) | (register, 0x40d8, 8) | (unique, 0x100001d4, 8), (unique, 0x100001dc, 8) | inferred |
| 25 | 0x640878 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 26 | 0x64087c | (unique, 0x100001e4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x64087c | (unique, 0x100000c4, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x64087c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 29 | 0x64087c | (register, 0x4040, 8) = cast((unique, 0x100001e4, 8)) | (register, 0x4040, 8) | (unique, 0x100001e4, 8) | inferred |
| 30 | 0x640880 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x640880 | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x640884 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x640888 | if ((register, 0x108, 1)) goto (ram, 0x64090c, 1) |  | (ram, 0x64090c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x64088c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 35 | 0x64088c | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x64088c | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x640890 | (unique, 0x100001cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cc, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 38 | 0x640890 | (unique, 0x10000184, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 39 | 0x640890 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 40 | 0x640894 | (unique, 0x24300, 1) = int_and((unique, 0x100001ec, 8), (const, 0x70000, 8)) | (unique, 0x24300, 1) | (unique, 0x100001ec, 8), (const, 0x70000, 8) | inferred |
| 41 | 0x640894 | (unique, 0x100001ec, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001cc, 8) | inferred |
| 42 | 0x640898 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x40000, 8)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x40000, 8) | inferred |
| 43 | 0x64089c | if ((register, 0x108, 1)) goto (ram, 0x6408ac, 1) |  | (ram, 0x6408ac, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6408a4 | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 45 | 0x6408ac | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (unique, 0x74a00, 2) | inferred |
| 46 | 0x6408b4 | (ram, 0x322060, 8)((register, 0x40b0, 8), (register, 0x40d8, 8)) |  | (ram, 0x322060, 8), (register, 0x40b0, 8), (register, 0x40d8, 8) | inferred |
| 47 | 0x6408b4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x90, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x90, 4) | inferred |
| 48 | 0x6408c0 | (ram, 0x324fa0, 8)((unique, 0x10000064, 8), (register, 0x40d8, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x10000064, 8), (register, 0x40d8, 8) | inferred |
| 49 | 0x6408c0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x94, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x94, 4) | inferred |
| 50 | 0x6408c0 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 51 | 0x6408c0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x7c08, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x7c08, 8) | inferred |
| 52 | 0x6408c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 53 | 0x6408c4 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6408c4 | (unique, 0x100000fc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6408c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 56 | 0x6408c8 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6408cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6408cc | (unique, 0x100001b4, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6408cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6408d0 | (unique, 0x100001f4, 8)() |  | (unique, 0x100001f4, 8) | inferred |
| 61 | 0x6408d0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9d, 4) | inferred |
| 62 | 0x6408d0 | (unique, 0x100001f4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f4, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x6408d4 | (unique, 0x100001fc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001fc, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 64 | 0x6408d4 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6408d4 | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6408d4 | (register, 0x4000, 8) = cast((unique, 0x100001fc, 8)) | (register, 0x4000, 8) | (unique, 0x100001fc, 8) | inferred |
| 67 | 0x6408d8 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x6408d8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xa1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xa1, 4) | inferred |
| 69 | 0x6408dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 70 | 0x6408dc | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6408dc | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6408e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6408e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6408f0, 1) |  | (ram, 0x6408f0, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x6408e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 75 | 0x6408e4 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6408e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6408e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6408ec | (unique, 0x10000204, 8)() |  | (unique, 0x10000204, 8) | inferred |
| 79 | 0x6408ec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xac, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xac, 4) | inferred |
| 80 | 0x6408ec | (unique, 0x10000204, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000204, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x6408f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 82 | 0x6408f0 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 83 | 0x6408f0 | (unique, 0xbc00, 8) = ptradd((register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x6408f0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6408f0 | (unique, 0x1000020c, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000012c, 8) | inferred |
| 86 | 0x6408f4 | *((unique, 0x1000013c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 8) | exact |
| 87 | 0x6408f4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb2, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb2, 4) | inferred |
| 88 | 0x6408f4 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6408f4 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6408f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x6408f8 | if ((unique, 0x31500, 1)) goto (ram, 0x64090c, 1) |  | (ram, 0x64090c, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x6408fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 93 | 0x6408fc | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x640900 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 95 | 0x640904 | *((unique, 0x1000014c, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x78c00, 4) | exact |
| 96 | 0x640904 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xbb, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xbb, 4) | inferred |
| 97 | 0x640904 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x640908 | *((unique, 0x10000214, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 1) | exact |
| 99 | 0x640908 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xbf, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xbf, 4) | inferred |
| 100 | 0x640908 | (unique, 0xbc00, 8) = ptradd((register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 101 | 0x640908 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x640908 | (unique, 0x10000214, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000015c, 8) | inferred |
| 103 | 0x64090c | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x64090c | if ((unique, 0x31400, 1)) goto (ram, 0x640878, 1) |  | (ram, 0x640878, 1), (unique, 0x31400, 1) | inferred |
| 105 | 0x64090c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 106 | 0x64090c | (unique, 0x100001dc, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001dc, 8) | (register, 0x40d8, 8) | inferred |
| 107 | 0x640910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x640910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x640914 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 110 | 0x640914 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x640914 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 112 | 0x640918 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 113 | 0x64091c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 114 | 0x64091c | if ((unique, 0x2400, 1)) goto (ram, 0x640858, 1) |  | (ram, 0x640858, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x640920 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 116 | 0x640938 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x640938 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |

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

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x640808\n0x640834"]
    BB1["Block 1\n0x640838\n0x640854"]
    BB2["Block 2\n0x640858\n0x640868"]
    BB3["Block 3\n0x64086c\n0x640874"]
    BB4["Block 4\n0x640878\n0x640888"]
    BB5["Block 5\n0x64088c\n0x64089c"]
    BB6["Block 6\n0x6408a0\n0x6408a8"]
    BB7["Block 7\n0x6408ac\n0x6408e0"]
    BB8["Block 8\n0x6408e4\n0x6408ec"]
    BB9["Block 9\n0x6408f0\n0x6408f8"]
    BB10["Block 10\n0x6408fc\n0x640908"]
    BB11["Block 11\n0x64090c\n0x64090c"]
    BB12["Block 12\n0x640910\n0x640910"]
    BB13["Block 13\n0x640914\n0x64091c"]
    BB14["Block 14\n0x640920\n0x640938"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640808 | 0x640834 | 0 | 2 |
| 1 | 0x640838 | 0x640854 | 1 | 1 |
| 2 | 0x640858 | 0x640868 | 2 | 2 |
| 3 | 0x64086c | 0x640874 | 1 | 2 |
| 4 | 0x640878 | 0x640888 | 2 | 2 |
| 5 | 0x64088c | 0x64089c | 1 | 2 |
| 6 | 0x6408a0 | 0x6408a8 | 1 | 1 |
| 7 | 0x6408ac | 0x6408e0 | 2 | 2 |
| 8 | 0x6408e4 | 0x6408ec | 1 | 1 |
| 9 | 0x6408f0 | 0x6408f8 | 2 | 2 |
| 10 | 0x6408fc | 0x640908 | 1 | 1 |
| 11 | 0x64090c | 0x64090c | 3 | 2 |
| 12 | 0x640910 | 0x640910 | 1 | 1 |
| 13 | 0x640914 | 0x64091c | 3 | 2 |
| 14 | 0x640920 | 0x640938 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x640808\n0x640837"]
    BB1["Block 1\n0x640838\n0x640857"]
    BB2["Block 2\n0x640858\n0x64086b"]
    BB3["Block 3\n0x64086c\n0x640877"]
    BB4["Block 4\n0x640878\n0x64088b"]
    BB5["Block 5\n0x64088c\n0x64089f"]
    BB6["Block 6\n0x6408a0\n0x6408ab"]
    BB7["Block 7\n0x6408ac\n0x6408e3"]
    BB8["Block 8\n0x6408e4\n0x6408ef"]
    BB9["Block 9\n0x6408f0\n0x6408fb"]
    BB10["Block 10\n0x6408fc\n0x64090b"]
    BB11["Block 11\n0x64090c\n0x64090f"]
    BB12["Block 12\n0x640910\n0x640913"]
    BB13["Block 13\n0x640914\n0x64091f"]
    BB14["Block 14\n0x640920\n0x64093b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640808 | 0x640837 | 12 |
| 1 | 0x640838 | 0x640857 | 8 |
| 2 | 0x640858 | 0x64086b | 5 |
| 3 | 0x64086c | 0x640877 | 3 |
| 4 | 0x640878 | 0x64088b | 5 |
| 5 | 0x64088c | 0x64089f | 5 |
| 6 | 0x6408a0 | 0x6408ab | 3 |
| 7 | 0x6408ac | 0x6408e3 | 14 |
| 8 | 0x6408e4 | 0x6408ef | 3 |
| 9 | 0x6408f0 | 0x6408fb | 3 |
| 10 | 0x6408fc | 0x64090b | 4 |
| 11 | 0x64090c | 0x64090f | 1 |
| 12 | 0x640910 | 0x640913 | 1 |
| 13 | 0x640914 | 0x64091f | 3 |
| 14 | 0x640920 | 0x64093b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 2 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |
| parameter | pLocTri | CPlantLocTri * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (unique, 0x100001f4, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessTriangleRemoved["ProcessTriangleRemoved"]
    ProcessTriangleRemoved_caller["ProcessTriangleRemoved"]
    ProcessTriangleRemoved_caller --> ProcessTriangleRemoved
    RemoveItem_callee["RemoveItem"]
    ProcessTriangleRemoved -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    ProcessTriangleRemoved -->|"call"| AddItem_callee
    None_callee[""]
    ProcessTriangleRemoved --->|"indirect"| None_callee
    Remove_callee["Remove"]
    ProcessTriangleRemoved -->|"call"| Remove_callee
    None_callee[""]
    ProcessTriangleRemoved --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTriangleRemoved` | `ProcObjectMan_c` | `0x3209b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x6408b4` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x6408c0` | No | Yes | AddItem |
| `(unique, 0x100001f4, 8)` | `—` | `(unique, 0x100001f4, 8)` | `0x6408d0` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6408d8` | No | Yes | Remove |
| `(unique, 0x10000204, 8)` | `—` | `(unique, 0x10000204, 8)` | `0x6408ec` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941588` | — | — | DATA | No | Yes |
| `0x3209bc` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | COMPUTED_CALL | Yes | Yes |
| `0x87af28` | — | — | INDIRECTION | No | Yes |
| `0x8da820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | WRITE | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

