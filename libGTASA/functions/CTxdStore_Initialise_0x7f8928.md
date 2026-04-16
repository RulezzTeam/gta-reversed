# Function: `Initialise`

> **Qualified Name:** `CTxdStore::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8928` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7f8928` .. `0x7f8a67` |

## Function Metadata

**Comment:**

TxdStore.cpp:66
DWARF DIE: 12e4ee0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8928
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: AddTxdSlot @ 0x7f8a68 | CTxdStore
 * CALLEE: RwTextureSetFindCallBack @ 0x331970 | (global)
 * CALLEE: RwTextureSetReadCallBack @ 0x32acb0 | (global)
 * TYPE: StorageType * | StorageType
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPool<TxdDef,_TxdDef> * | CPool<TxdDef,_TxdDef>
 */

/* TxdStore.cpp:66
   DWARF DIE: 12e4ee0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::Initialise(void)

{
  byte bVar1;
  int32 iVar2;
  CPool<TxdDef,_TxdDef> *pCVar3;
  StorageType *pauVar4;
  uint8 *puVar5;
  long lVar6;
  
  if (ms_pTxdPool == (CPool<TxdDef,_TxdDef> *)0x0) {
    pCVar3 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<TxdDef,_TxdDef> * this, int32 nSize, char *
                       pName) */
    pauVar4 = operator_new__(320000);
    pCVar3->m_aStorage = pauVar4;
    puVar5 = operator_new__(5000);
    bVar1 = puVar5[1];
    pCVar3->m_aFlags = puVar5;
    pCVar3->m_nSize = 5000;
    pCVar3->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<TxdDef,_TxdDef> * this, int32 index, bool
                       bIsFree) */
    puVar5[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<TxdDef,_TxdDef> * this, int32 index,
                       int32 nReference) */
    *puVar5 = 0x80;
    pCVar3->m_bOwnsArrays = true;
    puVar5[1] = puVar5[1] & 0x80;
    lVar6 = 2;
    do {
      pCVar3->m_aFlags[lVar6] = pCVar3->m_aFlags[lVar6] | 0x80;
      pCVar3->m_aFlags[lVar6] = pCVar3->m_aFlags[lVar6] & 0x80;
      lVar6 = lVar6 + 1;
      ms_pTxdPool = pCVar3;
    } while (lVar6 != 5000);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  iVar2 = AddTxdSlot("*","player",false);
  gSpecialSlots[0] = (int16)iVar2;
  iVar2 = AddTxdSlot("*","player",false);
  gSpecialSlots[1] = (int16)iVar2;
  iVar2 = AddTxdSlot("*","player",false);
  gSpecialSlots[2] = (int16)iVar2;
  iVar2 = AddTxdSlot("*","player",false);
  gSpecialSlots[3] = (int16)iVar2;
  RwTextureSetFindCallBack(TxdStoreFindCB);
  RwTextureSetReadCallBack(TxdStoreLoadCB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8944` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x7f8944` | **CBRANCH** | `` | `(ram, 0x7f89dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f8944` | **COPY** | `(unique, 0x100000ea, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f894c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 4 | `0x7f894c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f894c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f894c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f894c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f894c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f895c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x4e200, 8)` | Direct function call |
| 10 | `0x7f895c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f895c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f895c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f895c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f895c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f8960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x7f8960` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f8960` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f8960` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f8960` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f8960` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f8960` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f896c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1388, 8)` | Direct function call |
| 23 | `0x7f896c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f896c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f896c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f896c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f896c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f8970` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f8970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x7f897c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x7f897c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x1388, 4)` | Store value to memory address |
| 32 | `0x7f897c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f897c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f897c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f897c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f897c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f897c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f897c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f897c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f897c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f897c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f897c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f897c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 44 | `0x7f8980` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 45 | `0x7f8988` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7f8988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 47 | `0x7f8988` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f8988` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f8988` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f8988` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f8990` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 52 | `0x7f8990` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f8990` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f8990` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f8990` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f8998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x7f8998` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f8998` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f8998` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f8998` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f8998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f899c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7f899c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x7f89a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 65 | `0x7f89a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7f89a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 67 | `0x7f89a4` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f89a4` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f89a4` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f89a4` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f89a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 72 | `0x7f89ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7f89ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f89ac` | **MULTIEQUAL** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (ram, 0xe28608, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7f89ac` | **MULTIEQUAL** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (ram, 0xe2860a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7f89ac` | **MULTIEQUAL** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (ram, 0xe2860c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7f89ac` | **MULTIEQUAL** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (ram, 0xe2860e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7f89ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f89b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7f89b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x7f89b4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 82 | `0x7f89b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7f89b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 84 | `0x7f89b8` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f89b8` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f89b8` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f89b8` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f89bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7f89bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f89c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7f89c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x7f89c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 93 | `0x7f89c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7f89c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 95 | `0x7f89c8` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f89c8` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f89c8` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f89c8` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f89cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x7f89d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1388, 8)` | Integer inequality comparison (!=) |
| 101 | `0x7f89d4` | **CBRANCH** | `` | `(ram, 0x7f89ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7f89d4` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x7f89dc` | **MULTIEQUAL** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (ram, 0xe28608, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7f89dc` | **MULTIEQUAL** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (ram, 0xe2860a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7f89dc` | **MULTIEQUAL** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (ram, 0xe2860c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7f89dc` | **MULTIEQUAL** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (ram, 0xe2860e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7f89dc` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(unique, 0x100000ea, 8), (unique, 0x100000f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7f89f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f8a68, 8), (unique, 0x1000006a, 8), (unique, 0x1000008a, 8),...` | Direct function call |
| 109 | `0x7f89f8` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f89f8` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f89f8` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f89f8` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f89f8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f89f8` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x83615e, 8)` | Direct copy/assignment of a value |
| 115 | `0x7f89f8` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 116 | `0x7f8a04` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7f8a14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f8a68, 8), (unique, 0x10000072, 8), (unique, 0x10000092, 8),...` | Direct function call |
| 118 | `0x7f8a14` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(unique, 0x74a00, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f8a14` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f8a14` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f8a14` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f8a14` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f8a14` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x83615e, 8)` | Direct copy/assignment of a value |
| 124 | `0x7f8a14` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 125 | `0x7f8a18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x7f8a28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f8a68, 8), (unique, 0x1000007a, 8), (unique, 0x1000009a, 8),...` | Direct function call |
| 127 | `0x7f8a28` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f8a28` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(unique, 0x74a00, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f8a28` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f8a28` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f8a28` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f8a28` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x83615e, 8)` | Direct copy/assignment of a value |
| 133 | `0x7f8a28` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 134 | `0x7f8a2c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x7f8a3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f8a68, 8), (unique, 0x10000082, 8), (unique, 0x100000a2, 8),...` | Direct function call |
| 136 | `0x7f8a3c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f8a3c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f8a3c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(unique, 0x74a00, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7f8a3c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f8a3c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f8a3c` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x83615e, 8)` | Direct copy/assignment of a value |
| 142 | `0x7f8a3c` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 143 | `0x7f8a40` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x7f8a4c` | **CALL** | `` | `(ram, 0x331970, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 145 | `0x7f8a4c` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f8a4c` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f8a4c` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7f8a4c` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(unique, 0x74a00, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f8a4c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f8a4c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x7f8b54, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7f8a64` | **CALL** | `` | `(ram, 0x32acb0, 8), (unique, 0x10000062, 8)` | Direct function call |
| 152 | `0x7f8a64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x7f8a64` | **INDIRECT** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7f8a64` | **COPY** | `(ram, 0xe28608, 2)` | `(ram, 0xe28608, 2)` | Direct copy/assignment of a value |
| 155 | `0x7f8a64` | **INDIRECT** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7f8a64` | **COPY** | `(ram, 0xe2860a, 2)` | `(ram, 0xe2860a, 2)` | Direct copy/assignment of a value |
| 157 | `0x7f8a64` | **INDIRECT** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f8a64` | **COPY** | `(ram, 0xe2860c, 2)` | `(ram, 0xe2860c, 2)` | Direct copy/assignment of a value |
| 159 | `0x7f8a64` | **INDIRECT** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7f8a64` | **COPY** | `(ram, 0xe2860e, 2)` | `(ram, 0xe2860e, 2)` | Direct copy/assignment of a value |
| 161 | `0x7f8a64` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f8a64` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 163 | `0x7f8a64` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x7f8c70, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar4 | (register, 0x4000, 8) | ? | — | 38 | 40 | 2 |
| puVar5 | (register, 0x4000, 8) | ? | — | 44 | 77 | 33 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 115 | 437 | 322 |
| lVar6 | (register, 0x4040, 8) | ? | — | 85 | 437 | 352 |
| lVar6 | (register, 0x4040, 8) | ? | — | 79 | 437 | 358 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 46 | 475 | 429 |
| iVar2 | (register, 0x4000, 4) | ? | — | 153 | 281 | 128 |
| iVar2 | (register, 0x4000, 4) | ? | — | 170 | 282 | 112 |
| iVar2 | (register, 0x4000, 4) | ? | — | 179 | 283 | 104 |
| iVar2 | (register, 0x4000, 4) | ? | — | 188 | 284 | 96 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 700 | 669 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x7f89ac | PTRADD@0x7f89b0, PTRADD@0x7f89b8, PTRADD@0x7f89c0, PTRADD@0x7f89c8, INT_ADD@0x7f89cc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 39

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8928 | — |
| block_1 | BlockNode | B1 | 0x7f8948 | — |
| block_2 | BlockNode | B2 | 0x7f89ac | — |
| block_3 | BlockNode | B3 | 0x7f89dc | — |
| stmt_0 | StmtNode | assignment | 0x7f8944 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f8944 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f89dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8944 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ea, 8) (ram, 0xe28568, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7f894c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f894c | 4 |
| expr_9 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f894c | 5 |
| expr_11 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f894c | 6 |
| expr_13 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f894c | 7 |
| expr_15 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f894c | 8 |
| expr_17 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7f895c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x4e200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f895c | 10 |
| expr_21 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f895c | 11 |
| expr_23 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f895c | 12 |
| expr_25 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f895c | 13 |
| expr_27 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f895c | 14 |
| expr_29 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7f8960 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8960 | 16 |
| expr_33 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8960 | 17 |
| expr_35 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x28, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f8960 | 18 |
| expr_37 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8960 | 19 |
| expr_39 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8960 | 20 |
| expr_41 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f8960 | 21 |
| expr_43 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7f896c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x1388, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f896c | 23 |
| expr_47 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f896c | 24 |
| expr_49 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f896c | 25 |
| expr_51 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f896c | 26 |
| expr_53 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f896c | 27 |
| expr_55 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8970 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7f8970 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7f897c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7f897c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x1388, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f897c | 32 |
| expr_65 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f897c | 33 |
| expr_67 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f897c | 34 |
| expr_69 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f897c | 35 |
| expr_71 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x38, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f897c | 36 |
| expr_73 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x36, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f897c | 37 |
| expr_75 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x38, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f897c | 38 |
| expr_77 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x36, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f897c | 39 |
| expr_79 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x38, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f897c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f897c | 41 |
| expr_83 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f897c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7f897c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f8980 | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f8988 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7f8988 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f8988 | 47 |
| expr_95 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8988 | 48 |
| expr_97 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x3e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8988 | 49 |
| expr_99 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f8988 | 50 |
| expr_101 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x3e, 4) | — | — |
| stmt_102 | StmtNode | store | 0x7f8990 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8990 | 52 |
| expr_105 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8990 | 53 |
| expr_107 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x42, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f8990 | 54 |
| expr_109 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x42, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f8990 | 55 |
| expr_111 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x42, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7f8998 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f8998 | 57 |
| expr_115 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x46, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f8998 | 58 |
| expr_117 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x46, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8998 | 59 |
| expr_119 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x46, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8998 | 60 |
| expr_121 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8998 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f899c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7f899c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f89a0 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f89a4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7f89a4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f89a4 | 67 |
| expr_135 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x4e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f89a4 | 68 |
| expr_137 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x4e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f89a4 | 69 |
| expr_139 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x4e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f89a4 | 70 |
| expr_141 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x4e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f89a8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7f89ac | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f89ac | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f89ac | 74 |
| expr_149 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (ram, 0xe28608, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f89ac | 75 |
| expr_151 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (ram, 0xe2860a, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f89ac | 76 |
| expr_153 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (ram, 0xe2860c, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f89ac | 77 |
| expr_155 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (ram, 0xe2860e, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f89ac | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f89b0 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | load | 0x7f89b0 | 80 |
| expr_161 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f89b4 | 81 |
| expr_163 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f89b8 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | store | 0x7f89b8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f89b8 | 84 |
| expr_169 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x5f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f89b8 | 85 |
| expr_171 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x5f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f89b8 | 86 |
| expr_173 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x5f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f89b8 | 87 |
| expr_175 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x5f, 4) | — | — |
| stmt_176 | StmtNode | load | 0x7f89bc | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f89bc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f89c0 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | load | 0x7f89c0 | 91 |
| expr_183 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f89c4 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f89c8 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | store | 0x7f89c8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f89c8 | 95 |
| expr_191 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x6f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f89c8 | 96 |
| expr_193 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x6f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f89c8 | 97 |
| expr_195 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x6f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f89c8 | 98 |
| expr_197 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x6f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f89cc | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f89d0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1388, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x7f89d4 | 101 |
| expr_203 | ExprNode | None (ram, 0x7f89ac, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f89d4 | 102 |
| expr_205 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f89dc | 103 |
| expr_207 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (ram, 0xe28608, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f89dc | 104 |
| expr_209 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (ram, 0xe2860a, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f89dc | 105 |
| expr_211 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (ram, 0xe2860c, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f89dc | 106 |
| expr_213 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (ram, 0xe2860e, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f89dc | 107 |
| expr_215 | ExprNode | (ram, 0xe28568, 8) (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7f89f8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x7f8a68, 8), (unique, 0x1000006a, 8), (unique, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x7f89f8 | 109 |
| expr_219 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0x99, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f89f8 | 110 |
| expr_221 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0x99, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f89f8 | 111 |
| expr_223 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0x99, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f89f8 | 112 |
| expr_225 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0x99, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f89f8 | 113 |
| expr_227 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x99, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f89f8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000006a, 8) (const, 0x83615e, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f89f8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000008a, 8) (const, 0x85828a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f8a04 | 116 |
| expr_233 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | call | 0x7f8a14 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x7f8a68, 8), (unique, 0x10000072, 8), (unique, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x7f8a14 | 118 |
| expr_237 | ExprNode | (ram, 0xe28608, 2) (unique, 0x74a00, 2), (const, 0xaa, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f8a14 | 119 |
| expr_239 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0xaa, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f8a14 | 120 |
| expr_241 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0xaa, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f8a14 | 121 |
| expr_243 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0xaa, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f8a14 | 122 |
| expr_245 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xaa, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f8a14 | 123 |
| expr_247 | ExprNode | (unique, 0x10000072, 8) (const, 0x83615e, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f8a14 | 124 |
| expr_249 | ExprNode | (unique, 0x10000092, 8) (const, 0x85828a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f8a18 | 125 |
| expr_251 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x7f8a28 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x7f8a68, 8), (unique, 0x1000007a, 8), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x7f8a28 | 127 |
| expr_255 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0xb3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f8a28 | 128 |
| expr_257 | ExprNode | (ram, 0xe2860a, 2) (unique, 0x74a00, 2), (const, 0xb3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f8a28 | 129 |
| expr_259 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0xb3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f8a28 | 130 |
| expr_261 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f8a28 | 131 |
| expr_263 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f8a28 | 132 |
| expr_265 | ExprNode | (unique, 0x1000007a, 8) (const, 0x83615e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f8a28 | 133 |
| expr_267 | ExprNode | (unique, 0x1000009a, 8) (const, 0x85828a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f8a2c | 134 |
| expr_269 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x7f8a3c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x7f8a68, 8), (unique, 0x10000082, 8), (unique, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x7f8a3c | 136 |
| expr_273 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0xbc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f8a3c | 137 |
| expr_275 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0xbc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f8a3c | 138 |
| expr_277 | ExprNode | (ram, 0xe2860c, 2) (unique, 0x74a00, 2), (const, 0xbc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f8a3c | 139 |
| expr_279 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0xbc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f8a3c | 140 |
| expr_281 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f8a3c | 141 |
| expr_283 | ExprNode | (unique, 0x10000082, 8) (const, 0x83615e, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f8a3c | 142 |
| expr_285 | ExprNode | (unique, 0x100000a2, 8) (const, 0x85828a, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f8a40 | 143 |
| expr_287 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x7f8a4c | 144 |
| expr_289 | ExprNode | None (ram, 0x331970, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f8a4c | 145 |
| expr_291 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0xc4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f8a4c | 146 |
| expr_293 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0xc4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f8a4c | 147 |
| expr_295 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0xc4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f8a4c | 148 |
| expr_297 | ExprNode | (ram, 0xe2860e, 2) (unique, 0x74a00, 2), (const, 0xc4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f8a4c | 149 |
| expr_299 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xc4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f8a4c | 150 |
| expr_301 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x7f8b54, 8) | — | — |
| stmt_302 | StmtNode | call | 0x7f8a64 | 151 |
| expr_303 | ExprNode | None (ram, 0x32acb0, 8), (unique, 0x10000062, 8) | — | — |
| stmt_304 | StmtNode | return | 0x7f8a64 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f8a64 | 153 |
| expr_307 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2), (const, 0xd7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f8a64 | 154 |
| expr_309 | ExprNode | (ram, 0xe28608, 2) (ram, 0xe28608, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f8a64 | 155 |
| expr_311 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2), (const, 0xd7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f8a64 | 156 |
| expr_313 | ExprNode | (ram, 0xe2860a, 2) (ram, 0xe2860a, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f8a64 | 157 |
| expr_315 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2), (const, 0xd7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f8a64 | 158 |
| expr_317 | ExprNode | (ram, 0xe2860c, 2) (ram, 0xe2860c, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f8a64 | 159 |
| expr_319 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2), (const, 0xd7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f8a64 | 160 |
| expr_321 | ExprNode | (ram, 0xe2860e, 2) (ram, 0xe2860e, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f8a64 | 161 |
| expr_323 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xd7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f8a64 | 162 |
| expr_325 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f8a64 | 163 |
| expr_327 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x7f8c70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8944 | (unique, 0x31400, 1) = int_equal((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f8944 | if ((unique, 0x31400, 1)) goto (ram, 0x7f89dc, 1) |  | (ram, 0x7f89dc, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x7f8944 | (unique, 0x100000ea, 8) = copy((ram, 0xe28568, 8)) | (unique, 0x100000ea, 8) | (ram, 0xe28568, 8) | inferred |
| 3 | 0x7f894c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7f894c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x1f, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x1f, 4) | inferred |
| 5 | 0x7f894c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x1f, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x1f, 4) | inferred |
| 6 | 0x7f894c | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x1f, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x1f, 4) | inferred |
| 7 | 0x7f894c | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x1f, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x1f, 4) | inferred |
| 8 | 0x7f894c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x7f895c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x4e200, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x4e200, 8) | inferred |
| 10 | 0x7f895c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x26, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x26, 4) | inferred |
| 11 | 0x7f895c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x26, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x26, 4) | inferred |
| 12 | 0x7f895c | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x26, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x26, 4) | inferred |
| 13 | 0x7f895c | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x26, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x26, 4) | inferred |
| 14 | 0x7f895c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x26, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x26, 4) | inferred |
| 15 | 0x7f8960 | *((unique, 0x100000aa, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x4000, 8) | exact |
| 16 | 0x7f8960 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x28, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x28, 4) | inferred |
| 17 | 0x7f8960 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x28, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x28, 4) | inferred |
| 18 | 0x7f8960 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x28, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x28, 4) | inferred |
| 19 | 0x7f8960 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x28, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x28, 4) | inferred |
| 20 | 0x7f8960 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x28, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x28, 4) | inferred |
| 21 | 0x7f8960 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f896c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x1388, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x1388, 8) | inferred |
| 23 | 0x7f896c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x2c, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x2c, 4) | inferred |
| 24 | 0x7f896c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x2c, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x2c, 4) | inferred |
| 25 | 0x7f896c | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x2c, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x2c, 4) | inferred |
| 26 | 0x7f896c | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x2c, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x2c, 4) | inferred |
| 27 | 0x7f896c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x2c, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x2c, 4) | inferred |
| 28 | 0x7f8970 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7f8970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x7f897c | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 31 | 0x7f897c | *((unique, 0x100000da, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x1388, 4) | exact |
| 32 | 0x7f897c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x36, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x36, 4) | inferred |
| 33 | 0x7f897c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x38, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x38, 4) | inferred |
| 34 | 0x7f897c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x36, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x36, 4) | inferred |
| 35 | 0x7f897c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x38, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x38, 4) | inferred |
| 36 | 0x7f897c | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x36, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x36, 4) | inferred |
| 37 | 0x7f897c | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x38, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x38, 4) | inferred |
| 38 | 0x7f897c | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x36, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x36, 4) | inferred |
| 39 | 0x7f897c | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x38, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x38, 4) | inferred |
| 40 | 0x7f897c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7f897c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x7f897c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x7f897c | *((unique, 0x100000e2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0xffffffff, 4) | exact |
| 44 | 0x7f8980 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 45 | 0x7f8988 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x7f8988 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 47 | 0x7f8988 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x3e, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x3e, 4) | inferred |
| 48 | 0x7f8988 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x3e, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x3e, 4) | inferred |
| 49 | 0x7f8988 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x3e, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x3e, 4) | inferred |
| 50 | 0x7f8988 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x3e, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x3e, 4) | inferred |
| 51 | 0x7f8990 | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 52 | 0x7f8990 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x42, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x42, 4) | inferred |
| 53 | 0x7f8990 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x42, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x42, 4) | inferred |
| 54 | 0x7f8990 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x42, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x42, 4) | inferred |
| 55 | 0x7f8990 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x42, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x42, 4) | inferred |
| 56 | 0x7f8998 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 57 | 0x7f8998 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x46, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x46, 4) | inferred |
| 58 | 0x7f8998 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x46, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x46, 4) | inferred |
| 59 | 0x7f8998 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x46, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x46, 4) | inferred |
| 60 | 0x7f8998 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x46, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x46, 4) | inferred |
| 61 | 0x7f8998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x7f899c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 63 | 0x7f899c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x7f89a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 65 | 0x7f89a4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x7f89a4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 67 | 0x7f89a4 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x4e, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x4e, 4) | inferred |
| 68 | 0x7f89a4 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x4e, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x4e, 4) | inferred |
| 69 | 0x7f89a4 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x4e, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x4e, 4) | inferred |
| 70 | 0x7f89a4 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x4e, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x4e, 4) | inferred |
| 71 | 0x7f89a8 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 72 | 0x7f89ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7f89ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x7f89ac | (ram, 0xe28608, 2) = phi((ram, 0xe28608, 2), (ram, 0xe28608, 2)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (ram, 0xe28608, 2) | inferred |
| 75 | 0x7f89ac | (ram, 0xe2860a, 2) = phi((ram, 0xe2860a, 2), (ram, 0xe2860a, 2)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (ram, 0xe2860a, 2) | inferred |
| 76 | 0x7f89ac | (ram, 0xe2860c, 2) = phi((ram, 0xe2860c, 2), (ram, 0xe2860c, 2)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (ram, 0xe2860c, 2) | inferred |
| 77 | 0x7f89ac | (ram, 0xe2860e, 2) = phi((ram, 0xe2860e, 2), (ram, 0xe2860e, 2)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (ram, 0xe2860e, 2) | inferred |
| 78 | 0x7f89ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7f89b0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 80 | 0x7f89b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x7f89b4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 82 | 0x7f89b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 83 | 0x7f89b8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 84 | 0x7f89b8 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x5f, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x5f, 4) | inferred |
| 85 | 0x7f89b8 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x5f, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x5f, 4) | inferred |
| 86 | 0x7f89b8 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x5f, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x5f, 4) | inferred |
| 87 | 0x7f89b8 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x5f, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x5f, 4) | inferred |
| 88 | 0x7f89bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7f89bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7f89c0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 91 | 0x7f89c0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x7f89c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 93 | 0x7f89c8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 94 | 0x7f89c8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 95 | 0x7f89c8 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x6f, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x6f, 4) | inferred |
| 96 | 0x7f89c8 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x6f, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x6f, 4) | inferred |
| 97 | 0x7f89c8 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x6f, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x6f, 4) | inferred |
| 98 | 0x7f89c8 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x6f, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x6f, 4) | inferred |
| 99 | 0x7f89cc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 100 | 0x7f89d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1388, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1388, 8) | inferred |
| 101 | 0x7f89d4 | if ((register, 0x108, 1)) goto (ram, 0x7f89ac, 1) |  | (ram, 0x7f89ac, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7f89d4 | (unique, 0x100000f2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x7f89dc | (ram, 0xe28608, 2) = phi((ram, 0xe28608, 2), (ram, 0xe28608, 2)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (ram, 0xe28608, 2) | inferred |
| 104 | 0x7f89dc | (ram, 0xe2860a, 2) = phi((ram, 0xe2860a, 2), (ram, 0xe2860a, 2)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (ram, 0xe2860a, 2) | inferred |
| 105 | 0x7f89dc | (ram, 0xe2860c, 2) = phi((ram, 0xe2860c, 2), (ram, 0xe2860c, 2)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (ram, 0xe2860c, 2) | inferred |
| 106 | 0x7f89dc | (ram, 0xe2860e, 2) = phi((ram, 0xe2860e, 2), (ram, 0xe2860e, 2)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (ram, 0xe2860e, 2) | inferred |
| 107 | 0x7f89dc | (ram, 0xe28568, 8) = phi((unique, 0x100000ea, 8), (unique, 0x100000f2, 8)) | (ram, 0xe28568, 8) | (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | inferred |
| 108 | 0x7f89f8 | (register, 0x4000, 4) = (ram, 0x7f8a68, 8)((unique, 0x1000006a, 8), (unique, 0x1000008a, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x7f8a68, 8), (unique, 0x1000006a, 8), (unique, 0x1000008a, 8... | inferred |
| 109 | 0x7f89f8 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0x99, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0x99, 4) | inferred |
| 110 | 0x7f89f8 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0x99, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0x99, 4) | inferred |
| 111 | 0x7f89f8 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0x99, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0x99, 4) | inferred |
| 112 | 0x7f89f8 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0x99, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0x99, 4) | inferred |
| 113 | 0x7f89f8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x99, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x99, 4) | inferred |
| 114 | 0x7f89f8 | (unique, 0x1000006a, 8) = copy((const, 0x83615e, 8)) | (unique, 0x1000006a, 8) | (const, 0x83615e, 8) | inferred |
| 115 | 0x7f89f8 | (unique, 0x1000008a, 8) = copy((const, 0x85828a, 8)) | (unique, 0x1000008a, 8) | (const, 0x85828a, 8) | inferred |
| 116 | 0x7f8a04 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x7f8a14 | (register, 0x4000, 4) = (ram, 0x7f8a68, 8)((unique, 0x10000072, 8), (unique, 0x10000092, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x7f8a68, 8), (unique, 0x10000072, 8), (unique, 0x10000092, 8... | inferred |
| 118 | 0x7f8a14 | (ram, 0xe28608, 2) = indirect((unique, 0x74a00, 2), (const, 0xaa, 4)) | (ram, 0xe28608, 2) | (unique, 0x74a00, 2), (const, 0xaa, 4) | inferred |
| 119 | 0x7f8a14 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0xaa, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0xaa, 4) | inferred |
| 120 | 0x7f8a14 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0xaa, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0xaa, 4) | inferred |
| 121 | 0x7f8a14 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0xaa, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0xaa, 4) | inferred |
| 122 | 0x7f8a14 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xaa, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xaa, 4) | inferred |
| 123 | 0x7f8a14 | (unique, 0x10000072, 8) = copy((const, 0x83615e, 8)) | (unique, 0x10000072, 8) | (const, 0x83615e, 8) | inferred |
| 124 | 0x7f8a14 | (unique, 0x10000092, 8) = copy((const, 0x85828a, 8)) | (unique, 0x10000092, 8) | (const, 0x85828a, 8) | inferred |
| 125 | 0x7f8a18 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x7f8a28 | (register, 0x4000, 4) = (ram, 0x7f8a68, 8)((unique, 0x1000007a, 8), (unique, 0x1000009a, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x7f8a68, 8), (unique, 0x1000007a, 8), (unique, 0x1000009a, 8... | inferred |
| 127 | 0x7f8a28 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0xb3, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0xb3, 4) | inferred |
| 128 | 0x7f8a28 | (ram, 0xe2860a, 2) = indirect((unique, 0x74a00, 2), (const, 0xb3, 4)) | (ram, 0xe2860a, 2) | (unique, 0x74a00, 2), (const, 0xb3, 4) | inferred |
| 129 | 0x7f8a28 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0xb3, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0xb3, 4) | inferred |
| 130 | 0x7f8a28 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0xb3, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0xb3, 4) | inferred |
| 131 | 0x7f8a28 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xb3, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xb3, 4) | inferred |
| 132 | 0x7f8a28 | (unique, 0x1000007a, 8) = copy((const, 0x83615e, 8)) | (unique, 0x1000007a, 8) | (const, 0x83615e, 8) | inferred |
| 133 | 0x7f8a28 | (unique, 0x1000009a, 8) = copy((const, 0x85828a, 8)) | (unique, 0x1000009a, 8) | (const, 0x85828a, 8) | inferred |
| 134 | 0x7f8a2c | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 135 | 0x7f8a3c | (register, 0x4000, 4) = (ram, 0x7f8a68, 8)((unique, 0x10000082, 8), (unique, 0x100000a2, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x7f8a68, 8), (unique, 0x10000082, 8), (unique, 0x100000a2, 8... | inferred |
| 136 | 0x7f8a3c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0xbc, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0xbc, 4) | inferred |
| 137 | 0x7f8a3c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0xbc, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0xbc, 4) | inferred |
| 138 | 0x7f8a3c | (ram, 0xe2860c, 2) = indirect((unique, 0x74a00, 2), (const, 0xbc, 4)) | (ram, 0xe2860c, 2) | (unique, 0x74a00, 2), (const, 0xbc, 4) | inferred |
| 139 | 0x7f8a3c | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0xbc, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0xbc, 4) | inferred |
| 140 | 0x7f8a3c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xbc, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xbc, 4) | inferred |
| 141 | 0x7f8a3c | (unique, 0x10000082, 8) = copy((const, 0x83615e, 8)) | (unique, 0x10000082, 8) | (const, 0x83615e, 8) | inferred |
| 142 | 0x7f8a3c | (unique, 0x100000a2, 8) = copy((const, 0x85828a, 8)) | (unique, 0x100000a2, 8) | (const, 0x85828a, 8) | inferred |
| 143 | 0x7f8a40 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 144 | 0x7f8a4c | (ram, 0x331970, 8)((unique, 0x1000005a, 8)) |  | (ram, 0x331970, 8), (unique, 0x1000005a, 8) | inferred |
| 145 | 0x7f8a4c | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0xc4, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0xc4, 4) | inferred |
| 146 | 0x7f8a4c | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0xc4, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0xc4, 4) | inferred |
| 147 | 0x7f8a4c | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0xc4, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0xc4, 4) | inferred |
| 148 | 0x7f8a4c | (ram, 0xe2860e, 2) = indirect((unique, 0x74a00, 2), (const, 0xc4, 4)) | (ram, 0xe2860e, 2) | (unique, 0x74a00, 2), (const, 0xc4, 4) | inferred |
| 149 | 0x7f8a4c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xc4, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xc4, 4) | inferred |
| 150 | 0x7f8a4c | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8b54, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x7f8b54, 8) | inferred |
| 151 | 0x7f8a64 | (ram, 0x32acb0, 8)((unique, 0x10000062, 8)) |  | (ram, 0x32acb0, 8), (unique, 0x10000062, 8) | inferred |
| 152 | 0x7f8a64 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x7f8a64 | (ram, 0xe28608, 2) = indirect((ram, 0xe28608, 2), (const, 0xd7, 4)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2), (const, 0xd7, 4) | inferred |
| 154 | 0x7f8a64 | (ram, 0xe28608, 2) = copy((ram, 0xe28608, 2)) | (ram, 0xe28608, 2) | (ram, 0xe28608, 2) | inferred |
| 155 | 0x7f8a64 | (ram, 0xe2860a, 2) = indirect((ram, 0xe2860a, 2), (const, 0xd7, 4)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2), (const, 0xd7, 4) | inferred |
| 156 | 0x7f8a64 | (ram, 0xe2860a, 2) = copy((ram, 0xe2860a, 2)) | (ram, 0xe2860a, 2) | (ram, 0xe2860a, 2) | inferred |
| 157 | 0x7f8a64 | (ram, 0xe2860c, 2) = indirect((ram, 0xe2860c, 2), (const, 0xd7, 4)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2), (const, 0xd7, 4) | inferred |
| 158 | 0x7f8a64 | (ram, 0xe2860c, 2) = copy((ram, 0xe2860c, 2)) | (ram, 0xe2860c, 2) | (ram, 0xe2860c, 2) | inferred |
| 159 | 0x7f8a64 | (ram, 0xe2860e, 2) = indirect((ram, 0xe2860e, 2), (const, 0xd7, 4)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2), (const, 0xd7, 4) | inferred |
| 160 | 0x7f8a64 | (ram, 0xe2860e, 2) = copy((ram, 0xe2860e, 2)) | (ram, 0xe2860e, 2) | (ram, 0xe2860e, 2) | inferred |
| 161 | 0x7f8a64 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xd7, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xd7, 4) | inferred |
| 162 | 0x7f8a64 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 163 | 0x7f8a64 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8c70, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x7f8c70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8928\n0x7f8944"]
    BB1["Block 1\n0x7f8948\n0x7f89a8"]
    BB2["Block 2\n0x7f89ac\n0x7f89d4"]
    BB3["Block 3\n0x7f89dc\n0x7f8a64"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8928 | 0x7f8944 | 0 | 2 |
| 1 | 0x7f8948 | 0x7f89a8 | 1 | 1 |
| 2 | 0x7f89ac | 0x7f89d4 | 2 | 2 |
| 3 | 0x7f89dc | 0x7f8a64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8928\n0x7f8947"]
    BB1["Block 1\n0x7f8948\n0x7f89ab"]
    BB2["Block 2\n0x7f89ac\n0x7f89d7"]
    BB3["Block 3\n0x7f89d8\n0x7f89db"]
    BB4["Block 4\n0x7f89dc\n0x7f8a67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8928 | 0x7f8947 | 8 |
| 1 | 0x7f8948 | 0x7f89ab | 25 |
| 2 | 0x7f89ac | 0x7f89d7 | 11 |
| 3 | 0x7f89d8 | 0x7f89db | 1 |
| 4 | 0x7f89dc | 0x7f8a67 | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x7f8a68, 8) |
| call_arg | callee: (ram, 0x7f8a68, 8) |
| call_arg | callee: (ram, 0x7f8a68, 8) |
| call_arg | callee: (ram, 0x7f8a68, 8) |
| call_arg | callee: (ram, 0x331970, 8) |
| call_arg | callee: (ram, 0x32acb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    RwTextureSetFindCallBack_callee["RwTextureSetFindCallBack"]
    Initialise -->|"call"| RwTextureSetFindCallBack_callee
    RwTextureSetReadCallBack_callee["RwTextureSetReadCallBack"]
    Initialise -->|"call"| RwTextureSetReadCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CTxdStore` | `0x327800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x7f894c` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f895c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f896c` | No | Yes | operator.new[] |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` | `0x7f89f8` | No | No |  |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` | `0x7f8a14` | No | No |  |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` | `0x7f8a28` | No | No |  |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` | `0x7f8a3c` | No | No |  |
| `RwTextureSetFindCallBack` | `—` | `0x331970` | `0x7f8a4c` | No | Yes | RwTextureSetFindCallBack |
| `RwTextureSetReadCallBack` | `—` | `0x32acb0` | `0x7f8a64` | No | Yes | RwTextureSetReadCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cb0` | — | — | DATA | No | Yes |
| `0x32780c` | CTxdStore::Initialise | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x8875e8` | — | — | INDIRECTION | No | Yes |
| `0x90ec88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTxdStore::Initialise | CTxdStore | WRITE | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

