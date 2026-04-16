# Function: `Shutdown`

> **Qualified Name:** `C3dMarkers::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4504` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x7e4504` .. `0x7e46af` |

## Function Metadata

**Comment:**

specialfx.cpp:2994
DWARF DIE: 128eefe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4504
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwObject * * | RwObject
 * TYPE: long | long
 */

/* specialfx.cpp:2994
   DWARF DIE: 128eefe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C3dMarkers::Shutdown(void)

{
  RpAtomic *atomic;
  RwFrame *frame;
  long lVar1;
  RwObject **ppRVar2;
  
  lVar1 = 0x20;
  ppRVar2 = &m_aMarkerArray[0].m_pRwObject;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    atomic = (RpAtomic *)*ppRVar2;
    if (atomic != (RpAtomic *)0x0) {
                    /* Begin: inline void DeleteMarkerObject(C3dMarker * this)
                       Unresolved local var: RwFrame * pFrame@[???] */
      ppRVar2[3] = (RwObject *)0x0;
      *(uint32 *)(ppRVar2 + 5) = 0;
      *(undefined4 *)(ppRVar2 + 2) = 0x101;
      frame = (atomic->object).object.parent;
      RpAtomicDestroy(atomic);
      RwFrameDestroy(frame);
      *ppRVar2 = (RwObject *)0x0;
    }
    lVar1 = lVar1 + -1;
    ppRVar2 = ppRVar2 + 0x17;
  } while (lVar1 != 0);
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    if (*(RpClump **)((long)m_pRpClumpArray + lVar1) != (RpClump *)0x0) {
                    /* Begin: inline void RemoveRefsForAtomic(RpClump * pClump) */
      RpClumpForAllAtomics(*(RpClump **)((long)m_pRpClumpArray + lVar1),RemoveRefsCB,(void *)0x0);
      RpClumpDestroy(*(RpClump **)((long)m_pRpClumpArray + lVar1));
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 j@[???] */
      if (lVar1 == 0) {
LAB_007e45b4:
        if (m_pRpClumpArray[1] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[1] = (RpClump *)0x0;
        }
        if (lVar1 != 0x10) goto LAB_007e45dc;
LAB_007e4604:
        if (m_pRpClumpArray[3] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[3] = (RpClump *)0x0;
        }
        if (lVar1 != 0x20) goto LAB_007e462c;
LAB_007e4654:
        if (m_pRpClumpArray[5] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[5] = (RpClump *)0x0;
        }
        if (lVar1 != 0x30) goto LAB_007e467c;
      }
      else {
        if (m_pRpClumpArray[0] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[0] = (RpClump *)0x0;
        }
        if (lVar1 != 8) goto LAB_007e45b4;
LAB_007e45dc:
        if (m_pRpClumpArray[2] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[2] = (RpClump *)0x0;
        }
        if (lVar1 != 0x18) goto LAB_007e4604;
LAB_007e462c:
        if (m_pRpClumpArray[4] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[4] = (RpClump *)0x0;
        }
        if (lVar1 != 0x28) goto LAB_007e4654;
LAB_007e467c:
        if (m_pRpClumpArray[6] == *(RpClump **)((long)m_pRpClumpArray + lVar1)) {
          m_pRpClumpArray[6] = (RpClump *)0x0;
        }
      }
      *(undefined8 *)((long)m_pRpClumpArray + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
    if (lVar1 == 0x38) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e451c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e4524` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e4524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e4528` | **LOAD** | `(unique, 0x100001c4, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 4 | `0x7e4528` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e4528` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7e4528` | **MULTIEQUAL** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7e4528` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 14 | `0x7e452c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7e452c` | **CBRANCH** | `` | `(ram, 0x7e4550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e4530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e4530` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e4530` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7e4534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e4534` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e4534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7e4534` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x7e4538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x101, 4)` | Store value to memory address |
| 36 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e4538` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e4538` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7e4538` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x7e453c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7e453c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e453c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e453c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e4540` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e4540` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e4548` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4098, 8)` | Direct function call |
| 58 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e4548` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e454c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e454c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e4550` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 74 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7e4550` | **MULTIEQUAL** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7e4554` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7e4558` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7e4558` | **CBRANCH** | `` | `(ram, 0x7e4528, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7e456c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x40a0, 8)` | Integer addition |
| 85 | `0x7e456c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x7e456c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000d6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7e456c` | **COPY** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7e456c` | **MULTIEQUAL** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7e456c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7e456c` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 97 | `0x7e456c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 98 | `0x7e4570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x7e4570` | **CBRANCH** | `` | `(ram, 0x7e4694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7e457c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000de, 8), (...` | Direct function call |
| 101 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e457c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e457c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x7e7930, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e4580` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (register, 0x40a0, 8)` | Integer addition |
| 110 | `0x7e4580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x7e4580` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e4580` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 113 | `0x7e4580` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 114 | `0x7e4584` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e4584` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e4588` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x7e4588` | **CBRANCH** | `` | `(ram, 0x7e45b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7e4590` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (register, 0x40a0, 8)` | Integer addition |
| 125 | `0x7e4590` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x7e4590` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7e4590` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 128 | `0x7e4590` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 129 | `0x7e4594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb28, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 130 | `0x7e4598` | **CBRANCH** | `` | `(ram, 0x7e45a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7e45a8` | **COPY** | `(ram, 0xdfbb28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x7e45ac` | **INT_NOTEQUAL** | `(unique, 0x10000176, 1)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 133 | `0x7e45b0` | **CBRANCH** | `` | `(ram, 0x7e45dc, 1), (unique, 0x10000176, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7e45b0` | **MULTIEQUAL** | `(unique, 0x10000177, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e45b4` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (unique, 0x10000177, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7e45b8` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (register, 0x40a0, 8)` | Integer addition |
| 137 | `0x7e45b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x7e45b8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e45b8` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 140 | `0x7e45b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 141 | `0x7e45bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb30, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 142 | `0x7e45c0` | **CBRANCH** | `` | `(ram, 0x7e45d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7e45d0` | **COPY** | `(ram, 0xdfbb30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 144 | `0x7e45d4` | **INT_NOTEQUAL** | `(unique, 0x1000017f, 1)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 145 | `0x7e45d8` | **CBRANCH** | `` | `(ram, 0x7e4604, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7e45d8` | **MULTIEQUAL** | `(unique, 0x10000180, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7e45dc` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (unique, 0x10000177, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7e45dc` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(unique, 0x10000180, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7e45e0` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (register, 0x40a0, 8)` | Integer addition |
| 150 | `0x7e45e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x7e45e0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e45e0` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 153 | `0x7e45e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 154 | `0x7e45e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb38, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 155 | `0x7e45e8` | **CBRANCH** | `` | `(ram, 0x7e45f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7e45f8` | **COPY** | `(ram, 0xdfbb38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x7e45fc` | **INT_NOTEQUAL** | `(unique, 0x10000188, 1)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Integer inequality comparison (!=) |
| 158 | `0x7e4600` | **CBRANCH** | `` | `(ram, 0x7e462c, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7e4600` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7e4604` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7e4604` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (unique, 0x10000180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7e4604` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(unique, 0x10000189, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7e4608` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (register, 0x40a0, 8)` | Integer addition |
| 164 | `0x7e4608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x7e4608` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7e4608` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 167 | `0x7e4608` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 168 | `0x7e460c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb40, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 169 | `0x7e4610` | **CBRANCH** | `` | `(ram, 0x7e4620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7e4620` | **COPY** | `(ram, 0xdfbb40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 171 | `0x7e4624` | **INT_NOTEQUAL** | `(unique, 0x10000191, 1)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 172 | `0x7e4628` | **CBRANCH** | `` | `(ram, 0x7e4654, 1), (unique, 0x10000191, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7e4628` | **MULTIEQUAL** | `(unique, 0x10000192, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7e462c` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7e462c` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7e462c` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (unique, 0x10000189, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7e462c` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(unique, 0x10000192, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7e4630` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (register, 0x40a0, 8)` | Integer addition |
| 179 | `0x7e4630` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 180 | `0x7e4630` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7e4630` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 182 | `0x7e4630` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 183 | `0x7e4634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb48, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 184 | `0x7e4638` | **CBRANCH** | `` | `(ram, 0x7e4648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7e4648` | **COPY** | `(ram, 0xdfbb48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 186 | `0x7e464c` | **INT_NOTEQUAL** | `(unique, 0x1000019a, 1)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 187 | `0x7e4650` | **CBRANCH** | `` | `(ram, 0x7e467c, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7e4650` | **MULTIEQUAL** | `(unique, 0x1000019b, 8)` | `(ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7e4654` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7e4654` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7e4654` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7e4654` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (unique, 0x10000192, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7e4654` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(unique, 0x1000019b, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7e4658` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (register, 0x40a0, 8)` | Integer addition |
| 195 | `0x7e4658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x7e4658` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7e4658` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 198 | `0x7e4658` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 199 | `0x7e465c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb50, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 200 | `0x7e4660` | **CBRANCH** | `` | `(ram, 0x7e4670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7e4670` | **COPY** | `(ram, 0xdfbb50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x7e4674` | **INT_NOTEQUAL** | `(unique, 0x100001a3, 1)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 203 | `0x7e4678` | **CBRANCH** | `` | `(ram, 0x7e4690, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7e4678` | **MULTIEQUAL** | `(unique, 0x100001a4, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7e467c` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7e467c` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7e467c` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7e467c` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7e467c` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (unique, 0x1000019b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7e467c` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(unique, 0x100001a4, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7e4680` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (register, 0x40a0, 8)` | Integer addition |
| 212 | `0x7e4680` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x7e4680` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7e4680` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 215 | `0x7e4680` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 216 | `0x7e4684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfbb58, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 217 | `0x7e4688` | **CBRANCH** | `` | `(ram, 0x7e4690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7e468c` | **COPY** | `(ram, 0xdfbb58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 219 | `0x7e4690` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (register, 0x40a0, 8)` | Integer addition |
| 220 | `0x7e4690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 221 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8), (unique, 0x100001a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7e4690` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e4690` | **MULTIEQUAL** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7e4690` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7e4690` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 237 | `0x7e4690` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 238 | `0x7e4694` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 239 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7e4694` | **MULTIEQUAL** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7e4698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer equality comparison (==) |
| 247 | `0x7e469c` | **CBRANCH** | `` | `(ram, 0x7e456c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x7e46ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8)` | Direct copy/assignment of a value |
| 250 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8)` | Direct copy/assignment of a value |
| 251 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8)` | Direct copy/assignment of a value |
| 252 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8)` | Direct copy/assignment of a value |
| 253 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8)` | Direct copy/assignment of a value |
| 254 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8)` | Direct copy/assignment of a value |
| 255 | `0x7e46ac` | **COPY** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4098, 8) | ? | — | 50 | 55 | 5 |
| atomic | (register, 0x4000, 8) | ? | — | 39 | 987 | 948 |
| ppRVar2 | (unique, 0x23700, 8) | ? | — | 741 | 965 | 224 |
| ppRVar2 | (unique, 0x23700, 8) | ? | — | 741 | 971 | 230 |
| ppRVar2 | (register, 0x40a8, 8) | ? | — | 38 | 971 | 933 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 216 | 739 | 523 |
| lVar1 | (unique, 0x100000d6, 8) | ? | — | 739 | 826 | 87 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 59 | 740 | 681 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 28 | 740 | 712 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 59 | 740 | 681 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 78 | 739 | 661 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar2 | (register, 0x40a8, 8) | 0x7e4528 | LOAD@0x7e4528, PTRADD@0x7e4530, PTRADD@0x7e4534, PTRADD@0x7e4538, STORE@0x7e454c, PTRAD... |
| lVar1 | (register, 0x40a0, 8) | 0x7e4528 | INT_ADD@0x7e4550 |
| lVar1 | (register, 0x40a0, 8) | 0x7e456c | INT_ADD@0x7e456c, INT_ADD@0x7e4580, INT_EQUAL@0x7e4588, INT_ADD@0x7e4590, INT_NOTEQUAL@... |

### SSA Def-Use Graph

Nodes: 11 | Edges: 48

## Decompiler AST

Nodes: 543 | Edges: 542

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4504 | — |
| block_1 | BlockNode | B1 | 0x7e4528 | — |
| block_2 | BlockNode | B2 | 0x7e4530 | — |
| block_3 | BlockNode | B3 | 0x7e4550 | — |
| block_4 | BlockNode | B4 | 0x7e455c | — |
| block_5 | BlockNode | B5 | 0x7e456c | — |
| block_6 | BlockNode | B6 | 0x7e4574 | — |
| block_7 | BlockNode | B7 | 0x7e458c | — |
| block_8 | BlockNode | B8 | 0x7e45a8 | — |
| block_9 | BlockNode | B9 | 0x7e45b0 | — |
| block_10 | BlockNode | B10 | 0x7e45b4 | — |
| block_11 | BlockNode | B11 | 0x7e45d0 | — |
| block_12 | BlockNode | B12 | 0x7e45d8 | — |
| block_13 | BlockNode | B13 | 0x7e45dc | — |
| block_14 | BlockNode | B14 | 0x7e45f8 | — |
| block_15 | BlockNode | B15 | 0x7e4600 | — |
| block_16 | BlockNode | B16 | 0x7e4604 | — |
| block_17 | BlockNode | B17 | 0x7e4620 | — |
| block_18 | BlockNode | B18 | 0x7e4628 | — |
| block_19 | BlockNode | B19 | 0x7e462c | — |
| block_20 | BlockNode | B20 | 0x7e4648 | — |
| block_21 | BlockNode | B21 | 0x7e4650 | — |
| block_22 | BlockNode | B22 | 0x7e4654 | — |
| block_23 | BlockNode | B23 | 0x7e4670 | — |
| block_24 | BlockNode | B24 | 0x7e4678 | — |
| block_25 | BlockNode | B25 | 0x7e467c | — |
| block_26 | BlockNode | B26 | 0x7e468c | — |
| block_27 | BlockNode | B27 | 0x7e4690 | — |
| block_28 | BlockNode | B28 | 0x7e4694 | — |
| block_29 | BlockNode | B29 | 0x7e46a0 | — |
| stmt_0 | StmtNode | assignment | 0x7e451c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4524 | 1 |
| expr_3 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4524 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7e4528 | 3 |
| expr_7 | ExprNode | (unique, 0x100001c4, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e4528 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4528 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4528 | 6 |
| expr_13 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e4528 | 7 |
| expr_15 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e4528 | 8 |
| expr_17 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4528 | 9 |
| expr_19 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e4528 | 10 |
| expr_21 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e4528 | 11 |
| expr_23 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e4528 | 12 |
| expr_25 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4528 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e452c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7e452c | 15 |
| expr_31 | ExprNode | None (ram, 0x7e4550, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x7e4530 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e4530 | 17 |
| expr_35 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4530 | 18 |
| expr_37 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4530 | 19 |
| expr_39 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4530 | 20 |
| expr_41 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4530 | 21 |
| expr_43 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e4530 | 22 |
| expr_45 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e4530 | 23 |
| expr_47 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e4530 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7e4534 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4534 | 26 |
| expr_53 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4534 | 27 |
| expr_55 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4534 | 28 |
| expr_57 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x2e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4534 | 29 |
| expr_59 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4534 | 30 |
| expr_61 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x2e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4534 | 31 |
| expr_63 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x2e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4534 | 32 |
| expr_65 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x2e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e4534 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4534 | 34 |
| expr_69 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7e4538 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x101, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4538 | 36 |
| expr_73 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x30, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4538 | 37 |
| expr_75 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x30, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e4538 | 38 |
| expr_77 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x30, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e4538 | 39 |
| expr_79 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4538 | 40 |
| expr_81 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4538 | 41 |
| expr_83 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4538 | 42 |
| expr_85 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x30, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e4538 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e4538 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7e453c | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e453c | 46 |
| expr_93 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e453c | 47 |
| expr_95 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e453c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7e4540 | 49 |
| expr_99 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e4540 | 50 |
| expr_101 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x34, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4540 | 51 |
| expr_103 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x34, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e4540 | 52 |
| expr_105 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x34, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e4540 | 53 |
| expr_107 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x34, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e4540 | 54 |
| expr_109 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x34, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e4540 | 55 |
| expr_111 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4540 | 56 |
| expr_113 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x34, 4) | — | — |
| stmt_114 | StmtNode | call | 0x7e4548 | 57 |
| expr_115 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4548 | 58 |
| expr_117 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x37, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e4548 | 59 |
| expr_119 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x37, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4548 | 60 |
| expr_121 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x37, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e4548 | 61 |
| expr_123 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x37, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e4548 | 62 |
| expr_125 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x37, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4548 | 63 |
| expr_127 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x37, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e4548 | 64 |
| expr_129 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x37, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7e454c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e454c | 66 |
| expr_133 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x3a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e454c | 67 |
| expr_135 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x3a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e454c | 68 |
| expr_137 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x3a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e454c | 69 |
| expr_139 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x3a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e454c | 70 |
| expr_141 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x3a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e454c | 71 |
| expr_143 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x3a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e454c | 72 |
| expr_145 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x3a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e4550 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e4550 | 74 |
| expr_149 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e4550 | 75 |
| expr_151 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e4550 | 76 |
| expr_153 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e4550 | 77 |
| expr_155 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e4550 | 78 |
| expr_157 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e4550 | 79 |
| expr_159 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e4550 | 80 |
| expr_161 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e4554 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e4558 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7e4558 | 83 |
| expr_167 | ExprNode | None (ram, 0x7e4528, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e456c | 84 |
| expr_169 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7e456c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e456c | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d6, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e456c | 87 |
| expr_175 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e456c | 88 |
| expr_177 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e456c | 89 |
| expr_179 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e456c | 90 |
| expr_181 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e456c | 91 |
| expr_183 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e456c | 92 |
| expr_185 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e456c | 93 |
| expr_187 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e456c | 94 |
| expr_189 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e456c | 95 |
| expr_191 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e456c | 96 |
| expr_193 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e456c | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e4570 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x7e4570 | 99 |
| expr_199 | ExprNode | None (ram, 0x7e4694, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x7e457c | 100 |
| expr_201 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000de, 8), (con... | — | — |
| stmt_202 | StmtNode | assignment | 0x7e457c | 101 |
| expr_203 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x55, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e457c | 102 |
| expr_205 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x55, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e457c | 103 |
| expr_207 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x55, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e457c | 104 |
| expr_209 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x55, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e457c | 105 |
| expr_211 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x55, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e457c | 106 |
| expr_213 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x55, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e457c | 107 |
| expr_215 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x55, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e457c | 108 |
| expr_217 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x7e7930, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e4580 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (register, 0x40a0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7e4580 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e4580 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e4580 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e4580 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7e4584 | 114 |
| expr_229 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e4584 | 115 |
| expr_231 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x5c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e4584 | 116 |
| expr_233 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x5c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e4584 | 117 |
| expr_235 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x5c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e4584 | 118 |
| expr_237 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x5c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e4584 | 119 |
| expr_239 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e4584 | 120 |
| expr_241 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x5c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e4584 | 121 |
| expr_243 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x5c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e4588 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7e4588 | 123 |
| expr_247 | ExprNode | None (ram, 0x7e45b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e4590 | 124 |
| expr_249 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (register, 0x40a0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7e4590 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e4590 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e4590 | 127 |
| expr_255 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e4590 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000204, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e4594 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb28, 8), (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7e4598 | 130 |
| expr_261 | ExprNode | None (ram, 0x7e45a8, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e45a8 | 131 |
| expr_263 | ExprNode | (ram, 0xdfbb28, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e45ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000176, 1) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x7e45b0 | 133 |
| expr_267 | ExprNode | None (ram, 0x7e45dc, 1), (unique, 0x10000176, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e45b0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000177, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e45b4 | 135 |
| expr_271 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (unique, 0x10000177, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e45b8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (register, 0x40a0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7e45b8 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e45b8 | 138 |
| expr_277 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e45b8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e45b8 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000214, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e45bc | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb30, 8), (register, 0x4048, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x7e45c0 | 142 |
| expr_285 | ExprNode | None (ram, 0x7e45d0, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e45d0 | 143 |
| expr_287 | ExprNode | (ram, 0xdfbb30, 8) (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e45d4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000017f, 1) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7e45d8 | 145 |
| expr_291 | ExprNode | None (ram, 0x7e4604, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e45d8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000180, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e45dc | 147 |
| expr_295 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (unique, 0x10000177, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e45dc | 148 |
| expr_297 | ExprNode | (ram, 0xdfbb30, 8) (unique, 0x10000180, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e45e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (register, 0x40a0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7e45e0 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e45e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e45e0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000106, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e45e0 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000224, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e45e4 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb38, 8), (register, 0x4048, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7e45e8 | 155 |
| expr_311 | ExprNode | None (ram, 0x7e45f8, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e45f8 | 156 |
| expr_313 | ExprNode | (ram, 0xdfbb38, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e45fc | 157 |
| expr_315 | ExprNode | (unique, 0x10000188, 1) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x7e4600 | 158 |
| expr_317 | ExprNode | None (ram, 0x7e462c, 1), (unique, 0x10000188, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e4600 | 159 |
| expr_319 | ExprNode | (unique, 0x10000189, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e4604 | 160 |
| expr_321 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e4604 | 161 |
| expr_323 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (unique, 0x10000180, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e4604 | 162 |
| expr_325 | ExprNode | (ram, 0xdfbb38, 8) (unique, 0x10000189, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e4608 | 163 |
| expr_327 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (register, 0x40a0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7e4608 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e4608 | 165 |
| expr_331 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e4608 | 166 |
| expr_333 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e4608 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000234, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e460c | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb40, 8), (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x7e4610 | 169 |
| expr_339 | ExprNode | None (ram, 0x7e4620, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e4620 | 170 |
| expr_341 | ExprNode | (ram, 0xdfbb40, 8) (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e4624 | 171 |
| expr_343 | ExprNode | (unique, 0x10000191, 1) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x7e4628 | 172 |
| expr_345 | ExprNode | None (ram, 0x7e4654, 1), (unique, 0x10000191, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e4628 | 173 |
| expr_347 | ExprNode | (unique, 0x10000192, 8) (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e462c | 174 |
| expr_349 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e462c | 175 |
| expr_351 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e462c | 176 |
| expr_353 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (unique, 0x10000189, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e462c | 177 |
| expr_355 | ExprNode | (ram, 0xdfbb40, 8) (unique, 0x10000192, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e4630 | 178 |
| expr_357 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7e4630 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e4630 | 180 |
| expr_361 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e4630 | 181 |
| expr_363 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000116, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e4630 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000244, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e4634 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb48, 8), (register, 0x4048, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x7e4638 | 184 |
| expr_369 | ExprNode | None (ram, 0x7e4648, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e4648 | 185 |
| expr_371 | ExprNode | (ram, 0xdfbb48, 8) (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e464c | 186 |
| expr_373 | ExprNode | (unique, 0x1000019a, 1) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x7e4650 | 187 |
| expr_375 | ExprNode | None (ram, 0x7e467c, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e4650 | 188 |
| expr_377 | ExprNode | (unique, 0x1000019b, 8) (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e4654 | 189 |
| expr_379 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e4654 | 190 |
| expr_381 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e4654 | 191 |
| expr_383 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e4654 | 192 |
| expr_385 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (unique, 0x10000192, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e4654 | 193 |
| expr_387 | ExprNode | (ram, 0xdfbb48, 8) (unique, 0x1000019b, 8), (ram, 0xdfbb48, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e4658 | 194 |
| expr_389 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (register, 0x40a0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7e4658 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e4658 | 196 |
| expr_393 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e4658 | 197 |
| expr_395 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e4658 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000254, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e465c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb50, 8), (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x7e4660 | 200 |
| expr_401 | ExprNode | None (ram, 0x7e4670, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e4670 | 201 |
| expr_403 | ExprNode | (ram, 0xdfbb50, 8) (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e4674 | 202 |
| expr_405 | ExprNode | (unique, 0x100001a3, 1) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x7e4678 | 203 |
| expr_407 | ExprNode | None (ram, 0x7e4690, 1), (unique, 0x100001a3, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e4678 | 204 |
| expr_409 | ExprNode | (unique, 0x100001a4, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e467c | 205 |
| expr_411 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e467c | 206 |
| expr_413 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e467c | 207 |
| expr_415 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e467c | 208 |
| expr_417 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e467c | 209 |
| expr_419 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e467c | 210 |
| expr_421 | ExprNode | (ram, 0xdfbb50, 8) (unique, 0x100001a4, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e4680 | 211 |
| expr_423 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (register, 0x40a0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x7e4680 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e4680 | 213 |
| expr_427 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e4680 | 214 |
| expr_429 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000126, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e4680 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000264, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e4684 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (ram, 0xdfbb58, 8), (register, 0x4048, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x7e4688 | 217 |
| expr_435 | ExprNode | None (ram, 0x7e4690, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e468c | 218 |
| expr_437 | ExprNode | (ram, 0xdfbb58, 8) (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e4690 | 219 |
| expr_439 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (register, 0x40a0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7e4690 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e4690 | 221 |
| expr_443 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xd4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e4690 | 222 |
| expr_445 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e4690 | 223 |
| expr_447 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xd4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e4690 | 224 |
| expr_449 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e4690 | 225 |
| expr_451 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xd4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e4690 | 226 |
| expr_453 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e4690 | 227 |
| expr_455 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xd4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e4690 | 228 |
| expr_457 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e4690 | 229 |
| expr_459 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xd4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e4690 | 230 |
| expr_461 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e4690 | 231 |
| expr_463 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xd4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e4690 | 232 |
| expr_465 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8), (unique, 0x100001a... | — | — |
| stmt_466 | StmtNode | assignment | 0x7e4690 | 233 |
| expr_467 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xd4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e4690 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e451c | (register, 0x40a0, 8) = copy((const, 0x20, 8)) | (register, 0x40a0, 8) | (const, 0x20, 8) | inferred |
| 1 | 0x7e4524 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 2 | 0x7e4524 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8), (const, 0x50, 8) | inferred |
| 3 | 0x7e4528 | (unique, 0x100001c4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c4, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 4 | 0x7e4528 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x7e4528 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7e4528 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 7 | 0x7e4528 | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 8 | 0x7e4528 | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 9 | 0x7e4528 | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 10 | 0x7e4528 | (ram, 0xdfbb48, 8) = phi((ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | inferred |
| 11 | 0x7e4528 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 12 | 0x7e4528 | (ram, 0xdfbb58, 8) = phi((ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | inferred |
| 13 | 0x7e4528 | (register, 0x4000, 8) = cast((unique, 0x100001c4, 8)) | (register, 0x4000, 8) | (unique, 0x100001c4, 8) | inferred |
| 14 | 0x7e452c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e452c | if ((unique, 0x31600, 1)) goto (ram, 0x7e4550, 1) |  | (ram, 0x7e4550, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7e4530 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x7e4530 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x2b, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x2b, 4) | inferred |
| 18 | 0x7e4530 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x2b, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x2b, 4) | inferred |
| 19 | 0x7e4530 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x2b, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x2b, 4) | inferred |
| 20 | 0x7e4530 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x2b, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x2b, 4) | inferred |
| 21 | 0x7e4530 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x2b, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x2b, 4) | inferred |
| 22 | 0x7e4530 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x2b, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x2b, 4) | inferred |
| 23 | 0x7e4530 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x2b, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x2b, 4) | inferred |
| 24 | 0x7e4530 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7e4534 | *((unique, 0x100001cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4) | exact |
| 26 | 0x7e4534 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x2e, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x2e, 4) | inferred |
| 27 | 0x7e4534 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x2e, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x2e, 4) | inferred |
| 28 | 0x7e4534 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x2e, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x2e, 4) | inferred |
| 29 | 0x7e4534 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x2e, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x2e, 4) | inferred |
| 30 | 0x7e4534 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x2e, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x2e, 4) | inferred |
| 31 | 0x7e4534 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x2e, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x2e, 4) | inferred |
| 32 | 0x7e4534 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x2e, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x2e, 4) | inferred |
| 33 | 0x7e4534 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7e4534 | (unique, 0x100001cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001cc, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x7e4538 | *((unique, 0x100001d4, 8)) = (const, 0x101, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x101, 4) | exact |
| 36 | 0x7e4538 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x30, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x30, 4) | inferred |
| 37 | 0x7e4538 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x30, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x30, 4) | inferred |
| 38 | 0x7e4538 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x30, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x30, 4) | inferred |
| 39 | 0x7e4538 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x30, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x30, 4) | inferred |
| 40 | 0x7e4538 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x30, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x30, 4) | inferred |
| 41 | 0x7e4538 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x30, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x30, 4) | inferred |
| 42 | 0x7e4538 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x30, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x30, 4) | inferred |
| 43 | 0x7e4538 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7e4538 | (unique, 0x100001d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x7e453c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7e453c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e453c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7e453c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7e4540 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x7e4540 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x34, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x34, 4) | inferred |
| 51 | 0x7e4540 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x34, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x34, 4) | inferred |
| 52 | 0x7e4540 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x34, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x34, 4) | inferred |
| 53 | 0x7e4540 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x34, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x34, 4) | inferred |
| 54 | 0x7e4540 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x34, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x34, 4) | inferred |
| 55 | 0x7e4540 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x34, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x34, 4) | inferred |
| 56 | 0x7e4540 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x34, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x34, 4) | inferred |
| 57 | 0x7e4548 | (ram, 0x31ade0, 8)((register, 0x4098, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4098, 8) | inferred |
| 58 | 0x7e4548 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x37, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x37, 4) | inferred |
| 59 | 0x7e4548 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x37, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x37, 4) | inferred |
| 60 | 0x7e4548 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x37, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x37, 4) | inferred |
| 61 | 0x7e4548 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x37, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x37, 4) | inferred |
| 62 | 0x7e4548 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x37, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x37, 4) | inferred |
| 63 | 0x7e4548 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x37, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x37, 4) | inferred |
| 64 | 0x7e4548 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x37, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x37, 4) | inferred |
| 65 | 0x7e454c | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 66 | 0x7e454c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x3a, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x3a, 4) | inferred |
| 67 | 0x7e454c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x3a, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x3a, 4) | inferred |
| 68 | 0x7e454c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x3a, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x3a, 4) | inferred |
| 69 | 0x7e454c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x3a, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x3a, 4) | inferred |
| 70 | 0x7e454c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x3a, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x3a, 4) | inferred |
| 71 | 0x7e454c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x3a, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x3a, 4) | inferred |
| 72 | 0x7e454c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x3a, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x3a, 4) | inferred |
| 73 | 0x7e4550 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 74 | 0x7e4550 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 75 | 0x7e4550 | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 76 | 0x7e4550 | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 77 | 0x7e4550 | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 78 | 0x7e4550 | (ram, 0xdfbb48, 8) = phi((ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | inferred |
| 79 | 0x7e4550 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 80 | 0x7e4550 | (ram, 0xdfbb58, 8) = phi((ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | inferred |
| 81 | 0x7e4554 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7e4558 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7e4558 | if ((unique, 0x31400, 1)) goto (ram, 0x7e4528, 1) |  | (ram, 0x7e4528, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x7e456c | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x40a0, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x40a0, 8) | exact |
| 85 | 0x7e456c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x7e456c | (register, 0x40a0, 8) = phi((unique, 0x100000d6, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d6, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x7e456c | (unique, 0x100000d6, 8) = copy((const, 0x0, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x7e456c | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 89 | 0x7e456c | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 90 | 0x7e456c | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 91 | 0x7e456c | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 92 | 0x7e456c | (ram, 0xdfbb48, 8) = phi((ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | inferred |
| 93 | 0x7e456c | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 94 | 0x7e456c | (ram, 0xdfbb58, 8) = phi((ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | inferred |
| 95 | 0x7e456c | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 96 | 0x7e456c | (unique, 0x100001dc, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000e6, 8) | inferred |
| 97 | 0x7e456c | (unique, 0xe300, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8) | inferred |
| 98 | 0x7e4570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7e4570 | if ((unique, 0x31600, 1)) goto (ram, 0x7e4694, 1) |  | (ram, 0x7e4694, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x7e457c | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000de, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000de, 8),... | inferred |
| 101 | 0x7e457c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x55, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x55, 4) | inferred |
| 102 | 0x7e457c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x55, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x55, 4) | inferred |
| 103 | 0x7e457c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x55, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x55, 4) | inferred |
| 104 | 0x7e457c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x55, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x55, 4) | inferred |
| 105 | 0x7e457c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x55, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x55, 4) | inferred |
| 106 | 0x7e457c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x55, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x55, 4) | inferred |
| 107 | 0x7e457c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x55, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x55, 4) | inferred |
| 108 | 0x7e457c | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x7e7930, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x7e7930, 8) | inferred |
| 109 | 0x7e4580 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (register, 0x40a0, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (register, 0x40a0, 8) | exact |
| 110 | 0x7e4580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x7e4580 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 112 | 0x7e4580 | (unique, 0x100001ec, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000ee, 8) | inferred |
| 113 | 0x7e4580 | (unique, 0xe300, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f4, 8) | inferred |
| 114 | 0x7e4584 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x7e4584 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x5c, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x5c, 4) | inferred |
| 116 | 0x7e4584 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x5c, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x5c, 4) | inferred |
| 117 | 0x7e4584 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x5c, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x5c, 4) | inferred |
| 118 | 0x7e4584 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x5c, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x5c, 4) | inferred |
| 119 | 0x7e4584 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x5c, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x5c, 4) | inferred |
| 120 | 0x7e4584 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x5c, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x5c, 4) | inferred |
| 121 | 0x7e4584 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x5c, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x5c, 4) | inferred |
| 122 | 0x7e4588 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7e4588 | if ((unique, 0x31600, 1)) goto (ram, 0x7e45b4, 1) |  | (ram, 0x7e45b4, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x7e4590 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (register, 0x40a0, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (register, 0x40a0, 8) | exact |
| 125 | 0x7e4590 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x7e4590 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 127 | 0x7e4590 | (unique, 0x100001fc, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000f6, 8) | inferred |
| 128 | 0x7e4590 | (unique, 0xe300, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xe300, 8) | (unique, 0x10000204, 8) | inferred |
| 129 | 0x7e4594 | (register, 0x108, 1) = int_equal((ram, 0xdfbb28, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb28, 8), (register, 0x4048, 8) | inferred |
| 130 | 0x7e4598 | if ((register, 0x108, 1)) goto (ram, 0x7e45a8, 1) |  | (ram, 0x7e45a8, 1), (register, 0x108, 1) | inferred |
| 131 | 0x7e45a8 | (ram, 0xdfbb28, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb28, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x7e45ac | (unique, 0x10000176, 1) = int_notequal((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000176, 1) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7e45b0 | if ((unique, 0x10000176, 1)) goto (ram, 0x7e45dc, 1) |  | (ram, 0x7e45dc, 1), (unique, 0x10000176, 1) | inferred |
| 134 | 0x7e45b0 | (unique, 0x10000177, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (unique, 0x10000177, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 135 | 0x7e45b4 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (unique, 0x10000177, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (unique, 0x10000177, 8) | inferred |
| 136 | 0x7e45b8 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (register, 0x40a0, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (register, 0x40a0, 8) | exact |
| 137 | 0x7e45b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x7e45b8 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 139 | 0x7e45b8 | (unique, 0x1000020c, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000fe, 8) | inferred |
| 140 | 0x7e45b8 | (unique, 0xe300, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xe300, 8) | (unique, 0x10000214, 8) | inferred |
| 141 | 0x7e45bc | (register, 0x108, 1) = int_equal((ram, 0xdfbb30, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb30, 8), (register, 0x4048, 8) | inferred |
| 142 | 0x7e45c0 | if ((register, 0x108, 1)) goto (ram, 0x7e45d0, 1) |  | (ram, 0x7e45d0, 1), (register, 0x108, 1) | inferred |
| 143 | 0x7e45d0 | (ram, 0xdfbb30, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb30, 8) | (const, 0x0, 8) | inferred |
| 144 | 0x7e45d4 | (unique, 0x1000017f, 1) = int_notequal((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x1000017f, 1) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 145 | 0x7e45d8 | if ((unique, 0x1000017f, 1)) goto (ram, 0x7e4604, 1) |  | (ram, 0x7e4604, 1), (unique, 0x1000017f, 1) | inferred |
| 146 | 0x7e45d8 | (unique, 0x10000180, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (unique, 0x10000180, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 147 | 0x7e45dc | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (unique, 0x10000177, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (unique, 0x10000177, 8) | inferred |
| 148 | 0x7e45dc | (ram, 0xdfbb30, 8) = phi((unique, 0x10000180, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (unique, 0x10000180, 8), (ram, 0xdfbb30, 8) | inferred |
| 149 | 0x7e45e0 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (register, 0x40a0, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (register, 0x40a0, 8) | exact |
| 150 | 0x7e45e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x7e45e0 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 152 | 0x7e45e0 | (unique, 0x1000021c, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000106, 8) | inferred |
| 153 | 0x7e45e0 | (unique, 0xe300, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xe300, 8) | (unique, 0x10000224, 8) | inferred |
| 154 | 0x7e45e4 | (register, 0x108, 1) = int_equal((ram, 0xdfbb38, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb38, 8), (register, 0x4048, 8) | inferred |
| 155 | 0x7e45e8 | if ((register, 0x108, 1)) goto (ram, 0x7e45f8, 1) |  | (ram, 0x7e45f8, 1), (register, 0x108, 1) | inferred |
| 156 | 0x7e45f8 | (ram, 0xdfbb38, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb38, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x7e45fc | (unique, 0x10000188, 1) = int_notequal((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000188, 1) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 158 | 0x7e4600 | if ((unique, 0x10000188, 1)) goto (ram, 0x7e462c, 1) |  | (ram, 0x7e462c, 1), (unique, 0x10000188, 1) | inferred |
| 159 | 0x7e4600 | (unique, 0x10000189, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (unique, 0x10000189, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 160 | 0x7e4604 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 161 | 0x7e4604 | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (unique, 0x10000180, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (unique, 0x10000180, 8) | inferred |
| 162 | 0x7e4604 | (ram, 0xdfbb38, 8) = phi((unique, 0x10000189, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (unique, 0x10000189, 8), (ram, 0xdfbb38, 8) | inferred |
| 163 | 0x7e4608 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (register, 0x40a0, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (register, 0x40a0, 8) | exact |
| 164 | 0x7e4608 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x7e4608 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 166 | 0x7e4608 | (unique, 0x1000022c, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000010e, 8) | inferred |
| 167 | 0x7e4608 | (unique, 0xe300, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xe300, 8) | (unique, 0x10000234, 8) | inferred |
| 168 | 0x7e460c | (register, 0x108, 1) = int_equal((ram, 0xdfbb40, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb40, 8), (register, 0x4048, 8) | inferred |
| 169 | 0x7e4610 | if ((register, 0x108, 1)) goto (ram, 0x7e4620, 1) |  | (ram, 0x7e4620, 1), (register, 0x108, 1) | inferred |
| 170 | 0x7e4620 | (ram, 0xdfbb40, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb40, 8) | (const, 0x0, 8) | inferred |
| 171 | 0x7e4624 | (unique, 0x10000191, 1) = int_notequal((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000191, 1) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 172 | 0x7e4628 | if ((unique, 0x10000191, 1)) goto (ram, 0x7e4654, 1) |  | (ram, 0x7e4654, 1), (unique, 0x10000191, 1) | inferred |
| 173 | 0x7e4628 | (unique, 0x10000192, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (unique, 0x10000192, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 174 | 0x7e462c | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 175 | 0x7e462c | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 176 | 0x7e462c | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (unique, 0x10000189, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (unique, 0x10000189, 8) | inferred |
| 177 | 0x7e462c | (ram, 0xdfbb40, 8) = phi((unique, 0x10000192, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (unique, 0x10000192, 8), (ram, 0xdfbb40, 8) | inferred |
| 178 | 0x7e4630 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (register, 0x40a0, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (register, 0x40a0, 8) | exact |
| 179 | 0x7e4630 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 180 | 0x7e4630 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 181 | 0x7e4630 | (unique, 0x1000023c, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000116, 8) | inferred |
| 182 | 0x7e4630 | (unique, 0xe300, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xe300, 8) | (unique, 0x10000244, 8) | inferred |
| 183 | 0x7e4634 | (register, 0x108, 1) = int_equal((ram, 0xdfbb48, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb48, 8), (register, 0x4048, 8) | inferred |
| 184 | 0x7e4638 | if ((register, 0x108, 1)) goto (ram, 0x7e4648, 1) |  | (ram, 0x7e4648, 1), (register, 0x108, 1) | inferred |
| 185 | 0x7e4648 | (ram, 0xdfbb48, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb48, 8) | (const, 0x0, 8) | inferred |
| 186 | 0x7e464c | (unique, 0x1000019a, 1) = int_notequal((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000019a, 1) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 187 | 0x7e4650 | if ((unique, 0x1000019a, 1)) goto (ram, 0x7e467c, 1) |  | (ram, 0x7e467c, 1), (unique, 0x1000019a, 1) | inferred |
| 188 | 0x7e4650 | (unique, 0x1000019b, 8) = phi((ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)) | (unique, 0x1000019b, 8) | (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | inferred |
| 189 | 0x7e4654 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 190 | 0x7e4654 | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 191 | 0x7e4654 | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 192 | 0x7e4654 | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (unique, 0x10000192, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (unique, 0x10000192, 8) | inferred |
| 193 | 0x7e4654 | (ram, 0xdfbb48, 8) = phi((unique, 0x1000019b, 8), (ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (unique, 0x1000019b, 8), (ram, 0xdfbb48, 8) | inferred |
| 194 | 0x7e4658 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (register, 0x40a0, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (register, 0x40a0, 8) | exact |
| 195 | 0x7e4658 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x7e4658 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 197 | 0x7e4658 | (unique, 0x1000024c, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000011e, 8) | inferred |
| 198 | 0x7e4658 | (unique, 0xe300, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xe300, 8) | (unique, 0x10000254, 8) | inferred |
| 199 | 0x7e465c | (register, 0x108, 1) = int_equal((ram, 0xdfbb50, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb50, 8), (register, 0x4048, 8) | inferred |
| 200 | 0x7e4660 | if ((register, 0x108, 1)) goto (ram, 0x7e4670, 1) |  | (ram, 0x7e4670, 1), (register, 0x108, 1) | inferred |
| 201 | 0x7e4670 | (ram, 0xdfbb50, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb50, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x7e4674 | (unique, 0x100001a3, 1) = int_notequal((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x100001a3, 1) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 203 | 0x7e4678 | if ((unique, 0x100001a3, 1)) goto (ram, 0x7e4690, 1) |  | (ram, 0x7e4690, 1), (unique, 0x100001a3, 1) | inferred |
| 204 | 0x7e4678 | (unique, 0x100001a4, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (unique, 0x100001a4, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 205 | 0x7e467c | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 206 | 0x7e467c | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 207 | 0x7e467c | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 208 | 0x7e467c | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 209 | 0x7e467c | (ram, 0xdfbb48, 8) = phi((ram, 0xdfbb48, 8), (unique, 0x1000019b, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (unique, 0x1000019b, 8) | inferred |
| 210 | 0x7e467c | (ram, 0xdfbb50, 8) = phi((unique, 0x100001a4, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (unique, 0x100001a4, 8), (ram, 0xdfbb50, 8) | inferred |
| 211 | 0x7e4680 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (register, 0x40a0, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (register, 0x40a0, 8) | exact |
| 212 | 0x7e4680 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x7e4680 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 214 | 0x7e4680 | (unique, 0x1000025c, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000126, 8) | inferred |
| 215 | 0x7e4680 | (unique, 0xe300, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xe300, 8) | (unique, 0x10000264, 8) | inferred |
| 216 | 0x7e4684 | (register, 0x108, 1) = int_equal((ram, 0xdfbb58, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xdfbb58, 8), (register, 0x4048, 8) | inferred |
| 217 | 0x7e4688 | if ((register, 0x108, 1)) goto (ram, 0x7e4690, 1) |  | (ram, 0x7e4690, 1), (register, 0x108, 1) | inferred |
| 218 | 0x7e468c | (ram, 0xdfbb58, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb58, 8) | (const, 0x0, 8) | inferred |
| 219 | 0x7e4690 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (register, 0x40a0, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (register, 0x40a0, 8) | exact |
| 220 | 0x7e4690 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 221 | 0x7e4690 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xd4, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xd4, 4) | inferred |
| 222 | 0x7e4690 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 223 | 0x7e4690 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xd4, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xd4, 4) | inferred |
| 224 | 0x7e4690 | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 225 | 0x7e4690 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xd4, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xd4, 4) | inferred |
| 226 | 0x7e4690 | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 227 | 0x7e4690 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xd4, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xd4, 4) | inferred |
| 228 | 0x7e4690 | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 229 | 0x7e4690 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xd4, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xd4, 4) | inferred |
| 230 | 0x7e4690 | (ram, 0xdfbb48, 8) = phi((ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | inferred |
| 231 | 0x7e4690 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xd4, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xd4, 4) | inferred |
| 232 | 0x7e4690 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8), (unique, 0x100001a4, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8), (unique, 0x100001a4, 8) | inferred |
| 233 | 0x7e4690 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xd4, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xd4, 4) | inferred |
| 234 | 0x7e4690 | (ram, 0xdfbb58, 8) = phi((ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | inferred |
| 235 | 0x7e4690 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 236 | 0x7e4690 | (unique, 0x1000026c, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000012e, 8) | inferred |
| 237 | 0x7e4690 | (unique, 0xe300, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xe300, 8) | (unique, 0x10000274, 8) | inferred |
| 238 | 0x7e4694 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 239 | 0x7e4694 | (ram, 0xdfbb28, 8) = phi((ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (ram, 0xdfbb28, 8) | inferred |
| 240 | 0x7e4694 | (ram, 0xdfbb30, 8) = phi((ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (ram, 0xdfbb30, 8) | inferred |
| 241 | 0x7e4694 | (ram, 0xdfbb38, 8) = phi((ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (ram, 0xdfbb38, 8) | inferred |
| 242 | 0x7e4694 | (ram, 0xdfbb40, 8) = phi((ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (ram, 0xdfbb40, 8) | inferred |
| 243 | 0x7e4694 | (ram, 0xdfbb48, 8) = phi((ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (ram, 0xdfbb48, 8) | inferred |
| 244 | 0x7e4694 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 245 | 0x7e4694 | (ram, 0xdfbb58, 8) = phi((ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (ram, 0xdfbb58, 8) | inferred |
| 246 | 0x7e4698 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 247 | 0x7e469c | if ((register, 0x108, 1)) goto (ram, 0x7e456c, 1) |  | (ram, 0x7e456c, 1), (register, 0x108, 1) | inferred |
| 248 | 0x7e46ac | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x7e46ac | (ram, 0xdfbb28, 8) = copy((ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8) | inferred |
| 250 | 0x7e46ac | (ram, 0xdfbb30, 8) = copy((ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8) | inferred |
| 251 | 0x7e46ac | (ram, 0xdfbb38, 8) = copy((ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8) | inferred |
| 252 | 0x7e46ac | (ram, 0xdfbb40, 8) = copy((ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8) | inferred |
| 253 | 0x7e46ac | (ram, 0xdfbb48, 8) = copy((ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8) | inferred |
| 254 | 0x7e46ac | (ram, 0xdfbb50, 8) = copy((ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8) | inferred |
| 255 | 0x7e46ac | (ram, 0xdfbb58, 8) = copy((ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4504\n0x7e4524"]
    BB1["Block 1\n0x7e4528\n0x7e452c"]
    BB2["Block 2\n0x7e4530\n0x7e454c"]
    BB3["Block 3\n0x7e4550\n0x7e4558"]
    BB4["Block 4\n0x7e455c\n0x7e4568"]
    BB5["Block 5\n0x7e456c\n0x7e4570"]
    BB6["Block 6\n0x7e4574\n0x7e4588"]
    BB7["Block 7\n0x7e458c\n0x7e4598"]
    BB8["Block 8\n0x7e45a8\n0x7e45b0"]
    BB9["Block 9\n0x7e45b0\n0x7e45b0"]
    BB10["Block 10\n0x7e45b4\n0x7e45c0"]
    BB11["Block 11\n0x7e45d0\n0x7e45d8"]
    BB12["Block 12\n0x7e45d8\n0x7e45d8"]
    BB13["Block 13\n0x7e45dc\n0x7e45e8"]
    BB14["Block 14\n0x7e45f8\n0x7e4600"]
    BB15["Block 15\n0x7e4600\n0x7e4600"]
    BB16["Block 16\n0x7e4604\n0x7e4610"]
    BB17["Block 17\n0x7e4620\n0x7e4628"]
    BB18["Block 18\n0x7e4628\n0x7e4628"]
    BB19["Block 19\n0x7e462c\n0x7e4638"]
    BB20["Block 20\n0x7e4648\n0x7e4650"]
    BB21["Block 21\n0x7e4650\n0x7e4650"]
    BB22["Block 22\n0x7e4654\n0x7e4660"]
    BB23["Block 23\n0x7e4670\n0x7e4678"]
    BB24["Block 24\n0x7e4678\n0x7e4678"]
    BB25["Block 25\n0x7e467c\n0x7e4688"]
    BB26["Block 26\n0x7e468c\n0x7e468c"]
    BB27["Block 27\n0x7e4690\n0x7e4690"]
    BB28["Block 28\n0x7e4694\n0x7e469c"]
    BB29["Block 29\n0x7e46a0\n0x7e46ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB5
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4504 | 0x7e4524 | 0 | 1 |
| 1 | 0x7e4528 | 0x7e452c | 2 | 2 |
| 2 | 0x7e4530 | 0x7e454c | 1 | 1 |
| 3 | 0x7e4550 | 0x7e4558 | 2 | 2 |
| 4 | 0x7e455c | 0x7e4568 | 1 | 1 |
| 5 | 0x7e456c | 0x7e4570 | 2 | 2 |
| 6 | 0x7e4574 | 0x7e4588 | 1 | 2 |
| 7 | 0x7e458c | 0x7e4598 | 1 | 2 |
| 8 | 0x7e45a8 | 0x7e45b0 | 1 | 1 |
| 9 | 0x7e45b0 | 0x7e45b0 | 2 | 2 |
| 10 | 0x7e45b4 | 0x7e45c0 | 2 | 2 |
| 11 | 0x7e45d0 | 0x7e45d8 | 1 | 1 |
| 12 | 0x7e45d8 | 0x7e45d8 | 2 | 2 |
| 13 | 0x7e45dc | 0x7e45e8 | 2 | 2 |
| 14 | 0x7e45f8 | 0x7e4600 | 1 | 1 |
| 15 | 0x7e4600 | 0x7e4600 | 2 | 2 |
| 16 | 0x7e4604 | 0x7e4610 | 2 | 2 |
| 17 | 0x7e4620 | 0x7e4628 | 1 | 1 |
| 18 | 0x7e4628 | 0x7e4628 | 2 | 2 |
| 19 | 0x7e462c | 0x7e4638 | 2 | 2 |
| 20 | 0x7e4648 | 0x7e4650 | 1 | 1 |
| 21 | 0x7e4650 | 0x7e4650 | 2 | 2 |
| 22 | 0x7e4654 | 0x7e4660 | 2 | 2 |
| 23 | 0x7e4670 | 0x7e4678 | 1 | 1 |
| 24 | 0x7e4678 | 0x7e4678 | 2 | 2 |
| 25 | 0x7e467c | 0x7e4688 | 2 | 2 |
| 26 | 0x7e468c | 0x7e468c | 1 | 1 |
| 27 | 0x7e4690 | 0x7e4690 | 3 | 1 |
| 28 | 0x7e4694 | 0x7e469c | 2 | 2 |
| 29 | 0x7e46a0 | 0x7e46ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4504\n0x7e4527"]
    BB1["Block 1\n0x7e4528\n0x7e452f"]
    BB2["Block 2\n0x7e4530\n0x7e454f"]
    BB3["Block 3\n0x7e4550\n0x7e455b"]
    BB4["Block 4\n0x7e455c\n0x7e456b"]
    BB5["Block 5\n0x7e456c\n0x7e4573"]
    BB6["Block 6\n0x7e4574\n0x7e458b"]
    BB7["Block 7\n0x7e458c\n0x7e459b"]
    BB8["Block 8\n0x7e459c\n0x7e45a3"]
    BB9["Block 9\n0x7e45a4\n0x7e45a7"]
    BB10["Block 10\n0x7e45a8\n0x7e45b3"]
    BB11["Block 11\n0x7e45b4\n0x7e45c3"]
    BB12["Block 12\n0x7e45c4\n0x7e45cb"]
    BB13["Block 13\n0x7e45cc\n0x7e45cf"]
    BB14["Block 14\n0x7e45d0\n0x7e45db"]
    BB15["Block 15\n0x7e45dc\n0x7e45eb"]
    BB16["Block 16\n0x7e45ec\n0x7e45f3"]
    BB17["Block 17\n0x7e45f4\n0x7e45f7"]
    BB18["Block 18\n0x7e45f8\n0x7e4603"]
    BB19["Block 19\n0x7e4604\n0x7e4613"]
    BB20["Block 20\n0x7e4614\n0x7e461b"]
    BB21["Block 21\n0x7e461c\n0x7e461f"]
    BB22["Block 22\n0x7e4620\n0x7e462b"]
    BB23["Block 23\n0x7e462c\n0x7e463b"]
    BB24["Block 24\n0x7e463c\n0x7e4643"]
    BB25["Block 25\n0x7e4644\n0x7e4647"]
    BB26["Block 26\n0x7e4648\n0x7e4653"]
    BB27["Block 27\n0x7e4654\n0x7e4663"]
    BB28["Block 28\n0x7e4664\n0x7e466b"]
    BB29["Block 29\n0x7e466c\n0x7e466f"]
    BB30["Block 30\n0x7e4670\n0x7e467b"]
    BB31["Block 31\n0x7e467c\n0x7e468b"]
    BB32["Block 32\n0x7e468c\n0x7e468f"]
    BB33["Block 33\n0x7e4690\n0x7e4693"]
    BB34["Block 34\n0x7e4694\n0x7e469f"]
    BB35["Block 35\n0x7e46a0\n0x7e46af"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB5
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4504 | 0x7e4527 | 9 |
| 1 | 0x7e4528 | 0x7e452f | 2 |
| 2 | 0x7e4530 | 0x7e454f | 8 |
| 3 | 0x7e4550 | 0x7e455b | 3 |
| 4 | 0x7e455c | 0x7e456b | 4 |
| 5 | 0x7e456c | 0x7e4573 | 2 |
| 6 | 0x7e4574 | 0x7e458b | 6 |
| 7 | 0x7e458c | 0x7e459b | 4 |
| 8 | 0x7e459c | 0x7e45a3 | 2 |
| 9 | 0x7e45a4 | 0x7e45a7 | 1 |
| 10 | 0x7e45a8 | 0x7e45b3 | 3 |
| 11 | 0x7e45b4 | 0x7e45c3 | 4 |
| 12 | 0x7e45c4 | 0x7e45cb | 2 |
| 13 | 0x7e45cc | 0x7e45cf | 1 |
| 14 | 0x7e45d0 | 0x7e45db | 3 |
| 15 | 0x7e45dc | 0x7e45eb | 4 |
| 16 | 0x7e45ec | 0x7e45f3 | 2 |
| 17 | 0x7e45f4 | 0x7e45f7 | 1 |
| 18 | 0x7e45f8 | 0x7e4603 | 3 |
| 19 | 0x7e4604 | 0x7e4613 | 4 |
| 20 | 0x7e4614 | 0x7e461b | 2 |
| 21 | 0x7e461c | 0x7e461f | 1 |
| 22 | 0x7e4620 | 0x7e462b | 3 |
| 23 | 0x7e462c | 0x7e463b | 4 |
| 24 | 0x7e463c | 0x7e4643 | 2 |
| 25 | 0x7e4644 | 0x7e4647 | 1 |
| 26 | 0x7e4648 | 0x7e4653 | 3 |
| 27 | 0x7e4654 | 0x7e4663 | 4 |
| 28 | 0x7e4664 | 0x7e466b | 2 |
| 29 | 0x7e466c | 0x7e466f | 1 |
| 30 | 0x7e4670 | 0x7e467b | 3 |
| 31 | 0x7e467c | 0x7e468b | 4 |
| 32 | 0x7e468c | 0x7e468f | 1 |
| 33 | 0x7e4690 | 0x7e4693 | 1 |
| 34 | 0x7e4694 | 0x7e469f | 3 |
| 35 | 0x7e46a0 | 0x7e46af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 13 | 15 |
| 6 | 16 |
| 16 | 17 |
| 16 | 18 |
| 6 | 19 |
| 19 | 20 |
| 19 | 21 |
| 6 | 22 |
| 22 | 23 |
| 22 | 24 |
| 6 | 25 |
| 25 | 26 |
| 6 | 27 |
| 5 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    Shutdown -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Shutdown -->|"call"| RwFrameDestroy_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    Shutdown -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    Shutdown -->|"call"| RpClumpDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CSpecialFX` | `0x7e44a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7e4540` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7e4548` | No | Yes | RwFrameDestroy |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7e457c` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x7e4584` | No | Yes | RpClumpDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886bb0` | — | — | INDIRECTION | No | Yes |
| `0x90c238` | — | — | DATA | No | Yes |
| `0x7e44ac` | CSpecialFX::Shutdown | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | C3dMarkers::Shutdown | C3dMarkers | WRITE | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

