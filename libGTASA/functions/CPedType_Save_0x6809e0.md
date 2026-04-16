# Function: `Save`

> **Qualified Name:** `CPedType::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6809e0` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x6809e0` .. `0x680b1f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3960
DWARF DIE: cf756a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6809e0
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint32 * | uint32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* savegame_overlay.cpp:3960
   DWARF DIE: cf756a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedType::Save(void)

{
  uint32 uVar1;
  uint32 *puVar2;
  long lVar3;
  
                    /* Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: UInt32 loop2@[???]
                       Unresolved local var: uint32 acquaintances@[???] */
  lVar3 = 0;
  do {
    uVar1 = CAcquaintance::GetAcquaintances
                      ((CAcquaintance *)
                       ((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar3),0);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    puVar2 = malloc(4);
    *puVar2 = uVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
    free(puVar2);
    uVar1 = CAcquaintance::GetAcquaintances
                      ((CAcquaintance *)
                       ((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar3),1);
    puVar2 = malloc(4);
    *puVar2 = uVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
    free(puVar2);
    uVar1 = CAcquaintance::GetAcquaintances
                      ((CAcquaintance *)
                       ((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar3),2);
    puVar2 = malloc(4);
    *puVar2 = uVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
    free(puVar2);
    uVar1 = CAcquaintance::GetAcquaintances
                      ((CAcquaintance *)
                       ((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar3),3);
    puVar2 = malloc(4);
    *puVar2 = uVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
    free(puVar2);
    uVar1 = CAcquaintance::GetAcquaintances
                      ((CAcquaintance *)
                       ((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar3),4);
    puVar2 = malloc(4);
    *puVar2 = uVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
    free(puVar2);
    lVar3 = lVar3 + 0x14;
  } while (lVar3 != 0x280);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6809f8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6809fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6809fc` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x680a04` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x680a04` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x680a04` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (register, 0x40a8, 8)` | Integer addition |
| 6 | `0x680a04` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 7 | `0x680a04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 8 | `0x680a08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x680a08` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x680a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 11 | `0x680a14` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x680a20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 13 | `0x680a20` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x680a24` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 15 | `0x680a24` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x680a2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x680a2c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x680a38` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x680a38` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x680a38` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (register, 0x40a8, 8)` | Integer addition |
| 21 | `0x680a38` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 22 | `0x680a38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 23 | `0x680a3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x1, 4)` | Direct function call |
| 24 | `0x680a3c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x680a48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 26 | `0x680a48` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x680a54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 28 | `0x680a54` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x680a58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x680a58` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x680a60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x680a60` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x680a6c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x680a6c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x680a6c` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (register, 0x40a8, 8)` | Integer addition |
| 36 | `0x680a6c` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 37 | `0x680a6c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 38 | `0x680a70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x2, 4)` | Direct function call |
| 39 | `0x680a70` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x680a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 41 | `0x680a7c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x680a88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 43 | `0x680a88` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x680a8c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 45 | `0x680a8c` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x680a94` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x680a94` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x680aa0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x680aa0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x680aa0` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (register, 0x40a8, 8)` | Integer addition |
| 51 | `0x680aa0` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 52 | `0x680aa0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 53 | `0x680aa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x3, 4)` | Direct function call |
| 54 | `0x680aa4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x680ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 56 | `0x680ab0` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x680abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 58 | `0x680abc` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x680ac0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x680ac0` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x680ac8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x680ac8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x680ad4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x680ad4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x680ad4` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (register, 0x40a8, 8)` | Integer addition |
| 66 | `0x680ad4` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 67 | `0x680ad4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 68 | `0x680ad8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 69 | `0x680ad8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x680ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 71 | `0x680ae4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x680af0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 73 | `0x680af0` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x680af4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 75 | `0x680af4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x680afc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x680afc` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x680b00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 79 | `0x680b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x280, 8)` | Integer inequality comparison (!=) |
| 80 | `0x680b08` | **CBRANCH** | `` | `(ram, 0x6809fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x680b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x680b1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x680b1c` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (register, 0x4000, 8) | ? | — | 45 | 54 | 9 |
| puVar2 | (register, 0x4000, 8) | ? | — | 70 | 79 | 9 |
| puVar2 | (register, 0x4000, 8) | ? | — | 95 | 104 | 9 |
| puVar2 | (register, 0x4000, 8) | ? | — | 122 | 131 | 9 |
| puVar2 | (register, 0x4000, 8) | ? | — | 147 | 156 | 9 |
| uVar1 | (register, 0x4000, 4) | ? | — | 41 | 49 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 66 | 74 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 91 | 99 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 118 | 126 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 143 | 151 | 8 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 160 | 560 | 400 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 160 | 747 | 587 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 28 | 560 | 532 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x6809fc | INT_ADD@0x680a04, INT_ADD@0x680a38, INT_ADD@0x680a6c, INT_ADD@0x680aa0, INT_ADD@0x680ad... |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6809e0 | — |
| block_1 | BlockNode | B1 | 0x6809fc | — |
| block_2 | BlockNode | B2 | 0x680b0c | — |
| stmt_0 | StmtNode | assignment | 0x6809f8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6809fc | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6809fc | 2 |
| expr_5 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x680a04 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bc, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x680a04 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x680a04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x680a04 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x680a04 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000164, 8) | — | — |
| stmt_16 | StmtNode | call | 0x680a08 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x680a08 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | call | 0x680a14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x680a14 | 11 |
| expr_23 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | store | 0x680a20 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x680a20 | 13 |
| expr_27 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | call | 0x680a24 | 14 |
| expr_29 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680a24 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | call | 0x680a2c | 16 |
| expr_33 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x680a2c | 17 |
| expr_35 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x680a38 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cc, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x680a38 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x680a38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x680a38 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x680a38 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000174, 8) | — | — |
| stmt_46 | StmtNode | call | 0x680a3c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x680a3c | 24 |
| expr_49 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | call | 0x680a48 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x680a48 | 26 |
| expr_53 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | store | 0x680a54 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x680a54 | 28 |
| expr_57 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | call | 0x680a58 | 29 |
| expr_59 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x680a58 | 30 |
| expr_61 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | call | 0x680a60 | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x680a60 | 32 |
| expr_65 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x680a6c | 33 |
| expr_67 | ExprNode | (unique, 0x100000dc, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x680a6c | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x680a6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x680a6c | 36 |
| expr_73 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x680a6c | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000184, 8) | — | — |
| stmt_76 | StmtNode | call | 0x680a70 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x680a70 | 39 |
| expr_79 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | call | 0x680a7c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x680a7c | 41 |
| expr_83 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | store | 0x680a88 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x680a88 | 43 |
| expr_87 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | call | 0x680a8c | 44 |
| expr_89 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x680a8c | 45 |
| expr_91 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | call | 0x680a94 | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x680a94 | 47 |
| expr_95 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x68, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x680aa0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ec, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x680aa0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x680aa0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x680aa0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x680aa0 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000194, 8) | — | — |
| stmt_106 | StmtNode | call | 0x680aa4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x680aa4 | 54 |
| expr_109 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | call | 0x680ab0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x680ab0 | 56 |
| expr_113 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | store | 0x680abc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x680abc | 58 |
| expr_117 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | call | 0x680ac0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x680ac0 | 60 |
| expr_121 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | call | 0x680ac8 | 61 |
| expr_123 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x680ac8 | 62 |
| expr_125 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x83, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x680ad4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fc, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x680ad4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x680ad4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x680ad4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x680ad4 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_136 | StmtNode | call | 0x680ad8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x680ad8 | 69 |
| expr_139 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x8f, 4) | — | — |
| stmt_140 | StmtNode | call | 0x680ae4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x680ae4 | 71 |
| expr_143 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | store | 0x680af0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x680af0 | 73 |
| expr_147 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x97, 4) | — | — |
| stmt_148 | StmtNode | call | 0x680af4 | 74 |
| expr_149 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x680af4 | 75 |
| expr_151 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | call | 0x680afc | 76 |
| expr_153 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x680afc | 77 |
| expr_155 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x9c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x680b00 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x680b04 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x280, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x680b08 | 80 |
| expr_161 | ExprNode | None (ram, 0x6809fc, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | return | 0x680b1c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x680b1c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x680b1c | 83 |
| expr_167 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6809f8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6809fc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6809fc | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 3 | 0x680a04 | (unique, 0x100000bc, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x680a04 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 5 | 0x680a04 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (register, 0x40a8, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (register, 0x40a8, 8) | exact |
| 6 | 0x680a04 | (unique, 0x1000015c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000010c, 8) | inferred |
| 7 | 0x680a04 | (unique, 0x24100, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x24100, 8) | (unique, 0x10000164, 8) | inferred |
| 8 | 0x680a08 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 9 | 0x680a08 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x29, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x29, 4) | inferred |
| 10 | 0x680a14 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 11 | 0x680a14 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x2d, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x680a20 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 13 | 0x680a20 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x31, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x31, 4) | inferred |
| 14 | 0x680a24 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 15 | 0x680a24 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x33, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x33, 4) | inferred |
| 16 | 0x680a2c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x680a2c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x36, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x36, 4) | inferred |
| 18 | 0x680a38 | (unique, 0x100000cc, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x680a38 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 20 | 0x680a38 | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (register, 0x40a8, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (register, 0x40a8, 8) | exact |
| 21 | 0x680a38 | (unique, 0x1000016c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000011c, 8) | inferred |
| 22 | 0x680a38 | (unique, 0x24100, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x24100, 8) | (unique, 0x10000174, 8) | inferred |
| 23 | 0x680a3c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x24100, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x1, 4) | inferred |
| 24 | 0x680a3c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x42, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x42, 4) | inferred |
| 25 | 0x680a48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 26 | 0x680a48 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x46, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x46, 4) | inferred |
| 27 | 0x680a54 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 28 | 0x680a54 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x4a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x680a58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 30 | 0x680a58 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x4c, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x680a60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x680a60 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x4f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x680a6c | (unique, 0x100000dc, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x680a6c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 35 | 0x680a6c | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (register, 0x40a8, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (register, 0x40a8, 8) | exact |
| 36 | 0x680a6c | (unique, 0x1000017c, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000012c, 8) | inferred |
| 37 | 0x680a6c | (unique, 0x24100, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x24100, 8) | (unique, 0x10000184, 8) | inferred |
| 38 | 0x680a70 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x24100, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x2, 4) | inferred |
| 39 | 0x680a70 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x5b, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x680a7c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 41 | 0x680a7c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x5f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x680a88 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 43 | 0x680a88 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x63, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x63, 4) | inferred |
| 44 | 0x680a8c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 45 | 0x680a8c | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x65, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x65, 4) | inferred |
| 46 | 0x680a94 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x680a94 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x68, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x68, 4) | inferred |
| 48 | 0x680aa0 | (unique, 0x100000ec, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x680aa0 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 50 | 0x680aa0 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (register, 0x40a8, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (register, 0x40a8, 8) | exact |
| 51 | 0x680aa0 | (unique, 0x1000018c, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000013c, 8) | inferred |
| 52 | 0x680aa0 | (unique, 0x24100, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x24100, 8) | (unique, 0x10000194, 8) | inferred |
| 53 | 0x680aa4 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x24100, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x3, 4) | inferred |
| 54 | 0x680aa4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x76, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x76, 4) | inferred |
| 55 | 0x680ab0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 56 | 0x680ab0 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x7a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x7a, 4) | inferred |
| 57 | 0x680abc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 58 | 0x680abc | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x7e, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x7e, 4) | inferred |
| 59 | 0x680ac0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 60 | 0x680ac0 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x80, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x80, 4) | inferred |
| 61 | 0x680ac8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x680ac8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x83, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x83, 4) | inferred |
| 63 | 0x680ad4 | (unique, 0x100000fc, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x680ad4 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 65 | 0x680ad4 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (register, 0x40a8, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (register, 0x40a8, 8) | exact |
| 66 | 0x680ad4 | (unique, 0x1000019c, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000014c, 8) | inferred |
| 67 | 0x680ad4 | (unique, 0x24100, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a4, 8) | inferred |
| 68 | 0x680ad8 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x24100, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 69 | 0x680ad8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x8f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x8f, 4) | inferred |
| 70 | 0x680ae4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 71 | 0x680ae4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x93, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x93, 4) | inferred |
| 72 | 0x680af0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 73 | 0x680af0 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x97, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x97, 4) | inferred |
| 74 | 0x680af4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 75 | 0x680af4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x99, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x99, 4) | inferred |
| 76 | 0x680afc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x680afc | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x9c, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x9c, 4) | inferred |
| 78 | 0x680b00 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 79 | 0x680b04 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x280, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x280, 8) | inferred |
| 80 | 0x680b08 | if ((register, 0x108, 1)) goto (ram, 0x6809fc, 1) |  | (ram, 0x6809fc, 1), (register, 0x108, 1) | inferred |
| 81 | 0x680b1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x680b1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x680b1c | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6809e0\n0x6809f8"]
    BB1["Block 1\n0x6809fc\n0x680b08"]
    BB2["Block 2\n0x680b0c\n0x680b1c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6809e0 | 0x6809f8 | 0 | 1 |
| 1 | 0x6809fc | 0x680b08 | 2 | 2 |
| 2 | 0x680b0c | 0x680b1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6809e0\n0x6809fb"]
    BB1["Block 1\n0x6809fc\n0x680b0b"]
    BB2["Block 2\n0x680b0c\n0x680b1f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6809e0 | 0x6809fb | 7 |
| 1 | 0x6809fc | 0x680b0b | 68 |
| 2 | 0x680b0c | 0x680b1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    GetAcquaintances_callee["GetAcquaintances"]
    Save -->|"call"| GetAcquaintances_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    GetAcquaintances_callee["GetAcquaintances"]
    Save -->|"call"| GetAcquaintances_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    GetAcquaintances_callee["GetAcquaintances"]
    Save -->|"call"| GetAcquaintances_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    GetAcquaintances_callee["GetAcquaintances"]
    Save -->|"call"| GetAcquaintances_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    GetAcquaintances_callee["GetAcquaintances"]
    Save -->|"call"| GetAcquaintances_callee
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
| `Save` | `CPedType` | `0x31a0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x680a08` | No | Yes | GetAcquaintances |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680a14` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680a24` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680a2c` | No | Yes | free |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x680a3c` | No | Yes | GetAcquaintances |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680a48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680a58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680a60` | No | Yes | free |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x680a70` | No | Yes | GetAcquaintances |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680a7c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680a8c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680a94` | No | Yes | free |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x680aa4` | No | Yes | GetAcquaintances |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680ab0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680ac0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680ac8` | No | Yes | free |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x680ad8` | No | Yes | GetAcquaintances |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680ae4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680af4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680afc` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e100` | — | — | DATA | No | Yes |
| `0x31a0ac` | CPedType::Save | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87c228` | — | — | INDIRECTION | No | Yes |
| `0x8dfc20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedType::Save | CPedType | WRITE | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

