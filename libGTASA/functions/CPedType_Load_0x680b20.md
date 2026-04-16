# Function: `Load`

> **Qualified Name:** `CPedType::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680b20` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x680b20` .. `0x680bfb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3978
DWARF DIE: cf75c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680b20
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: SetAcquaintances @ 0x31c0c0 | CAcquaintance
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* savegame_overlay.cpp:3978
   DWARF DIE: cf75c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedType::Load(void)

{
  long lVar1;
  uint32 local_24;
  
                    /* Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: UInt32 loop2@[???]
                       Unresolved local var: uint32 acquaintances@[???] */
  lVar1 = 0;
  do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
    CAcquaintance::SetAcquaintances
              ((CAcquaintance *)((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar1),0,
               local_24);
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
    CAcquaintance::SetAcquaintances
              ((CAcquaintance *)((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar1),1,
               local_24);
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
    CAcquaintance::SetAcquaintances
              ((CAcquaintance *)((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar1),2,
               local_24);
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
    CAcquaintance::SetAcquaintances
              ((CAcquaintance *)((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar1),3,
               local_24);
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
    CAcquaintance::SetAcquaintances
              ((CAcquaintance *)((long)(ms_apPedTypes->m_acquaintances).m_nAcquaintances + lVar1),4,
               local_24);
    lVar1 = lVar1 + 0x14;
  } while (lVar1 != 0x280);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680b38` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x680b3c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x680b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x680b3c` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x680b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x680b44` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 6 | `0x680b44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x680b44` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x680b54` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x680b54` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x680b54` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (register, 0x4098, 8)` | Integer addition |
| 11 | `0x680b54` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 12 | `0x680b54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 13 | `0x680b58` | **CALL** | `` | `(ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (stack, 0x...` | Direct function call |
| 14 | `0x680b58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x680b58` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x680b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x680b64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x680b64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x680b64` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x680b74` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x680b74` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x680b74` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (register, 0x4098, 8)` | Integer addition |
| 23 | `0x680b74` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 24 | `0x680b74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 25 | `0x680b78` | **CALL** | `` | `(ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x1, 4), (stack, 0x...` | Direct function call |
| 26 | `0x680b78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x680b78` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x680b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x680b84` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x680b84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x680b84` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x680b94` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x680b94` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x680b94` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (register, 0x4098, 8)` | Integer addition |
| 35 | `0x680b94` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 36 | `0x680b94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 37 | `0x680b98` | **CALL** | `` | `(ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x2, 4), (stack, 0x...` | Direct function call |
| 38 | `0x680b98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x680b98` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x680b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x680ba4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 42 | `0x680ba4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x680ba4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x680bb4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x680bb4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x680bb4` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (register, 0x4098, 8)` | Integer addition |
| 47 | `0x680bb4` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 48 | `0x680bb4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 49 | `0x680bb8` | **CALL** | `` | `(ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x3, 4), (stack, 0x...` | Direct function call |
| 50 | `0x680bb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x680bb8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x680bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x680bc4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x680bc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x680bc4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x680bd4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x680bd4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x680bd4` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (register, 0x4098, 8)` | Integer addition |
| 59 | `0x680bd4` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 60 | `0x680bd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 61 | `0x680bd8` | **CALL** | `` | `(ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x4, 4), (stack, 0x...` | Direct function call |
| 62 | `0x680bd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x680bd8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x680bdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Integer addition |
| 65 | `0x680be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x280, 8)` | Integer inequality comparison (!=) |
| 66 | `0x680be4` | **CBRANCH** | `` | `(ram, 0x680b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x680bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x680bf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x680bf8` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 155 | 405 | 250 |
| lVar1 | (register, 0x4098, 8) | ? | — | 155 | 507 | 352 |
| lVar1 | (register, 0x4098, 8) | ? | — | 23 | 405 | 382 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 426 | 426 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 416 | 426 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 49 | 417 | 368 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 417 | 418 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 74 | 419 | 345 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 419 | 420 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 99 | 421 | 322 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 421 | 422 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 126 | 423 | 297 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 423 | 424 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 151 | 425 | 274 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 425 | 426 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x680b3c | INT_ADD@0x680b54, INT_ADD@0x680b74, INT_ADD@0x680b94, INT_ADD@0x680bb4, INT_ADD@0x680bd... |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x680b3c | INDIRECT@0x680b44 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680b20 | — |
| block_1 | BlockNode | B1 | 0x680b3c | — |
| block_2 | BlockNode | B2 | 0x680be8 | — |
| stmt_0 | StmtNode | assignment | 0x680b38 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x680b3c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x680b3c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x680b3c | 3 |
| expr_7 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x680b3c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_10 | StmtNode | call | 0x680b44 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x680b44 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x680b44 | 7 |
| expr_15 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680b54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x680b54 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680b54 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x680b54 | 11 |
| expr_23 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x680b54 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_26 | StmtNode | call | 0x680b58 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (stack, 0xfff... | — | — |
| stmt_28 | StmtNode | assignment | 0x680b58 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680b58 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x680b5c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x680b64 | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x680b64 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x680b64 | 19 |
| expr_39 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x680b74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x680b74 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x680b74 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x680b74 | 23 |
| expr_47 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x680b74 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_50 | StmtNode | call | 0x680b78 | 25 |
| expr_51 | ExprNode | None (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x1, 4), (stack, 0xfff... | — | — |
| stmt_52 | StmtNode | assignment | 0x680b78 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x680b78 | 27 |
| expr_55 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x680b7c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_58 | StmtNode | call | 0x680b84 | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x680b84 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x680b84 | 31 |
| expr_63 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x680b94 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x680b94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x680b94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x680b94 | 35 |
| expr_71 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000102, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x680b94 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_74 | StmtNode | call | 0x680b98 | 37 |
| expr_75 | ExprNode | None (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x2, 4), (stack, 0xfff... | — | — |
| stmt_76 | StmtNode | assignment | 0x680b98 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x680b98 | 39 |
| expr_79 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680b9c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_82 | StmtNode | call | 0x680ba4 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x680ba4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x680ba4 | 43 |
| expr_87 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x680bb4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x680bb4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x680bb4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x680bb4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000112, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x680bb4 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_98 | StmtNode | call | 0x680bb8 | 49 |
| expr_99 | ExprNode | None (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x3, 4), (stack, 0xfff... | — | — |
| stmt_100 | StmtNode | assignment | 0x680bb8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x680bb8 | 51 |
| expr_103 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x680bbc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x680bc4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x680bc4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x680bc4 | 55 |
| expr_111 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x680bd4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 8) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x680bd4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x680bd4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (register, 0x4098, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x680bd4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000122, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x680bd4 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_122 | StmtNode | call | 0x680bd8 | 61 |
| expr_123 | ExprNode | None (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x4, 4), (stack, 0xfff... | — | — |
| stmt_124 | StmtNode | assignment | 0x680bd8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x97, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x680bd8 | 63 |
| expr_127 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x97, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x680bdc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x680be0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x280, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x680be4 | 66 |
| expr_133 | ExprNode | None (ram, 0x680b3c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | return | 0x680bf8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x680bf8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x680bf8 | 69 |
| expr_139 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680b38 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x680b3c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x680b3c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 3 | 0x680b3c | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 4 | 0x680b3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 5 | 0x680b44 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 6 | 0x680b44 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | inferred |
| 7 | 0x680b44 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x21, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x21, 4) | inferred |
| 8 | 0x680b54 | (unique, 0x10000072, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x680b54 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 10 | 0x680b54 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (register, 0x4098, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (register, 0x4098, 8) | exact |
| 11 | 0x680b54 | (unique, 0x10000132, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000e2, 8) | inferred |
| 12 | 0x680b54 | (unique, 0x24100, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013a, 8) | inferred |
| 13 | 0x680b58 | (ram, 0x31c0c0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (stack, ... | inferred |
| 14 | 0x680b58 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x31, 4) | inferred |
| 15 | 0x680b58 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x31, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x31, 4) | inferred |
| 16 | 0x680b5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x680b64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 18 | 0x680b64 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x680b64 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x3b, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x680b74 | (unique, 0x1000008a, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x680b74 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x680b74 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (register, 0x4098, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (register, 0x4098, 8) | exact |
| 23 | 0x680b74 | (unique, 0x10000142, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000f2, 8) | inferred |
| 24 | 0x680b74 | (unique, 0x24100, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014a, 8) | inferred |
| 25 | 0x680b78 | (ram, 0x31c0c0, 8)((unique, 0x24100, 8), (const, 0x1, 4), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x1, 4), (stack, ... | inferred |
| 26 | 0x680b78 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x680b78 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x4a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x680b7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 29 | 0x680b84 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x680b84 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x54, 4) | inferred |
| 31 | 0x680b84 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x54, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x54, 4) | inferred |
| 32 | 0x680b94 | (unique, 0x100000a2, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x680b94 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x680b94 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (register, 0x4098, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (register, 0x4098, 8) | exact |
| 35 | 0x680b94 | (unique, 0x10000152, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000102, 8) | inferred |
| 36 | 0x680b94 | (unique, 0x24100, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015a, 8) | inferred |
| 37 | 0x680b98 | (ram, 0x31c0c0, 8)((unique, 0x24100, 8), (const, 0x2, 4), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x2, 4), (stack, ... | inferred |
| 38 | 0x680b98 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x63, 4) | inferred |
| 39 | 0x680b98 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x63, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x63, 4) | inferred |
| 40 | 0x680b9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 41 | 0x680ba4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 42 | 0x680ba4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | inferred |
| 43 | 0x680ba4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x6d, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x6d, 4) | inferred |
| 44 | 0x680bb4 | (unique, 0x100000ba, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x680bb4 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 46 | 0x680bb4 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (register, 0x4098, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (register, 0x4098, 8) | exact |
| 47 | 0x680bb4 | (unique, 0x10000162, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000112, 8) | inferred |
| 48 | 0x680bb4 | (unique, 0x24100, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016a, 8) | inferred |
| 49 | 0x680bb8 | (ram, 0x31c0c0, 8)((unique, 0x24100, 8), (const, 0x3, 4), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x3, 4), (stack, ... | inferred |
| 50 | 0x680bb8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4) | inferred |
| 51 | 0x680bb8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x7e, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x7e, 4) | inferred |
| 52 | 0x680bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 53 | 0x680bc4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x680bc4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | inferred |
| 55 | 0x680bc4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x88, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x88, 4) | inferred |
| 56 | 0x680bd4 | (unique, 0x100000d2, 8) = ptrsub((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x680bd4 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x680bd4 | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (register, 0x4098, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (register, 0x4098, 8) | exact |
| 59 | 0x680bd4 | (unique, 0x10000172, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000122, 8) | inferred |
| 60 | 0x680bd4 | (unique, 0x24100, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017a, 8) | inferred |
| 61 | 0x680bd8 | (ram, 0x31c0c0, 8)((unique, 0x24100, 8), (const, 0x4, 4), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x31c0c0, 8), (unique, 0x24100, 8), (const, 0x4, 4), (stack, ... | inferred |
| 62 | 0x680bd8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x97, 4) | inferred |
| 63 | 0x680bd8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x97, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x97, 4) | inferred |
| 64 | 0x680bdc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x14, 8) | exact |
| 65 | 0x680be0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x280, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x280, 8) | inferred |
| 66 | 0x680be4 | if ((register, 0x108, 1)) goto (ram, 0x680b3c, 1) |  | (ram, 0x680b3c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x680bf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x680bf8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x680bf8 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x680b20\n0x680b38"]
    BB1["Block 1\n0x680b3c\n0x680be4"]
    BB2["Block 2\n0x680be8\n0x680bf8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680b20 | 0x680b38 | 0 | 1 |
| 1 | 0x680b3c | 0x680be4 | 2 | 2 |
| 2 | 0x680be8 | 0x680bf8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x680b20\n0x680b3b"]
    BB1["Block 1\n0x680b3c\n0x680be7"]
    BB2["Block 2\n0x680be8\n0x680bfb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680b20 | 0x680b3b | 7 |
| 1 | 0x680b3c | 0x680be7 | 43 |
| 2 | 0x680be8 | 0x680bfb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31c0c0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31c0c0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31c0c0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31c0c0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31c0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetAcquaintances_callee["SetAcquaintances"]
    Load -->|"call"| SetAcquaintances_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetAcquaintances_callee["SetAcquaintances"]
    Load -->|"call"| SetAcquaintances_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetAcquaintances_callee["SetAcquaintances"]
    Load -->|"call"| SetAcquaintances_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetAcquaintances_callee["SetAcquaintances"]
    Load -->|"call"| SetAcquaintances_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetAcquaintances_callee["SetAcquaintances"]
    Load -->|"call"| SetAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPedType` | `0x327960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680b44` | No | Yes | _LoadDataFromWorkBuffer |
| `SetAcquaintances` | `CAcquaintance` | `0x31c0c0` | `0x680b58` | No | Yes | SetAcquaintances |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680b64` | No | Yes | _LoadDataFromWorkBuffer |
| `SetAcquaintances` | `CAcquaintance` | `0x31c0c0` | `0x680b78` | No | Yes | SetAcquaintances |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680b84` | No | Yes | _LoadDataFromWorkBuffer |
| `SetAcquaintances` | `CAcquaintance` | `0x31c0c0` | `0x680b98` | No | Yes | SetAcquaintances |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680ba4` | No | Yes | _LoadDataFromWorkBuffer |
| `SetAcquaintances` | `CAcquaintance` | `0x31c0c0` | `0x680bb8` | No | Yes | SetAcquaintances |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680bc4` | No | Yes | _LoadDataFromWorkBuffer |
| `SetAcquaintances` | `CAcquaintance` | `0x31c0c0` | `0x680bd8` | No | Yes | SetAcquaintances |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d60` | — | — | DATA | No | Yes |
| `0x32796c` | CPedType::Load | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87c230` | — | — | INDIRECTION | No | Yes |
| `0x8dfc48` | — | — | DATA | No | Yes |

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

