# Function: `Save`

> **Qualified Name:** `CGangs::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6802dc` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x6802dc` .. `0x680467` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3735
DWARF DIE: cf6553
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6802dc
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 */

/* savegame_overlay.cpp:3735
   DWARF DIE: cf6553
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangs::Save(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
                    /* Unresolved local var: UInt16 loop@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<CGangInfo>(CGangInfo * pData, int32
                       size) */
  puVar2 = malloc(0x10);
  uVar1 = Gang[0]._0_8_;
  puVar2[1] = Gang[0]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[1]._0_8_;
  puVar2[1] = Gang[1]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[2]._0_8_;
  puVar2[1] = Gang[2]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[3]._0_8_;
  puVar2[1] = Gang[3]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[4]._0_8_;
  puVar2[1] = Gang[4]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[5]._0_8_;
  puVar2[1] = Gang[5]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[6]._0_8_;
  puVar2[1] = Gang[6]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[7]._0_8_;
  puVar2[1] = Gang[7]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[8]._0_8_;
  puVar2[1] = Gang[8]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  puVar2 = malloc(0x10);
  uVar1 = Gang[9]._0_8_;
  puVar2[1] = Gang[9]._8_8_;
  *puVar2 = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0x10);
  free(puVar2);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6802ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x6802ec` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6802ec` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6802ec` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6802ec` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6802ec` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6802ec` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6802ec` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6802ec` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6802ec` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6802ec` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6802ec` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6802ec` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6802ec` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6802ec` | **COPY** | `(unique, 0x100001fe, 8)` | `(ram, 0xd88744, 8)` | Direct copy/assignment of a value |
| 22 | `0x680304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (ram, 0xd8874c, 8)` | Store value to memory address |
| 23 | `0x680304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fe, 8)` | Store value to memory address |
| 24 | `0x680304` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x680304` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x680304` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x680304` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x680304` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x680304` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x680304` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x680304` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x680304` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x680304` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x680304` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x680304` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x680304` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x680304` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x680304` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x680304` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x680304` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x680304` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x680304` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x680304` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x680304` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x680304` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x680304` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x680304` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x680304` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x680304` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x680304` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x680304` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x680304` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x680304` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x680304` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x680304` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x680304` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x680304` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x680304` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x680304` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x680304` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x680304` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x680304` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x680304` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x680304` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x680308` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 66 | `0x680308` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x680308` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x680308` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x680308` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x680308` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x680308` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x680308` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x680308` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x680308` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x680308` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x680308` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x680308` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x680308` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x680308` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x680308` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x680308` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x680308` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x680308` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x680308` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x680308` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x680310` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x680310` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x680310` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x680310` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x680310` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x680310` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x680310` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x680310` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x680310` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x680310` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x680310` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x680310` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x680310` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x680310` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x680310` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x680310` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x680310` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x680310` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x680310` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x680310` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x680310` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x680318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 108 | `0x680318` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x680318` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x680318` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x680318` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x680318` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x680318` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x680318` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x680318` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x680318` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x680318` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x680318` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x680318` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x680318` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x680318` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x680318` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x680318` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x680318` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x680318` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x680318` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x680318` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x680318` | **COPY** | `(unique, 0x10000206, 8)` | `(ram, 0xd88754, 8)` | Direct copy/assignment of a value |
| 129 | `0x680328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (ram, 0xd8875c, 8)` | Store value to memory address |
| 130 | `0x680328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000206, 8)` | Store value to memory address |
| 131 | `0x680328` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x680328` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x680328` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x680328` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x680328` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x680328` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x680328` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x680328` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x680328` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x680328` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x680328` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x680328` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x680328` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x680328` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x680328` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x680328` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x680328` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x680328` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x680328` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x680328` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x680328` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x680328` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x680328` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x680328` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x680328` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x680328` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x680328` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x680328` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x680328` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x680328` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x680328` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x680328` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x680328` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x680328` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x680328` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x680328` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x680328` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x680328` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x680328` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x680328` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x680328` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x68032c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 173 | `0x68032c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68032c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68032c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x68032c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x68032c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x68032c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x68032c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x68032c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x68032c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x68032c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x68032c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x68032c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x68032c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x68032c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x68032c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x68032c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x68032c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x68032c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x68032c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x68032c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x680334` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x680334` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x680334` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x680334` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x680334` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x680334` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x680334` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x680334` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x680334` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x680334` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x680334` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x680334` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x680334` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x680334` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x680334` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x680334` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x680334` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x680334` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x680334` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x680334` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x680334` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x68033c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 215 | `0x68033c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x68033c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x68033c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x68033c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x68033c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x68033c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68033c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x68033c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x68033c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x68033c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x68033c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x68033c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x68033c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x68033c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x68033c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x68033c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x68033c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x68033c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x68033c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x68033c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x68033c` | **COPY** | `(unique, 0x1000020e, 8)` | `(ram, 0xd88764, 8)` | Direct copy/assignment of a value |
| 236 | `0x68034c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (ram, 0xd8876c, 8)` | Store value to memory address |
| 237 | `0x68034c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000020e, 8)` | Store value to memory address |
| 238 | `0x68034c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68034c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x68034c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x68034c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x68034c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x68034c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x68034c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x68034c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x68034c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x68034c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x68034c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x68034c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x68034c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x68034c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x68034c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68034c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x68034c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x68034c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x68034c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x68034c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x68034c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x68034c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x68034c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x68034c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x68034c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x68034c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x68034c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x68034c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x68034c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x68034c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68034c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68034c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x68034c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x68034c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x68034c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x68034c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x68034c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x68034c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x68034c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x68034c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x68034c` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x680350` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 280 | `0x680350` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x680350` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x680350` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x680350` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x680350` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x680350` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x680350` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x680350` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x680350` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x680350` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x680350` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x680350` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x680350` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x680350` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x680350` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x680350` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x680350` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x680350` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x680350` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x680350` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x680358` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 301 | `0x680358` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x680358` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x680358` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x680358` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x680358` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x680358` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x680358` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x680358` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x680358` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x680358` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x680358` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x680358` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x680358` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x680358` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x680358` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x680358` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x680358` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x680358` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x680358` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x680358` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x680360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 322 | `0x680360` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x680360` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x680360` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x680360` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x680360` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x680360` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x680360` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x680360` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x680360` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x680360` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x680360` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x680360` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x680360` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x680360` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x680360` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x680360` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x680360` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x680360` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x680360` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x680360` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x680360` | **COPY** | `(unique, 0x10000216, 8)` | `(ram, 0xd88774, 8)` | Direct copy/assignment of a value |
| 343 | `0x680370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (ram, 0xd8877c, 8)` | Store value to memory address |
| 344 | `0x680370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000216, 8)` | Store value to memory address |
| 345 | `0x680370` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x680370` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x680370` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x680370` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x680370` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x680370` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x680370` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x680370` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x680370` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x680370` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x680370` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x680370` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x680370` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x680370` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x680370` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x680370` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x680370` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x680370` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x680370` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x680370` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x680370` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x680370` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x680370` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x680370` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x680370` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x680370` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x680370` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x680370` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x680370` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x680370` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x680370` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x680370` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x680370` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x680370` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x680370` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x680370` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x680370` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x680370` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x680370` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x680370` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x680370` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x680374` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 387 | `0x680374` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x680374` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x680374` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x680374` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x680374` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x680374` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x680374` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x680374` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x680374` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x680374` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x680374` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x680374` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x680374` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x680374` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x680374` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x680374` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x680374` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x680374` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x680374` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x680374` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x68037c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 408 | `0x68037c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x68037c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x68037c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x68037c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x68037c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x68037c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x68037c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x68037c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x68037c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x68037c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x68037c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x68037c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x68037c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x68037c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x68037c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x68037c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x68037c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x68037c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x68037c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x68037c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x680384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 429 | `0x680384` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x680384` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x680384` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x680384` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x680384` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x680384` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x680384` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x680384` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x680384` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x680384` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x680384` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x680384` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x680384` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x680384` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x680384` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x680384` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x680384` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x680384` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x680384` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x680384` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x680384` | **COPY** | `(unique, 0x1000021e, 8)` | `(ram, 0xd88784, 8)` | Direct copy/assignment of a value |
| 450 | `0x680394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (ram, 0xd8878c, 8)` | Store value to memory address |
| 451 | `0x680394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 8)` | Store value to memory address |
| 452 | `0x680394` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x680394` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x680394` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x680394` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x680394` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x680394` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x680394` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x680394` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x680394` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x680394` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x680394` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x680394` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x680394` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x680394` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x680394` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x680394` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x680394` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x680394` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x680394` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x680394` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x680394` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x680394` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x680394` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x680394` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x680394` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x680394` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x680394` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x680394` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x680394` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x680394` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x680394` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x680394` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x680394` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x680394` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x680394` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x680394` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x680394` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x680394` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x680394` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x680394` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x680394` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x680398` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 494 | `0x680398` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x680398` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x680398` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x680398` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x680398` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x680398` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x680398` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x680398` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x680398` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x680398` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x680398` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x680398` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x680398` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x680398` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x680398` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x680398` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x680398` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x680398` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x680398` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x680398` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6803a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 515 | `0x6803a0` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6803a0` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6803a0` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6803a0` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6803a0` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6803a0` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6803a0` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6803a0` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6803a0` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6803a0` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6803a0` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6803a0` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6803a0` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6803a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 536 | `0x6803a8` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6803a8` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6803a8` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6803a8` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6803a8` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6803a8` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6803a8` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6803a8` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6803a8` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6803a8` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6803a8` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6803a8` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6803a8` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6803a8` | **COPY** | `(unique, 0x10000226, 8)` | `(ram, 0xd88794, 8)` | Direct copy/assignment of a value |
| 557 | `0x6803b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (ram, 0xd8879c, 8)` | Store value to memory address |
| 558 | `0x6803b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000226, 8)` | Store value to memory address |
| 559 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6803b8` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6803b8` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6803b8` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6803b8` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x6803bc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 601 | `0x6803bc` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6803bc` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6803bc` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6803bc` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6803bc` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6803bc` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6803bc` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6803bc` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6803bc` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6803bc` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6803bc` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6803bc` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6803bc` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6803c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 622 | `0x6803c4` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6803c4` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6803c4` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6803c4` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6803c4` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6803c4` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6803c4` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6803c4` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6803c4` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6803c4` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6803c4` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6803c4` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6803c4` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6803cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 643 | `0x6803cc` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6803cc` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6803cc` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6803cc` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6803cc` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6803cc` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6803cc` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6803cc` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6803cc` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6803cc` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6803cc` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6803cc` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6803cc` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6803cc` | **COPY** | `(unique, 0x1000022e, 8)` | `(ram, 0xd887a4, 8)` | Direct copy/assignment of a value |
| 664 | `0x6803dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (ram, 0xd887ac, 8)` | Store value to memory address |
| 665 | `0x6803dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000022e, 8)` | Store value to memory address |
| 666 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6803dc` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6803dc` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6803dc` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6803dc` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x6803e0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 708 | `0x6803e0` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6803e0` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6803e0` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6803e0` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6803e0` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6803e0` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6803e0` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6803e0` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6803e0` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6803e0` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6803e0` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6803e0` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6803e0` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6803e8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 729 | `0x6803e8` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6803e8` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6803e8` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6803e8` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6803e8` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6803e8` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6803e8` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6803e8` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6803e8` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6803e8` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6803e8` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6803e8` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6803e8` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6803f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 750 | `0x6803f0` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6803f0` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6803f0` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6803f0` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6803f0` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6803f0` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6803f0` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6803f0` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6803f0` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6803f0` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6803f0` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6803f0` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6803f0` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6803f0` | **COPY** | `(unique, 0x10000236, 8)` | `(ram, 0xd887b4, 8)` | Direct copy/assignment of a value |
| 771 | `0x680400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (ram, 0xd887bc, 8)` | Store value to memory address |
| 772 | `0x680400` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000236, 8)` | Store value to memory address |
| 773 | `0x680400` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x680400` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x680400` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x680400` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x680400` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x680400` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x680400` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x680400` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x680400` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x680400` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x680400` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x680400` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x680400` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x680400` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x680400` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x680400` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x680400` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x680400` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x680400` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x680400` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x680400` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x680400` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x680400` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x680400` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x680400` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x680400` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x680400` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x680400` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x680400` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x680400` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x680400` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x680400` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x680400` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x680400` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x680400` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x680400` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x680400` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x680400` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x680400` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x680400` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x680400` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x680404` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 815 | `0x680404` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x680404` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x680404` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x680404` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x680404` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x680404` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x680404` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x680404` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x680404` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x680404` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x680404` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x680404` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x680404` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x680404` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x680404` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x680404` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x680404` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x680404` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x680404` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x680404` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x68040c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 836 | `0x68040c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x68040c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x68040c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x68040c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x68040c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x68040c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x68040c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x68040c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x68040c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x68040c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x68040c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x68040c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x68040c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x68040c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x68040c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x68040c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x68040c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x68040c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x68040c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x68040c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x680414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 857 | `0x680414` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x680414` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x680414` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x680414` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x680414` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x680414` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x680414` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x680414` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x680414` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x680414` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x680414` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x680414` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x680414` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x680414` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x680414` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x680414` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x680414` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x680414` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x680414` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x680414` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x680414` | **COPY** | `(unique, 0x1000023e, 8)` | `(ram, 0xd887c4, 8)` | Direct copy/assignment of a value |
| 878 | `0x680424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (ram, 0xd887cc, 8)` | Store value to memory address |
| 879 | `0x680424` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000023e, 8)` | Store value to memory address |
| 880 | `0x680424` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x680424` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x680424` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x680424` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x680424` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x680424` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x680424` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x680424` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x680424` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x680424` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x680424` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x680424` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x680424` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x680424` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x680424` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x680424` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x680424` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x680424` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x680424` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x680424` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x680424` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x680424` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x680424` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x680424` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x680424` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x680424` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x680424` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x680424` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x680424` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x680424` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x680424` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x680424` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x680424` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x680424` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x680424` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x680424` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x680424` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x680424` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x680424` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x680424` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x680424` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x680428` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 922 | `0x680428` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x680428` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x680428` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x680428` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x680428` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x680428` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x680428` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x680428` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x680428` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x680428` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x680428` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x680428` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x680428` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x680428` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x680428` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x680428` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x680428` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x680428` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x680428` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x680428` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x680430` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 943 | `0x680430` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x680430` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x680430` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x680430` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x680430` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x680430` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x680430` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x680430` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x680430` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x680430` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x680430` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x680430` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x680430` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x680430` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x680430` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x680430` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x680430` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x680430` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x680430` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x680430` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x680438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 964 | `0x680438` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x680438` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x680438` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x680438` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x680438` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x680438` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x680438` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x680438` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x680438` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x680438` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x680438` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x680438` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x680438` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x680438` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x680438` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x680438` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x680438` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x680438` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x680438` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x680438` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x680438` | **COPY** | `(unique, 0x10000246, 8)` | `(ram, 0xd887d4, 8)` | Direct copy/assignment of a value |
| 985 | `0x680448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (ram, 0xd887dc, 8)` | Store value to memory address |
| 986 | `0x680448` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000246, 8)` | Store value to memory address |
| 987 | `0x680448` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x680448` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x680448` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x680448` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x680448` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x680448` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x680448` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x680448` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x680448` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x680448` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x680448` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x680448` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x680448` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x680448` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x680448` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x680448` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x680448` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x680448` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x680448` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x680448` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x680448` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x680448` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x680448` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x680448` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x680448` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x680448` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x680448` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x680448` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x680448` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x680448` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x680448` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x680448` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x680448` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x680448` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x680448` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x680448` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x680448` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x680448` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x680448` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x680448` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x680448` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x68044c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 1029 | `0x68044c` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x68044c` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x68044c` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x68044c` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x68044c` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x68044c` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x68044c` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x68044c` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x68044c` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x68044c` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x68044c` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x68044c` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x68044c` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x68044c` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x68044c` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x68044c` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x68044c` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x68044c` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x68044c` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x68044c` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x680454` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1050 | `0x680454` | **INDIRECT** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x680454` | **INDIRECT** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x680454` | **INDIRECT** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x680454` | **INDIRECT** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x680454` | **INDIRECT** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x680454` | **INDIRECT** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x680454` | **INDIRECT** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x680454` | **INDIRECT** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x680454` | **INDIRECT** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x680454` | **INDIRECT** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x680454` | **INDIRECT** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x680454` | **INDIRECT** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x680454` | **INDIRECT** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x680454` | **INDIRECT** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x680454` | **INDIRECT** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x680454` | **INDIRECT** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x680454` | **INDIRECT** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x680454` | **INDIRECT** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x680454` | **INDIRECT** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x680454` | **INDIRECT** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x680464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1071 | `0x680464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1072 | `0x680464` | **COPY** | `(ram, 0xd88744, 8)` | `(ram, 0xd88744, 8)` | Direct copy/assignment of a value |
| 1073 | `0x680464` | **COPY** | `(ram, 0xd8874c, 8)` | `(ram, 0xd8874c, 8)` | Direct copy/assignment of a value |
| 1074 | `0x680464` | **COPY** | `(ram, 0xd88754, 8)` | `(ram, 0xd88754, 8)` | Direct copy/assignment of a value |
| 1075 | `0x680464` | **COPY** | `(ram, 0xd8875c, 8)` | `(ram, 0xd8875c, 8)` | Direct copy/assignment of a value |
| 1076 | `0x680464` | **COPY** | `(ram, 0xd88764, 8)` | `(ram, 0xd88764, 8)` | Direct copy/assignment of a value |
| 1077 | `0x680464` | **COPY** | `(ram, 0xd8876c, 8)` | `(ram, 0xd8876c, 8)` | Direct copy/assignment of a value |
| 1078 | `0x680464` | **COPY** | `(ram, 0xd88774, 8)` | `(ram, 0xd88774, 8)` | Direct copy/assignment of a value |
| 1079 | `0x680464` | **COPY** | `(ram, 0xd8877c, 8)` | `(ram, 0xd8877c, 8)` | Direct copy/assignment of a value |
| 1080 | `0x680464` | **COPY** | `(ram, 0xd88784, 8)` | `(ram, 0xd88784, 8)` | Direct copy/assignment of a value |
| 1081 | `0x680464` | **COPY** | `(ram, 0xd8878c, 8)` | `(ram, 0xd8878c, 8)` | Direct copy/assignment of a value |
| 1082 | `0x680464` | **COPY** | `(ram, 0xd88794, 8)` | `(ram, 0xd88794, 8)` | Direct copy/assignment of a value |
| 1083 | `0x680464` | **COPY** | `(ram, 0xd8879c, 8)` | `(ram, 0xd8879c, 8)` | Direct copy/assignment of a value |
| 1084 | `0x680464` | **COPY** | `(ram, 0xd887a4, 8)` | `(ram, 0xd887a4, 8)` | Direct copy/assignment of a value |
| 1085 | `0x680464` | **COPY** | `(ram, 0xd887ac, 8)` | `(ram, 0xd887ac, 8)` | Direct copy/assignment of a value |
| 1086 | `0x680464` | **COPY** | `(ram, 0xd887b4, 8)` | `(ram, 0xd887b4, 8)` | Direct copy/assignment of a value |
| 1087 | `0x680464` | **COPY** | `(ram, 0xd887bc, 8)` | `(ram, 0xd887bc, 8)` | Direct copy/assignment of a value |
| 1088 | `0x680464` | **COPY** | `(ram, 0xd887c4, 8)` | `(ram, 0xd887c4, 8)` | Direct copy/assignment of a value |
| 1089 | `0x680464` | **COPY** | `(ram, 0xd887cc, 8)` | `(ram, 0xd887cc, 8)` | Direct copy/assignment of a value |
| 1090 | `0x680464` | **COPY** | `(ram, 0xd887d4, 8)` | `(ram, 0xd887d4, 8)` | Direct copy/assignment of a value |
| 1091 | `0x680464` | **COPY** | `(ram, 0xd887dc, 8)` | `(ram, 0xd887dc, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x100001fe, 8) | ? | — | 299 | 1839 | 1540 |
| uVar1 | (unique, 0x10000206, 8) | ? | — | 302 | 1840 | 1538 |
| uVar1 | (unique, 0x1000020e, 8) | ? | — | 305 | 1841 | 1536 |
| uVar1 | (unique, 0x10000216, 8) | ? | — | 308 | 1842 | 1534 |
| uVar1 | (unique, 0x1000021e, 8) | ? | — | 311 | 1843 | 1532 |
| uVar1 | (unique, 0x10000226, 8) | ? | — | 314 | 1844 | 1530 |
| uVar1 | (unique, 0x1000022e, 8) | ? | — | 317 | 1845 | 1528 |
| uVar1 | (unique, 0x10000236, 8) | ? | — | 320 | 1846 | 1526 |
| uVar1 | (unique, 0x1000023e, 8) | ? | — | 323 | 1847 | 1524 |
| uVar1 | (unique, 0x10000246, 8) | ? | — | 326 | 1848 | 1522 |
| puVar2 | (register, 0x4000, 8) | ? | — | 21 | 1829 | 1808 |
| puVar2 | (register, 0x4000, 8) | ? | — | 40 | 1830 | 1790 |
| puVar2 | (register, 0x4000, 8) | ? | — | 56 | 1831 | 1775 |
| puVar2 | (register, 0x4000, 8) | ? | — | 72 | 1832 | 1760 |
| puVar2 | (register, 0x4000, 8) | ? | — | 88 | 1833 | 1745 |
| puVar2 | (register, 0x4000, 8) | ? | — | 104 | 1834 | 1730 |
| puVar2 | (register, 0x4000, 8) | ? | — | 120 | 1835 | 1715 |
| puVar2 | (register, 0x4000, 8) | ? | — | 136 | 1836 | 1700 |
| puVar2 | (register, 0x4000, 8) | ? | — | 152 | 1837 | 1685 |
| puVar2 | (register, 0x4000, 8) | ? | — | 168 | 1838 | 1670 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 70

## Decompiler AST

Nodes: 2186 | Edges: 2185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6802dc | — |
| stmt_0 | StmtNode | call | 0x6802ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6802ec | 1 |
| expr_3 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6802ec | 2 |
| expr_5 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6802ec | 3 |
| expr_7 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6802ec | 4 |
| expr_9 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6802ec | 5 |
| expr_11 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6802ec | 6 |
| expr_13 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6802ec | 7 |
| expr_15 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6802ec | 8 |
| expr_17 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6802ec | 9 |
| expr_19 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6802ec | 10 |
| expr_21 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x15, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6802ec | 11 |
| expr_23 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6802ec | 12 |
| expr_25 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6802ec | 13 |
| expr_27 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6802ec | 14 |
| expr_29 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x15, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6802ec | 15 |
| expr_31 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x15, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6802ec | 16 |
| expr_33 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x15, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6802ec | 17 |
| expr_35 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x15, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6802ec | 18 |
| expr_37 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x15, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6802ec | 19 |
| expr_39 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x15, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6802ec | 20 |
| expr_41 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x15, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6802ec | 21 |
| expr_43 | ExprNode | (unique, 0x100001fe, 8) (ram, 0xd88744, 8) | — | — |
| stmt_44 | StmtNode | store | 0x680304 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (ram, 0xd8874c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x680304 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x680304 | 24 |
| expr_49 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x12a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x680304 | 25 |
| expr_51 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x12b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x680304 | 26 |
| expr_53 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x12a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x680304 | 27 |
| expr_55 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x12b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x680304 | 28 |
| expr_57 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x12a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x680304 | 29 |
| expr_59 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x12b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x680304 | 30 |
| expr_61 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x12a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x680304 | 31 |
| expr_63 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x12b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x680304 | 32 |
| expr_65 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x12a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x680304 | 33 |
| expr_67 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x12b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x680304 | 34 |
| expr_69 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x12a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x680304 | 35 |
| expr_71 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x12b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x680304 | 36 |
| expr_73 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x12a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x680304 | 37 |
| expr_75 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x12b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x680304 | 38 |
| expr_77 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x12a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x680304 | 39 |
| expr_79 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x12b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680304 | 40 |
| expr_81 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x12a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x680304 | 41 |
| expr_83 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x12b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x680304 | 42 |
| expr_85 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x12a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x680304 | 43 |
| expr_87 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x12b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x680304 | 44 |
| expr_89 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x12a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x680304 | 45 |
| expr_91 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x12b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x680304 | 46 |
| expr_93 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x12a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x680304 | 47 |
| expr_95 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x12b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x680304 | 48 |
| expr_97 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x12a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x680304 | 49 |
| expr_99 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x12b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x680304 | 50 |
| expr_101 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x12a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x680304 | 51 |
| expr_103 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x12b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x680304 | 52 |
| expr_105 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x12a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x680304 | 53 |
| expr_107 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x12b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x680304 | 54 |
| expr_109 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x12a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x680304 | 55 |
| expr_111 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x12b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x680304 | 56 |
| expr_113 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x12a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x680304 | 57 |
| expr_115 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x12b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x680304 | 58 |
| expr_117 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x12a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x680304 | 59 |
| expr_119 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x12b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x680304 | 60 |
| expr_121 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x12a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x680304 | 61 |
| expr_123 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x12b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x680304 | 62 |
| expr_125 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x12a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x680304 | 63 |
| expr_127 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x12b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x680304 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x680308 | 65 |
| expr_131 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x680308 | 66 |
| expr_133 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x22, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x680308 | 67 |
| expr_135 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x22, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x680308 | 68 |
| expr_137 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x22, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x680308 | 69 |
| expr_139 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x22, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x680308 | 70 |
| expr_141 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x22, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x680308 | 71 |
| expr_143 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x22, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x680308 | 72 |
| expr_145 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x22, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x680308 | 73 |
| expr_147 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x22, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x680308 | 74 |
| expr_149 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x22, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x680308 | 75 |
| expr_151 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x22, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x680308 | 76 |
| expr_153 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x22, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x680308 | 77 |
| expr_155 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x22, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x680308 | 78 |
| expr_157 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x22, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x680308 | 79 |
| expr_159 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x22, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x680308 | 80 |
| expr_161 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x22, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x680308 | 81 |
| expr_163 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x22, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x680308 | 82 |
| expr_165 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x22, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x680308 | 83 |
| expr_167 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x22, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x680308 | 84 |
| expr_169 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x22, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x680308 | 85 |
| expr_171 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x22, 4) | — | — |
| stmt_172 | StmtNode | call | 0x680310 | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x680310 | 87 |
| expr_175 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x25, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x680310 | 88 |
| expr_177 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x25, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x680310 | 89 |
| expr_179 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x25, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x680310 | 90 |
| expr_181 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x25, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x680310 | 91 |
| expr_183 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x25, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x680310 | 92 |
| expr_185 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x25, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x680310 | 93 |
| expr_187 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x25, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x680310 | 94 |
| expr_189 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x25, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x680310 | 95 |
| expr_191 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x25, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x680310 | 96 |
| expr_193 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x25, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x680310 | 97 |
| expr_195 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x25, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x680310 | 98 |
| expr_197 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x25, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x680310 | 99 |
| expr_199 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x25, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x680310 | 100 |
| expr_201 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x25, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x680310 | 101 |
| expr_203 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x25, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x680310 | 102 |
| expr_205 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x25, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x680310 | 103 |
| expr_207 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x25, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x680310 | 104 |
| expr_209 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x25, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x680310 | 105 |
| expr_211 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x25, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x680310 | 106 |
| expr_213 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x25, 4) | — | — |
| stmt_214 | StmtNode | call | 0x680318 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x680318 | 108 |
| expr_217 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x28, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x680318 | 109 |
| expr_219 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x28, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x680318 | 110 |
| expr_221 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x28, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x680318 | 111 |
| expr_223 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x28, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x680318 | 112 |
| expr_225 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x28, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x680318 | 113 |
| expr_227 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x28, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x680318 | 114 |
| expr_229 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x28, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x680318 | 115 |
| expr_231 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x28, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x680318 | 116 |
| expr_233 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x28, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x680318 | 117 |
| expr_235 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x28, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x680318 | 118 |
| expr_237 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x28, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x680318 | 119 |
| expr_239 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x28, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x680318 | 120 |
| expr_241 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x28, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x680318 | 121 |
| expr_243 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x28, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x680318 | 122 |
| expr_245 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x28, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x680318 | 123 |
| expr_247 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x28, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x680318 | 124 |
| expr_249 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x28, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x680318 | 125 |
| expr_251 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x28, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x680318 | 126 |
| expr_253 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x28, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x680318 | 127 |
| expr_255 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x28, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x680318 | 128 |
| expr_257 | ExprNode | (unique, 0x10000206, 8) (ram, 0xd88754, 8) | — | — |
| stmt_258 | StmtNode | store | 0x680328 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (ram, 0xd8875c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x680328 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000206, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x680328 | 131 |
| expr_263 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x12d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x680328 | 132 |
| expr_265 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x12e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x680328 | 133 |
| expr_267 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x12d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x680328 | 134 |
| expr_269 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x12e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x680328 | 135 |
| expr_271 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x12d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x680328 | 136 |
| expr_273 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x12e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x680328 | 137 |
| expr_275 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x12d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x680328 | 138 |
| expr_277 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x12e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x680328 | 139 |
| expr_279 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x12d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x680328 | 140 |
| expr_281 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x12e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x680328 | 141 |
| expr_283 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x12d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x680328 | 142 |
| expr_285 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x12e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x680328 | 143 |
| expr_287 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x12d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x680328 | 144 |
| expr_289 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x12e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x680328 | 145 |
| expr_291 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x12d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x680328 | 146 |
| expr_293 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x12e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x680328 | 147 |
| expr_295 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x12d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x680328 | 148 |
| expr_297 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x12e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x680328 | 149 |
| expr_299 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x12d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x680328 | 150 |
| expr_301 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x12e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x680328 | 151 |
| expr_303 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x12d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x680328 | 152 |
| expr_305 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x12e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x680328 | 153 |
| expr_307 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x12d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x680328 | 154 |
| expr_309 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x12e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x680328 | 155 |
| expr_311 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x12d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x680328 | 156 |
| expr_313 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x12e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x680328 | 157 |
| expr_315 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x12d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x680328 | 158 |
| expr_317 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x12e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x680328 | 159 |
| expr_319 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x12d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x680328 | 160 |
| expr_321 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x12e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x680328 | 161 |
| expr_323 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x12d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x680328 | 162 |
| expr_325 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x12e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x680328 | 163 |
| expr_327 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x12d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x680328 | 164 |
| expr_329 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x12e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x680328 | 165 |
| expr_331 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x12d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x680328 | 166 |
| expr_333 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x12e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x680328 | 167 |
| expr_335 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x12d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x680328 | 168 |
| expr_337 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x12e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x680328 | 169 |
| expr_339 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x12d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x680328 | 170 |
| expr_341 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x12e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x680328 | 171 |
| expr_343 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x68032c | 172 |
| expr_345 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68032c | 173 |
| expr_347 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x32, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68032c | 174 |
| expr_349 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x32, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x68032c | 175 |
| expr_351 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x32, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68032c | 176 |
| expr_353 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x32, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x68032c | 177 |
| expr_355 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x32, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x68032c | 178 |
| expr_357 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x32, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x68032c | 179 |
| expr_359 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x32, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x68032c | 180 |
| expr_361 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x32, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x68032c | 181 |
| expr_363 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x32, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x68032c | 182 |
| expr_365 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x32, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x68032c | 183 |
| expr_367 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x32, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x68032c | 184 |
| expr_369 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x32, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x68032c | 185 |
| expr_371 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x32, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x68032c | 186 |
| expr_373 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x32, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x68032c | 187 |
| expr_375 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x32, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x68032c | 188 |
| expr_377 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x32, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x68032c | 189 |
| expr_379 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x32, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x68032c | 190 |
| expr_381 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x32, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x68032c | 191 |
| expr_383 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x32, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x68032c | 192 |
| expr_385 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x32, 4) | — | — |
| stmt_386 | StmtNode | call | 0x680334 | 193 |
| expr_387 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x680334 | 194 |
| expr_389 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x35, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x680334 | 195 |
| expr_391 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x35, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x680334 | 196 |
| expr_393 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x35, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x680334 | 197 |
| expr_395 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x35, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x680334 | 198 |
| expr_397 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x35, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x680334 | 199 |
| expr_399 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x35, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x680334 | 200 |
| expr_401 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x35, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x680334 | 201 |
| expr_403 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x35, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x680334 | 202 |
| expr_405 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x35, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x680334 | 203 |
| expr_407 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x35, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x680334 | 204 |
| expr_409 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x35, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x680334 | 205 |
| expr_411 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x35, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x680334 | 206 |
| expr_413 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x35, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x680334 | 207 |
| expr_415 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x35, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x680334 | 208 |
| expr_417 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x35, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x680334 | 209 |
| expr_419 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x35, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x680334 | 210 |
| expr_421 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x35, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x680334 | 211 |
| expr_423 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x35, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x680334 | 212 |
| expr_425 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x35, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x680334 | 213 |
| expr_427 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x35, 4) | — | — |
| stmt_428 | StmtNode | call | 0x68033c | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x68033c | 215 |
| expr_431 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x38, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x68033c | 216 |
| expr_433 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x38, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x68033c | 217 |
| expr_435 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x38, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x68033c | 218 |
| expr_437 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x38, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x68033c | 219 |
| expr_439 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x38, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68033c | 220 |
| expr_441 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x38, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68033c | 221 |
| expr_443 | ExprNode | (ram, 0xd88774, 8) (ram, 0xd88774, 8), (const, 0x38, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x68033c | 222 |
| expr_445 | ExprNode | (ram, 0xd8877c, 8) (ram, 0xd8877c, 8), (const, 0x38, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x68033c | 223 |
| expr_447 | ExprNode | (ram, 0xd88784, 8) (ram, 0xd88784, 8), (const, 0x38, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68033c | 224 |
| expr_449 | ExprNode | (ram, 0xd8878c, 8) (ram, 0xd8878c, 8), (const, 0x38, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x68033c | 225 |
| expr_451 | ExprNode | (ram, 0xd88794, 8) (ram, 0xd88794, 8), (const, 0x38, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x68033c | 226 |
| expr_453 | ExprNode | (ram, 0xd8879c, 8) (ram, 0xd8879c, 8), (const, 0x38, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x68033c | 227 |
| expr_455 | ExprNode | (ram, 0xd887a4, 8) (ram, 0xd887a4, 8), (const, 0x38, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x68033c | 228 |
| expr_457 | ExprNode | (ram, 0xd887ac, 8) (ram, 0xd887ac, 8), (const, 0x38, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x68033c | 229 |
| expr_459 | ExprNode | (ram, 0xd887b4, 8) (ram, 0xd887b4, 8), (const, 0x38, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x68033c | 230 |
| expr_461 | ExprNode | (ram, 0xd887bc, 8) (ram, 0xd887bc, 8), (const, 0x38, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x68033c | 231 |
| expr_463 | ExprNode | (ram, 0xd887c4, 8) (ram, 0xd887c4, 8), (const, 0x38, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x68033c | 232 |
| expr_465 | ExprNode | (ram, 0xd887cc, 8) (ram, 0xd887cc, 8), (const, 0x38, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x68033c | 233 |
| expr_467 | ExprNode | (ram, 0xd887d4, 8) (ram, 0xd887d4, 8), (const, 0x38, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x68033c | 234 |
| expr_469 | ExprNode | (ram, 0xd887dc, 8) (ram, 0xd887dc, 8), (const, 0x38, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x68033c | 235 |
| expr_471 | ExprNode | (unique, 0x1000020e, 8) (ram, 0xd88764, 8) | — | — |
| stmt_472 | StmtNode | store | 0x68034c | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (ram, 0xd8876c, 8) | — | — |
| stmt_474 | StmtNode | store | 0x68034c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x68034c | 238 |
| expr_477 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x130, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x68034c | 239 |
| expr_479 | ExprNode | (ram, 0xd88744, 8) (ram, 0xd88744, 8), (const, 0x131, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x68034c | 240 |
| expr_481 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x130, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x68034c | 241 |
| expr_483 | ExprNode | (ram, 0xd8874c, 8) (ram, 0xd8874c, 8), (const, 0x131, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x68034c | 242 |
| expr_485 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x130, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x68034c | 243 |
| expr_487 | ExprNode | (ram, 0xd88754, 8) (ram, 0xd88754, 8), (const, 0x131, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x68034c | 244 |
| expr_489 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x130, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x68034c | 245 |
| expr_491 | ExprNode | (ram, 0xd8875c, 8) (ram, 0xd8875c, 8), (const, 0x131, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x68034c | 246 |
| expr_493 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x130, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x68034c | 247 |
| expr_495 | ExprNode | (ram, 0xd88764, 8) (ram, 0xd88764, 8), (const, 0x131, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x68034c | 248 |
| expr_497 | ExprNode | (ram, 0xd8876c, 8) (ram, 0xd8876c, 8), (const, 0x130, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6802ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 1 | 0x6802ec | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x15, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x15, 4) | inferred |
| 2 | 0x6802ec | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x15, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x15, 4) | inferred |
| 3 | 0x6802ec | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x15, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x15, 4) | inferred |
| 4 | 0x6802ec | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x15, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x15, 4) | inferred |
| 5 | 0x6802ec | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x15, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x15, 4) | inferred |
| 6 | 0x6802ec | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x15, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x15, 4) | inferred |
| 7 | 0x6802ec | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x15, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x15, 4) | inferred |
| 8 | 0x6802ec | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x15, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x15, 4) | inferred |
| 9 | 0x6802ec | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x15, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x15, 4) | inferred |
| 10 | 0x6802ec | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x15, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x15, 4) | inferred |
| 11 | 0x6802ec | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x15, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x15, 4) | inferred |
| 12 | 0x6802ec | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x15, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x15, 4) | inferred |
| 13 | 0x6802ec | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x15, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x15, 4) | inferred |
| 14 | 0x6802ec | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x15, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x15, 4) | inferred |
| 15 | 0x6802ec | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x15, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x15, 4) | inferred |
| 16 | 0x6802ec | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x15, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x15, 4) | inferred |
| 17 | 0x6802ec | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x15, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x15, 4) | inferred |
| 18 | 0x6802ec | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x15, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x15, 4) | inferred |
| 19 | 0x6802ec | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x15, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x15, 4) | inferred |
| 20 | 0x6802ec | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x15, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x15, 4) | inferred |
| 21 | 0x6802ec | (unique, 0x100001fe, 8) = copy((ram, 0xd88744, 8)) | (unique, 0x100001fe, 8) | (ram, 0xd88744, 8) | inferred |
| 22 | 0x680304 | *((unique, 0x1000015e, 8)) = (ram, 0xd8874c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (ram, 0xd8874c, 8) | exact |
| 23 | 0x680304 | *((register, 0x4000, 8)) = (unique, 0x100001fe, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fe, 8) | exact |
| 24 | 0x680304 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x12a, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x12a, 4) | inferred |
| 25 | 0x680304 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x12b, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x12b, 4) | inferred |
| 26 | 0x680304 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x12a, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x12a, 4) | inferred |
| 27 | 0x680304 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x12b, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x12b, 4) | inferred |
| 28 | 0x680304 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x12a, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x12a, 4) | inferred |
| 29 | 0x680304 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x12b, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x12b, 4) | inferred |
| 30 | 0x680304 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x12a, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x12a, 4) | inferred |
| 31 | 0x680304 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x12b, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x12b, 4) | inferred |
| 32 | 0x680304 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x12a, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x12a, 4) | inferred |
| 33 | 0x680304 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x12b, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x12b, 4) | inferred |
| 34 | 0x680304 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x12a, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x12a, 4) | inferred |
| 35 | 0x680304 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x12b, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x12b, 4) | inferred |
| 36 | 0x680304 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x12a, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x12a, 4) | inferred |
| 37 | 0x680304 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x12b, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x12b, 4) | inferred |
| 38 | 0x680304 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x12a, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x12a, 4) | inferred |
| 39 | 0x680304 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x12b, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x12b, 4) | inferred |
| 40 | 0x680304 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x12a, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x12a, 4) | inferred |
| 41 | 0x680304 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x12b, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x12b, 4) | inferred |
| 42 | 0x680304 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x12a, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x12a, 4) | inferred |
| 43 | 0x680304 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x12b, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x12b, 4) | inferred |
| 44 | 0x680304 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x12a, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x12a, 4) | inferred |
| 45 | 0x680304 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x12b, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x12b, 4) | inferred |
| 46 | 0x680304 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x12a, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x12a, 4) | inferred |
| 47 | 0x680304 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x12b, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x12b, 4) | inferred |
| 48 | 0x680304 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x12a, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x12a, 4) | inferred |
| 49 | 0x680304 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x12b, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x12b, 4) | inferred |
| 50 | 0x680304 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x12a, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x12a, 4) | inferred |
| 51 | 0x680304 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x12b, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x12b, 4) | inferred |
| 52 | 0x680304 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x12a, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x12a, 4) | inferred |
| 53 | 0x680304 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x12b, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x12b, 4) | inferred |
| 54 | 0x680304 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x12a, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x12a, 4) | inferred |
| 55 | 0x680304 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x12b, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x12b, 4) | inferred |
| 56 | 0x680304 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x12a, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x12a, 4) | inferred |
| 57 | 0x680304 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x12b, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x12b, 4) | inferred |
| 58 | 0x680304 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x12a, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x12a, 4) | inferred |
| 59 | 0x680304 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x12b, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x12b, 4) | inferred |
| 60 | 0x680304 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x12a, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x12a, 4) | inferred |
| 61 | 0x680304 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x12b, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x12b, 4) | inferred |
| 62 | 0x680304 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x12a, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x12a, 4) | inferred |
| 63 | 0x680304 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x12b, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x12b, 4) | inferred |
| 64 | 0x680304 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x680308 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 66 | 0x680308 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x22, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x22, 4) | inferred |
| 67 | 0x680308 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x22, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x22, 4) | inferred |
| 68 | 0x680308 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x22, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x22, 4) | inferred |
| 69 | 0x680308 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x22, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x22, 4) | inferred |
| 70 | 0x680308 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x22, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x22, 4) | inferred |
| 71 | 0x680308 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x22, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x22, 4) | inferred |
| 72 | 0x680308 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x22, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x22, 4) | inferred |
| 73 | 0x680308 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x22, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x22, 4) | inferred |
| 74 | 0x680308 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x22, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x22, 4) | inferred |
| 75 | 0x680308 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x22, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x22, 4) | inferred |
| 76 | 0x680308 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x22, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x22, 4) | inferred |
| 77 | 0x680308 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x22, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x22, 4) | inferred |
| 78 | 0x680308 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x22, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x22, 4) | inferred |
| 79 | 0x680308 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x22, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x22, 4) | inferred |
| 80 | 0x680308 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x22, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x22, 4) | inferred |
| 81 | 0x680308 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x22, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x22, 4) | inferred |
| 82 | 0x680308 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x22, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x22, 4) | inferred |
| 83 | 0x680308 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x22, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x22, 4) | inferred |
| 84 | 0x680308 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x22, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x22, 4) | inferred |
| 85 | 0x680308 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x22, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x22, 4) | inferred |
| 86 | 0x680310 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x680310 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x25, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x25, 4) | inferred |
| 88 | 0x680310 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x25, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x25, 4) | inferred |
| 89 | 0x680310 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x25, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x25, 4) | inferred |
| 90 | 0x680310 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x25, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x25, 4) | inferred |
| 91 | 0x680310 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x25, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x25, 4) | inferred |
| 92 | 0x680310 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x25, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x25, 4) | inferred |
| 93 | 0x680310 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x25, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x25, 4) | inferred |
| 94 | 0x680310 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x25, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x25, 4) | inferred |
| 95 | 0x680310 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x25, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x25, 4) | inferred |
| 96 | 0x680310 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x25, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x25, 4) | inferred |
| 97 | 0x680310 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x25, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x25, 4) | inferred |
| 98 | 0x680310 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x25, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x25, 4) | inferred |
| 99 | 0x680310 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x25, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x25, 4) | inferred |
| 100 | 0x680310 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x25, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x25, 4) | inferred |
| 101 | 0x680310 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x25, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x25, 4) | inferred |
| 102 | 0x680310 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x25, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x25, 4) | inferred |
| 103 | 0x680310 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x25, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x25, 4) | inferred |
| 104 | 0x680310 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x25, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x25, 4) | inferred |
| 105 | 0x680310 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x25, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x25, 4) | inferred |
| 106 | 0x680310 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x25, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x25, 4) | inferred |
| 107 | 0x680318 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 108 | 0x680318 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x28, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x28, 4) | inferred |
| 109 | 0x680318 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x28, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x28, 4) | inferred |
| 110 | 0x680318 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x28, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x28, 4) | inferred |
| 111 | 0x680318 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x28, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x28, 4) | inferred |
| 112 | 0x680318 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x28, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x28, 4) | inferred |
| 113 | 0x680318 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x28, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x28, 4) | inferred |
| 114 | 0x680318 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x28, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x28, 4) | inferred |
| 115 | 0x680318 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x28, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x28, 4) | inferred |
| 116 | 0x680318 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x28, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x28, 4) | inferred |
| 117 | 0x680318 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x28, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x28, 4) | inferred |
| 118 | 0x680318 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x28, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x28, 4) | inferred |
| 119 | 0x680318 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x28, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x28, 4) | inferred |
| 120 | 0x680318 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x28, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x28, 4) | inferred |
| 121 | 0x680318 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x28, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x28, 4) | inferred |
| 122 | 0x680318 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x28, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x28, 4) | inferred |
| 123 | 0x680318 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x28, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x28, 4) | inferred |
| 124 | 0x680318 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x28, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x28, 4) | inferred |
| 125 | 0x680318 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x28, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x28, 4) | inferred |
| 126 | 0x680318 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x28, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x28, 4) | inferred |
| 127 | 0x680318 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x28, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x28, 4) | inferred |
| 128 | 0x680318 | (unique, 0x10000206, 8) = copy((ram, 0xd88754, 8)) | (unique, 0x10000206, 8) | (ram, 0xd88754, 8) | inferred |
| 129 | 0x680328 | *((unique, 0x10000166, 8)) = (ram, 0xd8875c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (ram, 0xd8875c, 8) | exact |
| 130 | 0x680328 | *((register, 0x4000, 8)) = (unique, 0x10000206, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000206, 8) | exact |
| 131 | 0x680328 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x12d, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x12d, 4) | inferred |
| 132 | 0x680328 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x12e, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x12e, 4) | inferred |
| 133 | 0x680328 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x12d, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x12d, 4) | inferred |
| 134 | 0x680328 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x12e, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x12e, 4) | inferred |
| 135 | 0x680328 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x12d, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x12d, 4) | inferred |
| 136 | 0x680328 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x12e, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x12e, 4) | inferred |
| 137 | 0x680328 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x12d, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x12d, 4) | inferred |
| 138 | 0x680328 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x12e, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x12e, 4) | inferred |
| 139 | 0x680328 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x12d, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x12d, 4) | inferred |
| 140 | 0x680328 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x12e, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x12e, 4) | inferred |
| 141 | 0x680328 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x12d, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x12d, 4) | inferred |
| 142 | 0x680328 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x12e, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x12e, 4) | inferred |
| 143 | 0x680328 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x12d, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x12d, 4) | inferred |
| 144 | 0x680328 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x12e, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x12e, 4) | inferred |
| 145 | 0x680328 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x12d, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x12d, 4) | inferred |
| 146 | 0x680328 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x12e, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x12e, 4) | inferred |
| 147 | 0x680328 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x12d, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x12d, 4) | inferred |
| 148 | 0x680328 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x12e, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x12e, 4) | inferred |
| 149 | 0x680328 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x12d, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x12d, 4) | inferred |
| 150 | 0x680328 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x12e, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x12e, 4) | inferred |
| 151 | 0x680328 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x12d, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x12d, 4) | inferred |
| 152 | 0x680328 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x12e, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x12e, 4) | inferred |
| 153 | 0x680328 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x12d, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x12d, 4) | inferred |
| 154 | 0x680328 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x12e, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x12e, 4) | inferred |
| 155 | 0x680328 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x12d, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x12d, 4) | inferred |
| 156 | 0x680328 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x12e, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x12e, 4) | inferred |
| 157 | 0x680328 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x12d, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x12d, 4) | inferred |
| 158 | 0x680328 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x12e, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x12e, 4) | inferred |
| 159 | 0x680328 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x12d, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x12d, 4) | inferred |
| 160 | 0x680328 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x12e, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x12e, 4) | inferred |
| 161 | 0x680328 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x12d, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x12d, 4) | inferred |
| 162 | 0x680328 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x12e, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x12e, 4) | inferred |
| 163 | 0x680328 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x12d, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x12d, 4) | inferred |
| 164 | 0x680328 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x12e, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x12e, 4) | inferred |
| 165 | 0x680328 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x12d, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x12d, 4) | inferred |
| 166 | 0x680328 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x12e, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x12e, 4) | inferred |
| 167 | 0x680328 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x12d, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x12d, 4) | inferred |
| 168 | 0x680328 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x12e, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x12e, 4) | inferred |
| 169 | 0x680328 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x12d, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x12d, 4) | inferred |
| 170 | 0x680328 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x12e, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x12e, 4) | inferred |
| 171 | 0x680328 | (unique, 0x10000166, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 172 | 0x68032c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 173 | 0x68032c | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x32, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x32, 4) | inferred |
| 174 | 0x68032c | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x32, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x32, 4) | inferred |
| 175 | 0x68032c | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x32, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x32, 4) | inferred |
| 176 | 0x68032c | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x32, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x32, 4) | inferred |
| 177 | 0x68032c | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x32, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x32, 4) | inferred |
| 178 | 0x68032c | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x32, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x32, 4) | inferred |
| 179 | 0x68032c | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x32, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x32, 4) | inferred |
| 180 | 0x68032c | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x32, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x32, 4) | inferred |
| 181 | 0x68032c | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x32, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x32, 4) | inferred |
| 182 | 0x68032c | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x32, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x32, 4) | inferred |
| 183 | 0x68032c | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x32, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x32, 4) | inferred |
| 184 | 0x68032c | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x32, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x32, 4) | inferred |
| 185 | 0x68032c | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x32, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x32, 4) | inferred |
| 186 | 0x68032c | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x32, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x32, 4) | inferred |
| 187 | 0x68032c | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x32, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x32, 4) | inferred |
| 188 | 0x68032c | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x32, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x32, 4) | inferred |
| 189 | 0x68032c | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x32, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x32, 4) | inferred |
| 190 | 0x68032c | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x32, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x32, 4) | inferred |
| 191 | 0x68032c | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x32, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x32, 4) | inferred |
| 192 | 0x68032c | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x32, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x32, 4) | inferred |
| 193 | 0x680334 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x680334 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x35, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x35, 4) | inferred |
| 195 | 0x680334 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x35, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x35, 4) | inferred |
| 196 | 0x680334 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x35, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x35, 4) | inferred |
| 197 | 0x680334 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x35, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x35, 4) | inferred |
| 198 | 0x680334 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x35, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x35, 4) | inferred |
| 199 | 0x680334 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x35, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x35, 4) | inferred |
| 200 | 0x680334 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x35, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x35, 4) | inferred |
| 201 | 0x680334 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x35, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x35, 4) | inferred |
| 202 | 0x680334 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x35, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x35, 4) | inferred |
| 203 | 0x680334 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x35, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x35, 4) | inferred |
| 204 | 0x680334 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x35, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x35, 4) | inferred |
| 205 | 0x680334 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x35, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x35, 4) | inferred |
| 206 | 0x680334 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x35, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x35, 4) | inferred |
| 207 | 0x680334 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x35, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x35, 4) | inferred |
| 208 | 0x680334 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x35, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x35, 4) | inferred |
| 209 | 0x680334 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x35, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x35, 4) | inferred |
| 210 | 0x680334 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x35, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x35, 4) | inferred |
| 211 | 0x680334 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x35, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x35, 4) | inferred |
| 212 | 0x680334 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x35, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x35, 4) | inferred |
| 213 | 0x680334 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x35, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x35, 4) | inferred |
| 214 | 0x68033c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 215 | 0x68033c | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x38, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x38, 4) | inferred |
| 216 | 0x68033c | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x38, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x38, 4) | inferred |
| 217 | 0x68033c | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x38, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x38, 4) | inferred |
| 218 | 0x68033c | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x38, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x38, 4) | inferred |
| 219 | 0x68033c | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x38, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x38, 4) | inferred |
| 220 | 0x68033c | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x38, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x38, 4) | inferred |
| 221 | 0x68033c | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x38, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x38, 4) | inferred |
| 222 | 0x68033c | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x38, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x38, 4) | inferred |
| 223 | 0x68033c | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x38, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x38, 4) | inferred |
| 224 | 0x68033c | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x38, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x38, 4) | inferred |
| 225 | 0x68033c | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x38, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x38, 4) | inferred |
| 226 | 0x68033c | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x38, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x38, 4) | inferred |
| 227 | 0x68033c | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x38, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x38, 4) | inferred |
| 228 | 0x68033c | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x38, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x38, 4) | inferred |
| 229 | 0x68033c | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x38, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x38, 4) | inferred |
| 230 | 0x68033c | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x38, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x38, 4) | inferred |
| 231 | 0x68033c | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x38, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x38, 4) | inferred |
| 232 | 0x68033c | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x38, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x38, 4) | inferred |
| 233 | 0x68033c | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x38, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x38, 4) | inferred |
| 234 | 0x68033c | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x38, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x38, 4) | inferred |
| 235 | 0x68033c | (unique, 0x1000020e, 8) = copy((ram, 0xd88764, 8)) | (unique, 0x1000020e, 8) | (ram, 0xd88764, 8) | inferred |
| 236 | 0x68034c | *((unique, 0x1000016e, 8)) = (ram, 0xd8876c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (ram, 0xd8876c, 8) | exact |
| 237 | 0x68034c | *((register, 0x4000, 8)) = (unique, 0x1000020e, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000020e, 8) | exact |
| 238 | 0x68034c | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x130, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x130, 4) | inferred |
| 239 | 0x68034c | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x131, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x131, 4) | inferred |
| 240 | 0x68034c | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x130, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x130, 4) | inferred |
| 241 | 0x68034c | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x131, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x131, 4) | inferred |
| 242 | 0x68034c | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x130, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x130, 4) | inferred |
| 243 | 0x68034c | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x131, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x131, 4) | inferred |
| 244 | 0x68034c | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x130, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x130, 4) | inferred |
| 245 | 0x68034c | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x131, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x131, 4) | inferred |
| 246 | 0x68034c | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x130, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x130, 4) | inferred |
| 247 | 0x68034c | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x131, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x131, 4) | inferred |
| 248 | 0x68034c | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x130, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x130, 4) | inferred |
| 249 | 0x68034c | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x131, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x131, 4) | inferred |
| 250 | 0x68034c | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x130, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x130, 4) | inferred |
| 251 | 0x68034c | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x131, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x131, 4) | inferred |
| 252 | 0x68034c | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x130, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x130, 4) | inferred |
| 253 | 0x68034c | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x131, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x131, 4) | inferred |
| 254 | 0x68034c | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x130, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x130, 4) | inferred |
| 255 | 0x68034c | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x131, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x131, 4) | inferred |
| 256 | 0x68034c | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x130, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x130, 4) | inferred |
| 257 | 0x68034c | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x131, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x131, 4) | inferred |
| 258 | 0x68034c | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x130, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x130, 4) | inferred |
| 259 | 0x68034c | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x131, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x131, 4) | inferred |
| 260 | 0x68034c | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x130, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x130, 4) | inferred |
| 261 | 0x68034c | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x131, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x131, 4) | inferred |
| 262 | 0x68034c | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x130, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x130, 4) | inferred |
| 263 | 0x68034c | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x131, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x131, 4) | inferred |
| 264 | 0x68034c | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x130, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x130, 4) | inferred |
| 265 | 0x68034c | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x131, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x131, 4) | inferred |
| 266 | 0x68034c | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x130, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x130, 4) | inferred |
| 267 | 0x68034c | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x131, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x131, 4) | inferred |
| 268 | 0x68034c | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x130, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x130, 4) | inferred |
| 269 | 0x68034c | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x131, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x131, 4) | inferred |
| 270 | 0x68034c | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x130, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x130, 4) | inferred |
| 271 | 0x68034c | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x131, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x131, 4) | inferred |
| 272 | 0x68034c | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x130, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x130, 4) | inferred |
| 273 | 0x68034c | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x131, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x131, 4) | inferred |
| 274 | 0x68034c | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x130, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x130, 4) | inferred |
| 275 | 0x68034c | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x131, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x131, 4) | inferred |
| 276 | 0x68034c | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x130, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x130, 4) | inferred |
| 277 | 0x68034c | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x131, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x131, 4) | inferred |
| 278 | 0x68034c | (unique, 0x1000016e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 279 | 0x680350 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 280 | 0x680350 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x42, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x42, 4) | inferred |
| 281 | 0x680350 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x42, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x42, 4) | inferred |
| 282 | 0x680350 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x42, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x42, 4) | inferred |
| 283 | 0x680350 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x42, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x42, 4) | inferred |
| 284 | 0x680350 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x42, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x42, 4) | inferred |
| 285 | 0x680350 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x42, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x42, 4) | inferred |
| 286 | 0x680350 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x42, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x42, 4) | inferred |
| 287 | 0x680350 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x42, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x42, 4) | inferred |
| 288 | 0x680350 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x42, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x42, 4) | inferred |
| 289 | 0x680350 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x42, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x42, 4) | inferred |
| 290 | 0x680350 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x42, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x42, 4) | inferred |
| 291 | 0x680350 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x42, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x42, 4) | inferred |
| 292 | 0x680350 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x42, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x42, 4) | inferred |
| 293 | 0x680350 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x42, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x42, 4) | inferred |
| 294 | 0x680350 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x42, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x42, 4) | inferred |
| 295 | 0x680350 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x42, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x42, 4) | inferred |
| 296 | 0x680350 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x42, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x42, 4) | inferred |
| 297 | 0x680350 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x42, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x42, 4) | inferred |
| 298 | 0x680350 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x42, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x42, 4) | inferred |
| 299 | 0x680350 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x42, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x42, 4) | inferred |
| 300 | 0x680358 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x680358 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x45, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x45, 4) | inferred |
| 302 | 0x680358 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x45, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x45, 4) | inferred |
| 303 | 0x680358 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x45, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x45, 4) | inferred |
| 304 | 0x680358 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x45, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x45, 4) | inferred |
| 305 | 0x680358 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x45, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x45, 4) | inferred |
| 306 | 0x680358 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x45, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x45, 4) | inferred |
| 307 | 0x680358 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x45, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x45, 4) | inferred |
| 308 | 0x680358 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x45, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x45, 4) | inferred |
| 309 | 0x680358 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x45, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x45, 4) | inferred |
| 310 | 0x680358 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x45, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x45, 4) | inferred |
| 311 | 0x680358 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x45, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x45, 4) | inferred |
| 312 | 0x680358 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x45, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x45, 4) | inferred |
| 313 | 0x680358 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x45, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x45, 4) | inferred |
| 314 | 0x680358 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x45, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x45, 4) | inferred |
| 315 | 0x680358 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x45, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x45, 4) | inferred |
| 316 | 0x680358 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x45, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x45, 4) | inferred |
| 317 | 0x680358 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x45, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x45, 4) | inferred |
| 318 | 0x680358 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x45, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x45, 4) | inferred |
| 319 | 0x680358 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x45, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x45, 4) | inferred |
| 320 | 0x680358 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x45, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x45, 4) | inferred |
| 321 | 0x680360 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 322 | 0x680360 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x48, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x48, 4) | inferred |
| 323 | 0x680360 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x48, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x48, 4) | inferred |
| 324 | 0x680360 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x48, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x48, 4) | inferred |
| 325 | 0x680360 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x48, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x48, 4) | inferred |
| 326 | 0x680360 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x48, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x48, 4) | inferred |
| 327 | 0x680360 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x48, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x48, 4) | inferred |
| 328 | 0x680360 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x48, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x48, 4) | inferred |
| 329 | 0x680360 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x48, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x48, 4) | inferred |
| 330 | 0x680360 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x48, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x48, 4) | inferred |
| 331 | 0x680360 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x48, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x48, 4) | inferred |
| 332 | 0x680360 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x48, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x48, 4) | inferred |
| 333 | 0x680360 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x48, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x48, 4) | inferred |
| 334 | 0x680360 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x48, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x48, 4) | inferred |
| 335 | 0x680360 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x48, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x48, 4) | inferred |
| 336 | 0x680360 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x48, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x48, 4) | inferred |
| 337 | 0x680360 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x48, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x48, 4) | inferred |
| 338 | 0x680360 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x48, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x48, 4) | inferred |
| 339 | 0x680360 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x48, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x48, 4) | inferred |
| 340 | 0x680360 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x48, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x48, 4) | inferred |
| 341 | 0x680360 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x48, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x48, 4) | inferred |
| 342 | 0x680360 | (unique, 0x10000216, 8) = copy((ram, 0xd88774, 8)) | (unique, 0x10000216, 8) | (ram, 0xd88774, 8) | inferred |
| 343 | 0x680370 | *((unique, 0x10000176, 8)) = (ram, 0xd8877c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (ram, 0xd8877c, 8) | exact |
| 344 | 0x680370 | *((register, 0x4000, 8)) = (unique, 0x10000216, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000216, 8) | exact |
| 345 | 0x680370 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x133, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x133, 4) | inferred |
| 346 | 0x680370 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x134, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x134, 4) | inferred |
| 347 | 0x680370 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x133, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x133, 4) | inferred |
| 348 | 0x680370 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x134, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x134, 4) | inferred |
| 349 | 0x680370 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x133, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x133, 4) | inferred |
| 350 | 0x680370 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x134, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x134, 4) | inferred |
| 351 | 0x680370 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x133, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x133, 4) | inferred |
| 352 | 0x680370 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x134, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x134, 4) | inferred |
| 353 | 0x680370 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x133, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x133, 4) | inferred |
| 354 | 0x680370 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x134, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x134, 4) | inferred |
| 355 | 0x680370 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x133, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x133, 4) | inferred |
| 356 | 0x680370 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x134, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x134, 4) | inferred |
| 357 | 0x680370 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x133, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x133, 4) | inferred |
| 358 | 0x680370 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x134, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x134, 4) | inferred |
| 359 | 0x680370 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x133, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x133, 4) | inferred |
| 360 | 0x680370 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x134, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x134, 4) | inferred |
| 361 | 0x680370 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x133, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x133, 4) | inferred |
| 362 | 0x680370 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x134, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x134, 4) | inferred |
| 363 | 0x680370 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x133, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x133, 4) | inferred |
| 364 | 0x680370 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x134, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x134, 4) | inferred |
| 365 | 0x680370 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x133, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x133, 4) | inferred |
| 366 | 0x680370 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x134, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x134, 4) | inferred |
| 367 | 0x680370 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x133, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x133, 4) | inferred |
| 368 | 0x680370 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x134, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x134, 4) | inferred |
| 369 | 0x680370 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x133, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x133, 4) | inferred |
| 370 | 0x680370 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x134, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x134, 4) | inferred |
| 371 | 0x680370 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x133, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x133, 4) | inferred |
| 372 | 0x680370 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x134, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x134, 4) | inferred |
| 373 | 0x680370 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x133, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x133, 4) | inferred |
| 374 | 0x680370 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x134, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x134, 4) | inferred |
| 375 | 0x680370 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x133, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x133, 4) | inferred |
| 376 | 0x680370 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x134, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x134, 4) | inferred |
| 377 | 0x680370 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x133, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x133, 4) | inferred |
| 378 | 0x680370 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x134, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x134, 4) | inferred |
| 379 | 0x680370 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x133, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x133, 4) | inferred |
| 380 | 0x680370 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x134, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x134, 4) | inferred |
| 381 | 0x680370 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x133, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x133, 4) | inferred |
| 382 | 0x680370 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x134, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x134, 4) | inferred |
| 383 | 0x680370 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x133, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x133, 4) | inferred |
| 384 | 0x680370 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x134, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x134, 4) | inferred |
| 385 | 0x680370 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 386 | 0x680374 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 387 | 0x680374 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x52, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x52, 4) | inferred |
| 388 | 0x680374 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x52, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x52, 4) | inferred |
| 389 | 0x680374 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x52, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x52, 4) | inferred |
| 390 | 0x680374 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x52, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x52, 4) | inferred |
| 391 | 0x680374 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x52, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x52, 4) | inferred |
| 392 | 0x680374 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x52, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x52, 4) | inferred |
| 393 | 0x680374 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x52, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x52, 4) | inferred |
| 394 | 0x680374 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x52, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x52, 4) | inferred |
| 395 | 0x680374 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x52, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x52, 4) | inferred |
| 396 | 0x680374 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x52, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x52, 4) | inferred |
| 397 | 0x680374 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x52, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x52, 4) | inferred |
| 398 | 0x680374 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x52, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x52, 4) | inferred |
| 399 | 0x680374 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x52, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x52, 4) | inferred |
| 400 | 0x680374 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x52, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x52, 4) | inferred |
| 401 | 0x680374 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x52, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x52, 4) | inferred |
| 402 | 0x680374 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x52, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x52, 4) | inferred |
| 403 | 0x680374 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x52, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x52, 4) | inferred |
| 404 | 0x680374 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x52, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x52, 4) | inferred |
| 405 | 0x680374 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x52, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x52, 4) | inferred |
| 406 | 0x680374 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x52, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x52, 4) | inferred |
| 407 | 0x68037c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 408 | 0x68037c | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x55, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x55, 4) | inferred |
| 409 | 0x68037c | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x55, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x55, 4) | inferred |
| 410 | 0x68037c | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x55, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x55, 4) | inferred |
| 411 | 0x68037c | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x55, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x55, 4) | inferred |
| 412 | 0x68037c | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x55, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x55, 4) | inferred |
| 413 | 0x68037c | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x55, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x55, 4) | inferred |
| 414 | 0x68037c | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x55, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x55, 4) | inferred |
| 415 | 0x68037c | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x55, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x55, 4) | inferred |
| 416 | 0x68037c | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x55, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x55, 4) | inferred |
| 417 | 0x68037c | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x55, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x55, 4) | inferred |
| 418 | 0x68037c | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x55, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x55, 4) | inferred |
| 419 | 0x68037c | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x55, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x55, 4) | inferred |
| 420 | 0x68037c | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x55, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x55, 4) | inferred |
| 421 | 0x68037c | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x55, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x55, 4) | inferred |
| 422 | 0x68037c | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x55, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x55, 4) | inferred |
| 423 | 0x68037c | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x55, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x55, 4) | inferred |
| 424 | 0x68037c | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x55, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x55, 4) | inferred |
| 425 | 0x68037c | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x55, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x55, 4) | inferred |
| 426 | 0x68037c | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x55, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x55, 4) | inferred |
| 427 | 0x68037c | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x55, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x55, 4) | inferred |
| 428 | 0x680384 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 429 | 0x680384 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x58, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x58, 4) | inferred |
| 430 | 0x680384 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x58, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x58, 4) | inferred |
| 431 | 0x680384 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x58, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x58, 4) | inferred |
| 432 | 0x680384 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x58, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x58, 4) | inferred |
| 433 | 0x680384 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x58, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x58, 4) | inferred |
| 434 | 0x680384 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x58, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x58, 4) | inferred |
| 435 | 0x680384 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x58, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x58, 4) | inferred |
| 436 | 0x680384 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x58, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x58, 4) | inferred |
| 437 | 0x680384 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x58, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x58, 4) | inferred |
| 438 | 0x680384 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x58, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x58, 4) | inferred |
| 439 | 0x680384 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x58, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x58, 4) | inferred |
| 440 | 0x680384 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x58, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x58, 4) | inferred |
| 441 | 0x680384 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x58, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x58, 4) | inferred |
| 442 | 0x680384 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x58, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x58, 4) | inferred |
| 443 | 0x680384 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x58, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x58, 4) | inferred |
| 444 | 0x680384 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x58, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x58, 4) | inferred |
| 445 | 0x680384 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x58, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x58, 4) | inferred |
| 446 | 0x680384 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x58, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x58, 4) | inferred |
| 447 | 0x680384 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x58, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x58, 4) | inferred |
| 448 | 0x680384 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x58, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x58, 4) | inferred |
| 449 | 0x680384 | (unique, 0x1000021e, 8) = copy((ram, 0xd88784, 8)) | (unique, 0x1000021e, 8) | (ram, 0xd88784, 8) | inferred |
| 450 | 0x680394 | *((unique, 0x1000017e, 8)) = (ram, 0xd8878c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (ram, 0xd8878c, 8) | exact |
| 451 | 0x680394 | *((register, 0x4000, 8)) = (unique, 0x1000021e, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 8) | exact |
| 452 | 0x680394 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x136, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x136, 4) | inferred |
| 453 | 0x680394 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x137, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x137, 4) | inferred |
| 454 | 0x680394 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x136, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x136, 4) | inferred |
| 455 | 0x680394 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x137, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x137, 4) | inferred |
| 456 | 0x680394 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x136, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x136, 4) | inferred |
| 457 | 0x680394 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x137, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x137, 4) | inferred |
| 458 | 0x680394 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x136, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x136, 4) | inferred |
| 459 | 0x680394 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x137, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x137, 4) | inferred |
| 460 | 0x680394 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x136, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x136, 4) | inferred |
| 461 | 0x680394 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x137, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x137, 4) | inferred |
| 462 | 0x680394 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x136, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x136, 4) | inferred |
| 463 | 0x680394 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x137, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x137, 4) | inferred |
| 464 | 0x680394 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x136, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x136, 4) | inferred |
| 465 | 0x680394 | (ram, 0xd88774, 8) = indirect((ram, 0xd88774, 8), (const, 0x137, 4)) | (ram, 0xd88774, 8) | (ram, 0xd88774, 8), (const, 0x137, 4) | inferred |
| 466 | 0x680394 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x136, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x136, 4) | inferred |
| 467 | 0x680394 | (ram, 0xd8877c, 8) = indirect((ram, 0xd8877c, 8), (const, 0x137, 4)) | (ram, 0xd8877c, 8) | (ram, 0xd8877c, 8), (const, 0x137, 4) | inferred |
| 468 | 0x680394 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x136, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x136, 4) | inferred |
| 469 | 0x680394 | (ram, 0xd88784, 8) = indirect((ram, 0xd88784, 8), (const, 0x137, 4)) | (ram, 0xd88784, 8) | (ram, 0xd88784, 8), (const, 0x137, 4) | inferred |
| 470 | 0x680394 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x136, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x136, 4) | inferred |
| 471 | 0x680394 | (ram, 0xd8878c, 8) = indirect((ram, 0xd8878c, 8), (const, 0x137, 4)) | (ram, 0xd8878c, 8) | (ram, 0xd8878c, 8), (const, 0x137, 4) | inferred |
| 472 | 0x680394 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x136, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x136, 4) | inferred |
| 473 | 0x680394 | (ram, 0xd88794, 8) = indirect((ram, 0xd88794, 8), (const, 0x137, 4)) | (ram, 0xd88794, 8) | (ram, 0xd88794, 8), (const, 0x137, 4) | inferred |
| 474 | 0x680394 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x136, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x136, 4) | inferred |
| 475 | 0x680394 | (ram, 0xd8879c, 8) = indirect((ram, 0xd8879c, 8), (const, 0x137, 4)) | (ram, 0xd8879c, 8) | (ram, 0xd8879c, 8), (const, 0x137, 4) | inferred |
| 476 | 0x680394 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x136, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x136, 4) | inferred |
| 477 | 0x680394 | (ram, 0xd887a4, 8) = indirect((ram, 0xd887a4, 8), (const, 0x137, 4)) | (ram, 0xd887a4, 8) | (ram, 0xd887a4, 8), (const, 0x137, 4) | inferred |
| 478 | 0x680394 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x136, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x136, 4) | inferred |
| 479 | 0x680394 | (ram, 0xd887ac, 8) = indirect((ram, 0xd887ac, 8), (const, 0x137, 4)) | (ram, 0xd887ac, 8) | (ram, 0xd887ac, 8), (const, 0x137, 4) | inferred |
| 480 | 0x680394 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x136, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x136, 4) | inferred |
| 481 | 0x680394 | (ram, 0xd887b4, 8) = indirect((ram, 0xd887b4, 8), (const, 0x137, 4)) | (ram, 0xd887b4, 8) | (ram, 0xd887b4, 8), (const, 0x137, 4) | inferred |
| 482 | 0x680394 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x136, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x136, 4) | inferred |
| 483 | 0x680394 | (ram, 0xd887bc, 8) = indirect((ram, 0xd887bc, 8), (const, 0x137, 4)) | (ram, 0xd887bc, 8) | (ram, 0xd887bc, 8), (const, 0x137, 4) | inferred |
| 484 | 0x680394 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x136, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x136, 4) | inferred |
| 485 | 0x680394 | (ram, 0xd887c4, 8) = indirect((ram, 0xd887c4, 8), (const, 0x137, 4)) | (ram, 0xd887c4, 8) | (ram, 0xd887c4, 8), (const, 0x137, 4) | inferred |
| 486 | 0x680394 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x136, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x136, 4) | inferred |
| 487 | 0x680394 | (ram, 0xd887cc, 8) = indirect((ram, 0xd887cc, 8), (const, 0x137, 4)) | (ram, 0xd887cc, 8) | (ram, 0xd887cc, 8), (const, 0x137, 4) | inferred |
| 488 | 0x680394 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x136, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x136, 4) | inferred |
| 489 | 0x680394 | (ram, 0xd887d4, 8) = indirect((ram, 0xd887d4, 8), (const, 0x137, 4)) | (ram, 0xd887d4, 8) | (ram, 0xd887d4, 8), (const, 0x137, 4) | inferred |
| 490 | 0x680394 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x136, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x136, 4) | inferred |
| 491 | 0x680394 | (ram, 0xd887dc, 8) = indirect((ram, 0xd887dc, 8), (const, 0x137, 4)) | (ram, 0xd887dc, 8) | (ram, 0xd887dc, 8), (const, 0x137, 4) | inferred |
| 492 | 0x680394 | (unique, 0x1000017e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 493 | 0x680398 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 494 | 0x680398 | (ram, 0xd88744, 8) = indirect((ram, 0xd88744, 8), (const, 0x62, 4)) | (ram, 0xd88744, 8) | (ram, 0xd88744, 8), (const, 0x62, 4) | inferred |
| 495 | 0x680398 | (ram, 0xd8874c, 8) = indirect((ram, 0xd8874c, 8), (const, 0x62, 4)) | (ram, 0xd8874c, 8) | (ram, 0xd8874c, 8), (const, 0x62, 4) | inferred |
| 496 | 0x680398 | (ram, 0xd88754, 8) = indirect((ram, 0xd88754, 8), (const, 0x62, 4)) | (ram, 0xd88754, 8) | (ram, 0xd88754, 8), (const, 0x62, 4) | inferred |
| 497 | 0x680398 | (ram, 0xd8875c, 8) = indirect((ram, 0xd8875c, 8), (const, 0x62, 4)) | (ram, 0xd8875c, 8) | (ram, 0xd8875c, 8), (const, 0x62, 4) | inferred |
| 498 | 0x680398 | (ram, 0xd88764, 8) = indirect((ram, 0xd88764, 8), (const, 0x62, 4)) | (ram, 0xd88764, 8) | (ram, 0xd88764, 8), (const, 0x62, 4) | inferred |
| 499 | 0x680398 | (ram, 0xd8876c, 8) = indirect((ram, 0xd8876c, 8), (const, 0x62, 4)) | (ram, 0xd8876c, 8) | (ram, 0xd8876c, 8), (const, 0x62, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6802dc\n0x680464"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6802dc | 0x680464 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6802dc\n0x680467"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6802dc | 0x680467 | 99 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CGangs` | `0x31d220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6802ec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680308` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680310` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680318` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68032c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680334` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68033c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680350` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680358` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680360` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680374` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68037c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680384` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680398` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6803a0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6803a8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6803bc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6803c4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6803cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6803e0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6803e8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6803f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680404` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68040c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680414` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680428` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680430` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680438` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68044c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680454` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9c0` | — | — | DATA | No | Yes |
| `0x31d22c` | CGangs::Save | CGangs | COMPUTED_CALL | Yes | Yes |
| `0x87c1e8` | — | — | INDIRECTION | No | Yes |
| `0x8dfb10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGangs::Save | CGangs | WRITE | Yes | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

