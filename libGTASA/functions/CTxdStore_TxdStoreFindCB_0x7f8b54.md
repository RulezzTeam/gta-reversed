# Function: `TxdStoreFindCB`

> **Qualified Name:** `CTxdStore::TxdStoreFindCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8b54` |
| **Signature** | `RwTexture * TxdStoreFindCB(char * pTexname)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x7f8b54` .. `0x7f8c6f` |

## Function Metadata

**Comment:**

TxdStore.cpp:622
DWARF DIE: 12e542e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8b54
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: RwTexture * TxdStoreFindCB(char * pTexname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * CALLEE: RwTexDictionaryGetCurrent @ 0x31ce00 | (global)
 * CALLEE: RwTexDictionaryFindNamedTexture @ 0x31ba90 | (global)
 * TYPE: char * | char
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: uint | uint
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwTexture * | RwTexture
 */

/* TxdStore.cpp:622
   DWARF DIE: 12e542e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CTxdStore::TxdStoreFindCB(char *pTexname)

{
  TextureDatabaseRuntime *toRegister;
  TextureDatabaseRuntime *toRegister_00;
  RwTexture *pRVar1;
  RwTexDictionary *dict;
  uint uVar2;
  
                    /* Unresolved local var: TextureDatabaseRuntime * intDB@[???]
                       Unresolved local var: TextureDatabaseRuntime * mainDB@[???]
                       Unresolved local var: RwTexture * tryTex@[???]
                       Unresolved local var: RwTexDictionary * pCurrent@[???] */
  toRegister = TextureDatabaseRuntime::GetDatabase("gta_int");
  toRegister_00 = TextureDatabaseRuntime::GetDatabase("gta3");
                    /* Begin: inline bool IsRegistered(TextureDatabaseRuntime * toCheck)
                       Begin: inline int Find(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  if (TextureDatabaseRuntime::registered.numEntries != 0) {
    uVar2 = 0;
    do {
      if (TextureDatabaseRuntime::registered.dataPtr[uVar2] == toRegister) goto LAB_007f8be4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < TextureDatabaseRuntime::registered.numEntries);
  }
  TextureDatabaseRuntime::Register(toRegister);
  pRVar1 = TextureDatabaseRuntime::GetTexture(pTexname);
  TextureDatabaseRuntime::Unregister(toRegister);
  if (pRVar1 == (RwTexture *)0x0) {
                    /* Begin: inline bool IsRegistered(TextureDatabaseRuntime * toCheck)
                       Begin: inline int Find(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: uint i@[???] */
    if (TextureDatabaseRuntime::registered.numEntries != 0) {
LAB_007f8be4:
      uVar2 = 0;
      do {
        if (TextureDatabaseRuntime::registered.dataPtr[uVar2] == toRegister_00) goto LAB_007f8c24;
        uVar2 = uVar2 + 1;
      } while (uVar2 < TextureDatabaseRuntime::registered.numEntries);
    }
    TextureDatabaseRuntime::Register(toRegister_00);
    pRVar1 = TextureDatabaseRuntime::GetTexture(pTexname);
    TextureDatabaseRuntime::Unregister(toRegister_00);
    if (pRVar1 == (RwTexture *)0x0) {
LAB_007f8c24:
      for (dict = RwTexDictionaryGetCurrent(); dict != (RwTexDictionary *)0x0;
          dict = *(RwTexDictionary **)(&(dict->object).type + ms_txdPluginOffset)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwTexture * pTexture@[???] */
        pRVar1 = RwTexDictionaryFindNamedTexture(dict,(RwChar *)pTexname);
        if (pRVar1 != (RwTexture *)0x0) {
          return pRVar1;
        }
                    /* Begin: inline RwTexDictionary * GetTxdParent(RwTexDictionary * pTxd) */
      }
      pRVar1 = (RwTexture *)0x0;
    }
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000077, 8)` | Direct function call |
| 1 | `0x7f8b74` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f8b74` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f8b74` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f8b74` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x83adbd, 8)` | Direct copy/assignment of a value |
| 5 | `0x7f8b84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 6 | `0x7f8b84` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f8b84` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f8b84` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f8b84` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 10 | `0x7f8b98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7f8b98` | **CBRANCH** | `` | `(ram, 0x7f8bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f8ba0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f8ba4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7f8ba4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x7f8ba4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f8ba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f8ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x7f8bac` | **CBRANCH** | `` | `(ram, 0x7f8be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f8bb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x7f8bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 21 | `0x7f8bb8` | **CBRANCH** | `` | `(ram, 0x7f8ba4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7f8bc0` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x7f8bc0` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f8bc0` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f8bc0` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f8bc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x7f8bc8` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f8bc8` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f8bc8` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f8bd4` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x7f8bd4` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f8bd4` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f8bd4` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f8bd8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x7f8bd8` | **CBRANCH** | `` | `(ram, 0x7f8c58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7f8be0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x7f8be0` | **CBRANCH** | `` | `(ram, 0x7f8c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7f8be4` | **MULTIEQUAL** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (ram, 0xe28604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f8be4` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f8be4` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f8be8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7f8bec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7f8bec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x7f8bec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7f8bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7f8bf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 47 | `0x7f8bf4` | **CBRANCH** | `` | `(ram, 0x7f8c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7f8bf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x7f8bfc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 50 | `0x7f8c00` | **CBRANCH** | `` | `(ram, 0x7f8bec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7f8c04` | **MULTIEQUAL** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (ram, 0xe28604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f8c04` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7f8c04` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7f8c08` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x7f8c08` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f8c08` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f8c08` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f8c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x7f8c10` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f8c10` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f8c10` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f8c1c` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x7f8c1c` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f8c1c` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f8c1c` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f8c20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x7f8c20` | **CBRANCH** | `` | `(ram, 0x7f8c58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7f8c24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ce00, 8)` | Direct function call |
| 69 | `0x7f8c24` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f8c24` | **MULTIEQUAL** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (ram, 0xe28604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f8c24` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f8c24` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f8c24` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f8c24` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7f8c2c` | **INT_NOTEQUAL** | `(unique, 0x1000009f, 1)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x7f8c2c` | **CBRANCH** | `` | `(ram, 0x7f8c54, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7f8c2c` | **MULTIEQUAL** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7f8c2c` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(ram, 0xe28604, 4), (ram, 0xe28604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f8c2c` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7f8c2c` | **MULTIEQUAL** | `(unique, 0x100000b0, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7f8c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ba90, 8), (unique, 0x100000a0, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 82 | `0x7f8c3c` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(unique, 0x100000a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f8c3c` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(unique, 0x100000ac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f8c3c` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(unique, 0x100000b0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f8c3c` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x7f8c44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x7f8c44` | **CBRANCH** | `` | `(ram, 0x7f8c58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7f8c48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe28604, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x7f8c4c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 90 | `0x7f8c4c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f8c4c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f8c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7f8c4c` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 94 | `0x7f8c54` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x7f8c58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 96 | `0x7f8c58` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (ram, 0xe28604, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (unique, 0x100000b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7f8c58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x7f8c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x7f8c6c` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |
| 103 | `0x7f8c6c` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 104 | `0x7f8c6c` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 105 | `0x7f8c6c` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |
| 106 | `0x7f8c6c` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 107 | `0x7f8c6c` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 108 | `0x7f8c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTexname | (register, 0x4000, 8) | ? | — | 101 | 833 | 732 |
| toRegister | (register, 0x4000, 8) | ? | — | 38 | 105 | 67 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 81 | 636 | 555 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 135 | 640 | 505 |
| uVar2 | (register, 0x4050, 4) | ? | — | 63 | 636 | 573 |
| uVar2 | (register, 0x4050, 4) | ? | — | 635 | 636 | 1 |
| uVar2 | (register, 0x4050, 4) | ? | — | 117 | 640 | 523 |
| uVar2 | (register, 0x4050, 4) | ? | — | 639 | 640 | 1 |
| dict | (unique, 0x100000a0, 8) | ? | — | 165 | 818 | 653 |
| dict | (register, 0x4000, 8) | ? | — | 163 | 818 | 655 |
| dict | (register, 0x40a0, 8) | ? | — | 182 | 818 | 636 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 101 | 620 | 519 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 155 | 620 | 465 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 171 | 828 | 657 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 186 | 620 | 434 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 185 | 620 | 435 |
| toRegister_00 | (register, 0x4000, 8) | ? | — | 49 | 159 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexname | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTexname | char * | (register, 0x4000, 8) |
| toRegister | TextureDatabaseRuntime * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| toRegister_00 | TextureDatabaseRuntime * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4050, 4) | 0x7f8ba4 | INT_ZEXT@0x7f8ba4, INT_ADD@0x7f8bb0 |
| uVar2 | (register, 0x4050, 4) | 0x7f8bec | INT_ZEXT@0x7f8bec, INT_ADD@0x7f8bf8 |
| dict | (unique, 0x100000a0, 8) | 0x7f8c2c | INT_NOTEQUAL@0x7f8c2c, CALL@0x7f8c3c, PTRSUB@0x7f8c4c |
| pRVar1 | (register, 0x40b0, 8) | 0x7f8c58 | COPY@0x7f8c58 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8b54 | — |
| block_1 | BlockNode | B1 | 0x7f8b9c | — |
| block_2 | BlockNode | B2 | 0x7f8ba4 | — |
| block_3 | BlockNode | B3 | 0x7f8bb0 | — |
| block_4 | BlockNode | B4 | 0x7f8bbc | — |
| block_5 | BlockNode | B5 | 0x7f8bdc | — |
| block_6 | BlockNode | B6 | 0x7f8be4 | — |
| block_7 | BlockNode | B7 | 0x7f8bec | — |
| block_8 | BlockNode | B8 | 0x7f8bf8 | — |
| block_9 | BlockNode | B9 | 0x7f8c04 | — |
| block_10 | BlockNode | B10 | 0x7f8c24 | — |
| block_11 | BlockNode | B11 | 0x7f8c2c | — |
| block_12 | BlockNode | B12 | 0x7f8c34 | — |
| block_13 | BlockNode | B13 | 0x7f8c58 | — |
| block_14 | BlockNode | B14 | 0x7f8c48 | — |
| block_15 | BlockNode | B15 | 0x7f8c54 | — |
| block_16 | BlockNode | B16 | 0x7f8c58 | — |
| stmt_0 | StmtNode | call | 0x7f8b74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000077, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8b74 | 1 |
| expr_3 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8b74 | 2 |
| expr_5 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8b74 | 3 |
| expr_7 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8b74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000077, 8) (const, 0x83adbd, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7f8b84 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8b84 | 6 |
| expr_13 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8b84 | 7 |
| expr_15 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8b84 | 8 |
| expr_17 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8b84 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006f, 8) (const, 0x83adb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f8b98 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7f8b98 | 11 |
| expr_23 | ExprNode | None (ram, 0x7f8bbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8ba0 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8ba4 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7f8ba4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f8ba4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8ba4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8ba8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7f8bac | 18 |
| expr_37 | ExprNode | None (ram, 0x7f8be4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8bb0 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8bb4 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7f8bb8 | 21 |
| expr_43 | ExprNode | None (ram, 0x7f8ba4, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7f8bc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8bc0 | 23 |
| expr_47 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x62, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8bc0 | 24 |
| expr_49 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f8bc0 | 25 |
| expr_51 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7f8bc8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f8bc8 | 27 |
| expr_55 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8bc8 | 28 |
| expr_57 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8bc8 | 29 |
| expr_59 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | call | 0x7f8bd4 | 30 |
| expr_61 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f8bd4 | 31 |
| expr_63 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x69, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8bd4 | 32 |
| expr_65 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f8bd4 | 33 |
| expr_67 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8bd8 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7f8bd8 | 35 |
| expr_71 | ExprNode | None (ram, 0x7f8c58, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f8be0 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7f8be0 | 37 |
| expr_75 | ExprNode | None (ram, 0x7f8c04, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f8be4 | 38 |
| expr_77 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (ram, 0xe28604, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f8be4 | 39 |
| expr_79 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f8be4 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f8be8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f8bec | 42 |
| expr_85 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7f8bec | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f8bec | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f8bec | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f8bf0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7f8bf4 | 47 |
| expr_95 | ExprNode | None (ram, 0x7f8c24, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8bf8 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8bfc | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7f8c00 | 50 |
| expr_101 | ExprNode | None (ram, 0x7f8bec, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f8c04 | 51 |
| expr_103 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (ram, 0xe28604, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8c04 | 52 |
| expr_105 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8c04 | 53 |
| expr_107 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7f8c08 | 54 |
| expr_109 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f8c08 | 55 |
| expr_111 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f8c08 | 56 |
| expr_113 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f8c08 | 57 |
| expr_115 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | call | 0x7f8c10 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8c10 | 59 |
| expr_119 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x9b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8c10 | 60 |
| expr_121 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x9b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8c10 | 61 |
| expr_123 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x9b, 4) | — | — |
| stmt_124 | StmtNode | call | 0x7f8c1c | 62 |
| expr_125 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8c1c | 63 |
| expr_127 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x9f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f8c1c | 64 |
| expr_129 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x9f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f8c1c | 65 |
| expr_131 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x9f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f8c20 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7f8c20 | 67 |
| expr_135 | ExprNode | None (ram, 0x7f8c58, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | call | 0x7f8c24 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31ce00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f8c24 | 69 |
| expr_139 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0xa3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8c24 | 70 |
| expr_141 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (ram, 0xe28604, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8c24 | 71 |
| expr_143 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0xa3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8c24 | 72 |
| expr_145 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f8c24 | 73 |
| expr_147 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0xa3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f8c24 | 74 |
| expr_149 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f8c2c | 75 |
| expr_151 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7f8c2c | 76 |
| expr_153 | ExprNode | None (ram, 0x7f8c54, 1), (unique, 0x1000009f, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f8c2c | 77 |
| expr_155 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f8c2c | 78 |
| expr_157 | ExprNode | (unique, 0x100000a8, 4) (ram, 0xe28604, 4), (ram, 0xe28604, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f8c2c | 79 |
| expr_159 | ExprNode | (unique, 0x100000ac, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f8c2c | 80 |
| expr_161 | ExprNode | (unique, 0x100000b0, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_162 | StmtNode | call | 0x7f8c3c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x31ba90, 8), (unique, 0x100000a0, 8), (unique, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x7f8c3c | 82 |
| expr_165 | ExprNode | (ram, 0xe28604, 4) (unique, 0x100000a8, 4), (const, 0xab, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f8c3c | 83 |
| expr_167 | ExprNode | (ram, 0x99aa0c, 4) (unique, 0x100000ac, 4), (const, 0xab, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f8c3c | 84 |
| expr_169 | ExprNode | (ram, 0x99aa10, 8) (unique, 0x100000b0, 8), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f8c3c | 85 |
| expr_171 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f8c44 | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7f8c44 | 87 |
| expr_175 | ExprNode | None (ram, 0x7f8c58, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f8c48 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (ram, 0xe28604, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7f8c4c | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f8c4c | 90 |
| expr_181 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f8c4c | 91 |
| expr_183 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f8c4c | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x7f8c4c | 93 |
| expr_187 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f8c54 | 94 |
| expr_189 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f8c58 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f8c58 | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x7f8c58 | 97 |
| expr_195 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (ram, 0xe28604, 4), (unique, 0x100000a... | — | — |
| stmt_196 | StmtNode | assignment | 0x7f8c58 | 98 |
| expr_197 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (unique, 0x100000a... | — | — |
| stmt_198 | StmtNode | assignment | 0x7f8c58 | 99 |
| expr_199 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (unique, 0x100000b... | — | — |
| stmt_200 | StmtNode | assignment | 0x7f8c58 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x7f8c6c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f8c6c | 102 |
| expr_205 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f8c6c | 103 |
| expr_207 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f8c6c | 104 |
| expr_209 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f8c6c | 105 |
| expr_211 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f8c6c | 106 |
| expr_213 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f8c6c | 107 |
| expr_215 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_216 | StmtNode | return | 0x7f8c6c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8b74 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000077, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000077, 8) | inferred |
| 1 | 0x7f8b74 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x26, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x26, 4) | inferred |
| 2 | 0x7f8b74 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x26, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x26, 4) | inferred |
| 3 | 0x7f8b74 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x26, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x26, 4) | inferred |
| 4 | 0x7f8b74 | (unique, 0x10000077, 8) = copy((const, 0x83adbd, 8)) | (unique, 0x10000077, 8) | (const, 0x83adbd, 8) | inferred |
| 5 | 0x7f8b84 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x1000006f, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x1000006f, 8) | inferred |
| 6 | 0x7f8b84 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x31, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x31, 4) | inferred |
| 7 | 0x7f8b84 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x31, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x31, 4) | inferred |
| 8 | 0x7f8b84 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x31, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x31, 4) | inferred |
| 9 | 0x7f8b84 | (unique, 0x1000006f, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x1000006f, 8) | (const, 0x83adb8, 8) | inferred |
| 10 | 0x7f8b98 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7f8b98 | if ((unique, 0x31500, 1)) goto (ram, 0x7f8bbc, 1) |  | (ram, 0x7f8bbc, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7f8ba0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7f8ba4 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 14 | 0x7f8ba4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x7f8ba4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x7f8ba4 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7f8ba8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7f8bac | if ((register, 0x108, 1)) goto (ram, 0x7f8be4, 1) |  | (ram, 0x7f8be4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7f8bb0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 20 | 0x7f8bb4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | inferred |
| 21 | 0x7f8bb8 | if ((register, 0x105, 1)) goto (ram, 0x7f8ba4, 1) |  | (ram, 0x7f8ba4, 1), (register, 0x105, 1) | inferred |
| 22 | 0x7f8bc0 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7f8bc0 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x62, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x62, 4) | inferred |
| 24 | 0x7f8bc0 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x62, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x62, 4) | inferred |
| 25 | 0x7f8bc0 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x62, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x62, 4) | inferred |
| 26 | 0x7f8bc8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7f8bc8 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x65, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x65, 4) | inferred |
| 28 | 0x7f8bc8 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x65, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x65, 4) | inferred |
| 29 | 0x7f8bc8 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x65, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x65, 4) | inferred |
| 30 | 0x7f8bd4 | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x7f8bd4 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x69, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x69, 4) | inferred |
| 32 | 0x7f8bd4 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x69, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x69, 4) | inferred |
| 33 | 0x7f8bd4 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x69, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x69, 4) | inferred |
| 34 | 0x7f8bd8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f8bd8 | if ((unique, 0x31400, 1)) goto (ram, 0x7f8c58, 1) |  | (ram, 0x7f8c58, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x7f8be0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 37 | 0x7f8be0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f8c04, 1) |  | (ram, 0x7f8c04, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x7f8be4 | (ram, 0xe28604, 4) = phi((ram, 0xe28604, 4), (ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (ram, 0xe28604, 4) | inferred |
| 39 | 0x7f8be4 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 40 | 0x7f8be4 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 41 | 0x7f8be8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7f8bec | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 43 | 0x7f8bec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x7f8bec | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 45 | 0x7f8bec | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7f8bf0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x7f8bf4 | if ((register, 0x108, 1)) goto (ram, 0x7f8c24, 1) |  | (ram, 0x7f8c24, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7f8bf8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 49 | 0x7f8bfc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | inferred |
| 50 | 0x7f8c00 | if ((register, 0x105, 1)) goto (ram, 0x7f8bec, 1) |  | (ram, 0x7f8bec, 1), (register, 0x105, 1) | inferred |
| 51 | 0x7f8c04 | (ram, 0xe28604, 4) = phi((ram, 0xe28604, 4), (ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (ram, 0xe28604, 4) | inferred |
| 52 | 0x7f8c04 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 53 | 0x7f8c04 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 54 | 0x7f8c08 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x7f8c08 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x98, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x98, 4) | inferred |
| 56 | 0x7f8c08 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x98, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x98, 4) | inferred |
| 57 | 0x7f8c08 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x98, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x98, 4) | inferred |
| 58 | 0x7f8c10 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x7f8c10 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x9b, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x9b, 4) | inferred |
| 60 | 0x7f8c10 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x9b, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x9b, 4) | inferred |
| 61 | 0x7f8c10 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x9b, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x9b, 4) | inferred |
| 62 | 0x7f8c1c | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x7f8c1c | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x9f, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x9f, 4) | inferred |
| 64 | 0x7f8c1c | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x9f, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x9f, 4) | inferred |
| 65 | 0x7f8c1c | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x9f, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x9f, 4) | inferred |
| 66 | 0x7f8c20 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7f8c20 | if ((unique, 0x31400, 1)) goto (ram, 0x7f8c58, 1) |  | (ram, 0x7f8c58, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x7f8c24 | (register, 0x4000, 8) = (ram, 0x31ce00, 8)() | (register, 0x4000, 8) | (ram, 0x31ce00, 8) | inferred |
| 69 | 0x7f8c24 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0xa3, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0xa3, 4) | inferred |
| 70 | 0x7f8c24 | (ram, 0xe28604, 4) = phi((ram, 0xe28604, 4), (ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (ram, 0xe28604, 4) | inferred |
| 71 | 0x7f8c24 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0xa3, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0xa3, 4) | inferred |
| 72 | 0x7f8c24 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 73 | 0x7f8c24 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0xa3, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0xa3, 4) | inferred |
| 74 | 0x7f8c24 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 75 | 0x7f8c2c | (unique, 0x1000009f, 1) = int_notequal((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 1) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7f8c2c | if ((unique, 0x1000009f, 1)) goto (ram, 0x7f8c54, 1) |  | (ram, 0x7f8c54, 1), (unique, 0x1000009f, 1) | inferred |
| 77 | 0x7f8c2c | (unique, 0x100000a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x7f8c2c | (unique, 0x100000a8, 4) = phi((ram, 0xe28604, 4), (ram, 0xe28604, 4)) | (unique, 0x100000a8, 4) | (ram, 0xe28604, 4), (ram, 0xe28604, 4) | inferred |
| 79 | 0x7f8c2c | (unique, 0x100000ac, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (unique, 0x100000ac, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 80 | 0x7f8c2c | (unique, 0x100000b0, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (unique, 0x100000b0, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 81 | 0x7f8c3c | (register, 0x4000, 8) = (ram, 0x31ba90, 8)((unique, 0x100000a0, 8), (unique, 0x100000c8, 8)) | (register, 0x4000, 8) | (ram, 0x31ba90, 8), (unique, 0x100000a0, 8), (unique, 0x100000c8, 8) | inferred |
| 82 | 0x7f8c3c | (ram, 0xe28604, 4) = indirect((unique, 0x100000a8, 4), (const, 0xab, 4)) | (ram, 0xe28604, 4) | (unique, 0x100000a8, 4), (const, 0xab, 4) | inferred |
| 83 | 0x7f8c3c | (ram, 0x99aa0c, 4) = indirect((unique, 0x100000ac, 4), (const, 0xab, 4)) | (ram, 0x99aa0c, 4) | (unique, 0x100000ac, 4), (const, 0xab, 4) | inferred |
| 84 | 0x7f8c3c | (ram, 0x99aa10, 8) = indirect((unique, 0x100000b0, 8), (const, 0xab, 4)) | (ram, 0x99aa10, 8) | (unique, 0x100000b0, 8), (const, 0xab, 4) | inferred |
| 85 | 0x7f8c3c | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x7f8c44 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7f8c44 | if ((unique, 0x31400, 1)) goto (ram, 0x7f8c58, 1) |  | (ram, 0x7f8c58, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x7f8c48 | (register, 0x4040, 8) = int_sext((ram, 0xe28604, 4)) | (register, 0x4040, 8) | (ram, 0xe28604, 4) | inferred |
| 89 | 0x7f8c4c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 90 | 0x7f8c4c | (unique, 0x1000008f, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7f8c4c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7f8c4c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 93 | 0x7f8c4c | (unique, 0x100000d0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d0, 8) | (unique, 0xe300, 8) | inferred |
| 94 | 0x7f8c54 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x7f8c58 | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 96 | 0x7f8c58 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 97 | 0x7f8c58 | (ram, 0xe28604, 4) = phi((ram, 0xe28604, 4), (ram, 0xe28604, 4), (unique, 0x100000a8, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (ram, 0xe28604, 4), (unique, 0x100000a8, 4) | inferred |
| 98 | 0x7f8c58 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (unique, 0x100000ac, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (unique, 0x100000ac, 4) | inferred |
| 99 | 0x7f8c58 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (unique, 0x100000b0, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (unique, 0x100000b0, 8) | inferred |
| 100 | 0x7f8c58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x7f8c6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x7f8c6c | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |
| 103 | 0x7f8c6c | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 104 | 0x7f8c6c | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 105 | 0x7f8c6c | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |
| 106 | 0x7f8c6c | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 107 | 0x7f8c6c | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 108 | 0x7f8c6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8b54\n0x7f8b98"]
    BB1["Block 1\n0x7f8b9c\n0x7f8ba0"]
    BB2["Block 2\n0x7f8ba4\n0x7f8bac"]
    BB3["Block 3\n0x7f8bb0\n0x7f8bb8"]
    BB4["Block 4\n0x7f8bbc\n0x7f8bd8"]
    BB5["Block 5\n0x7f8bdc\n0x7f8be0"]
    BB6["Block 6\n0x7f8be4\n0x7f8be8"]
    BB7["Block 7\n0x7f8bec\n0x7f8bf4"]
    BB8["Block 8\n0x7f8bf8\n0x7f8c00"]
    BB9["Block 9\n0x7f8c04\n0x7f8c20"]
    BB10["Block 10\n0x7f8c24\n0x7f8c2c"]
    BB11["Block 11\n0x7f8c2c\n0x7f8c2c"]
    BB12["Block 12\n0x7f8c34\n0x7f8c44"]
    BB13["Block 13\n0x7f8c58\n0x7f8c6c"]
    BB14["Block 14\n0x7f8c48\n0x7f8c50"]
    BB15["Block 15\n0x7f8c54\n0x7f8c54"]
    BB16["Block 16\n0x7f8c58\n0x7f8c6c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB11
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8b54 | 0x7f8b98 | 0 | 2 |
| 1 | 0x7f8b9c | 0x7f8ba0 | 1 | 1 |
| 2 | 0x7f8ba4 | 0x7f8bac | 2 | 2 |
| 3 | 0x7f8bb0 | 0x7f8bb8 | 1 | 2 |
| 4 | 0x7f8bbc | 0x7f8bd8 | 2 | 2 |
| 5 | 0x7f8bdc | 0x7f8be0 | 1 | 2 |
| 6 | 0x7f8be4 | 0x7f8be8 | 2 | 1 |
| 7 | 0x7f8bec | 0x7f8bf4 | 2 | 2 |
| 8 | 0x7f8bf8 | 0x7f8c00 | 1 | 2 |
| 9 | 0x7f8c04 | 0x7f8c20 | 2 | 2 |
| 10 | 0x7f8c24 | 0x7f8c2c | 2 | 1 |
| 11 | 0x7f8c2c | 0x7f8c2c | 2 | 2 |
| 12 | 0x7f8c34 | 0x7f8c44 | 1 | 2 |
| 13 | 0x7f8c58 | 0x7f8c6c | 1 | 0 |
| 14 | 0x7f8c48 | 0x7f8c50 | 1 | 1 |
| 15 | 0x7f8c54 | 0x7f8c54 | 1 | 1 |
| 16 | 0x7f8c58 | 0x7f8c6c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8b54\n0x7f8b9b"]
    BB1["Block 1\n0x7f8b9c\n0x7f8ba3"]
    BB2["Block 2\n0x7f8ba4\n0x7f8baf"]
    BB3["Block 3\n0x7f8bb0\n0x7f8bbb"]
    BB4["Block 4\n0x7f8bbc\n0x7f8bdb"]
    BB5["Block 5\n0x7f8bdc\n0x7f8be3"]
    BB6["Block 6\n0x7f8be4\n0x7f8beb"]
    BB7["Block 7\n0x7f8bec\n0x7f8bf7"]
    BB8["Block 8\n0x7f8bf8\n0x7f8c03"]
    BB9["Block 9\n0x7f8c04\n0x7f8c23"]
    BB10["Block 10\n0x7f8c24\n0x7f8c2f"]
    BB11["Block 11\n0x7f8c30\n0x7f8c33"]
    BB12["Block 12\n0x7f8c34\n0x7f8c47"]
    BB13["Block 13\n0x7f8c48\n0x7f8c53"]
    BB14["Block 14\n0x7f8c54\n0x7f8c57"]
    BB15["Block 15\n0x7f8c58\n0x7f8c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8b54 | 0x7f8b9b | 18 |
| 1 | 0x7f8b9c | 0x7f8ba3 | 2 |
| 2 | 0x7f8ba4 | 0x7f8baf | 3 |
| 3 | 0x7f8bb0 | 0x7f8bbb | 3 |
| 4 | 0x7f8bbc | 0x7f8bdb | 8 |
| 5 | 0x7f8bdc | 0x7f8be3 | 2 |
| 6 | 0x7f8be4 | 0x7f8beb | 2 |
| 7 | 0x7f8bec | 0x7f8bf7 | 3 |
| 8 | 0x7f8bf8 | 0x7f8c03 | 3 |
| 9 | 0x7f8c04 | 0x7f8c23 | 8 |
| 10 | 0x7f8c24 | 0x7f8c2f | 3 |
| 11 | 0x7f8c30 | 0x7f8c33 | 1 |
| 12 | 0x7f8c34 | 0x7f8c47 | 5 |
| 13 | 0x7f8c48 | 0x7f8c53 | 3 |
| 14 | 0x7f8c54 | 0x7f8c57 | 1 |
| 15 | 0x7f8c58 | 0x7f8c6f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 14 |
| 11 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexname | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x31ce00, 8) |
| call_arg | callee: (ram, 0x31ba90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TxdStoreFindCB["TxdStoreFindCB"]
    GetDatabase_callee["GetDatabase"]
    TxdStoreFindCB -->|"call"| GetDatabase_callee
    GetDatabase_callee["GetDatabase"]
    TxdStoreFindCB -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    TxdStoreFindCB -->|"call"| Register_callee
    GetTexture_callee["GetTexture"]
    TxdStoreFindCB -->|"call"| GetTexture_callee
    Unregister_callee["Unregister"]
    TxdStoreFindCB -->|"call"| Unregister_callee
    Register_callee["Register"]
    TxdStoreFindCB -->|"call"| Register_callee
    GetTexture_callee["GetTexture"]
    TxdStoreFindCB -->|"call"| GetTexture_callee
    Unregister_callee["Unregister"]
    TxdStoreFindCB -->|"call"| Unregister_callee
    RwTexDictionaryGetCurrent_callee["RwTexDictionaryGetCurrent"]
    TxdStoreFindCB -->|"call"| RwTexDictionaryGetCurrent_callee
    RwTexDictionaryFindNamedTexture_callee["RwTexDictionaryFindNamedTexture"]
    TxdStoreFindCB -->|"call"| RwTexDictionaryFindNamedTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x7f8b74` | No | Yes | GetDatabase |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x7f8b84` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x7f8bc0` | No | Yes | Register |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x7f8bc8` | No | Yes | GetTexture |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x7f8bd4` | No | Yes | Unregister |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x7f8c08` | No | Yes | Register |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x7f8c10` | No | Yes | GetTexture |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x7f8c1c` | No | Yes | Unregister |
| `RwTexDictionaryGetCurrent` | `—` | `0x31ce00` | `0x7f8c24` | No | Yes | RwTexDictionaryGetCurrent |
| `RwTexDictionaryFindNamedTexture` | `—` | `0x31ba90` | `0x7f8c3c` | No | Yes | RwTexDictionaryFindNamedTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a0d8` | — | — | DATA | No | Yes |
| `0x8875f8` | — | — | INDIRECTION | No | Yes |
| `0x90ecd0` | — | — | DATA | No | Yes |
| `0x7f8a48` | CTxdStore::Initialise | CTxdStore | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTxdStore::TxdStoreFindCB | CTxdStore | WRITE | Yes | Yes |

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

