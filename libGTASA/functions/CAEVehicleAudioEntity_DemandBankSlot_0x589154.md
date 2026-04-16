# Function: `DemandBankSlot`

> **Qualified Name:** `CAEVehicleAudioEntity::DemandBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589154` |
| **Signature** | `Int16 DemandBankSlot(Int16 BankId)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x589154` .. `0x589253` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1298
DWARF DIE: 9134a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589154
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Int16 DemandBankSlot(Int16 BankId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 */

/* AEVehicleAudioEntity.cpp:1298
   DWARF DIE: 9134a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CAEVehicleAudioEntity::DemandBankSlot(Int16 BankId)

{
  Int16 IVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 MinUsersSlot@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: Int16 MinUsers@[???] */
  IVar1 = RequestBankSlot(BankId);
  if (IVar1 == -1) {
    if (s_DummyEngineSlots[1].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 1;
    }
    else if (s_DummyEngineSlots[2].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 2;
    }
    else if (s_DummyEngineSlots[3].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 3;
    }
    else if (s_DummyEngineSlots[4].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 4;
    }
    else if (s_DummyEngineSlots[5].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 5;
    }
    else if (s_DummyEngineSlots[6].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 6;
    }
    else if (s_DummyEngineSlots[7].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 7;
    }
    else if (s_DummyEngineSlots[8].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
      lVar2 = 8;
    }
    else {
      lVar2 = 9;
      if (s_DummyEngineSlots[0].NumberOfUsers <= s_DummyEngineSlots[9].NumberOfUsers) {
        lVar2 = 0;
      }
    }
    s_DummyEngineSlots[lVar2].NumberOfUsers = 0;
    IVar1 = RequestBankSlot(BankId);
    return IVar1;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589164` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x589164` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x589164` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x589164` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x589164` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x589164` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x589164` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x589164` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x589164` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x589164` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x589164` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x589170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 12 | `0x589170` | **CBRANCH** | `` | `(ram, 0x589180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58917c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 14 | `0x58917c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 15 | `0x58917c` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 16 | `0x58917c` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 17 | `0x58917c` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 18 | `0x58917c` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 19 | `0x58917c` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 20 | `0x58917c` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 21 | `0x58917c` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 22 | `0x58917c` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 23 | `0x58917c` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 24 | `0x58917c` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 25 | `0x589194` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 26 | `0x589194` | **CBRANCH** | `` | `(ram, 0x5891a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x589198` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 28 | `0x58919c` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 29 | `0x5891a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 30 | `0x5891a8` | **CBRANCH** | `` | `(ram, 0x5891b4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5891ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 32 | `0x5891b0` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 33 | `0x5891bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 34 | `0x5891bc` | **CBRANCH** | `` | `(ram, 0x5891c8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5891c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 36 | `0x5891c4` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 37 | `0x5891d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6402, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 38 | `0x5891d0` | **CBRANCH** | `` | `(ram, 0x5891dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5891d4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 40 | `0x5891d8` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 41 | `0x5891e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6406, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 42 | `0x5891e4` | **CBRANCH** | `` | `(ram, 0x5891f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5891e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 44 | `0x5891ec` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 45 | `0x5891f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640a, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 46 | `0x5891f8` | **CBRANCH** | `` | `(ram, 0x589204, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5891fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 48 | `0x589200` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 49 | `0x58920c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640e, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 50 | `0x58920c` | **CBRANCH** | `` | `(ram, 0x589218, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 51 | `0x589210` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 52 | `0x589214` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 53 | `0x589220` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6412, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 54 | `0x589220` | **CBRANCH** | `` | `(ram, 0x58922c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x589224` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 56 | `0x589228` | **BRANCH** | `` | `(ram, 0x58923c, 1)` | Unconditional jump to target address |
| 57 | `0x589238` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(ram, 0xcb63f2, 2), (ram, 0xcb6416, 2)` | Signed integer less-than-or-equal (<=) |
| 58 | `0x589238` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 59 | `0x589238` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x589238` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x58923c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x589240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x589240` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x589240` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x589240` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x589240` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x589240` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x589240` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x589240` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x589240` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x589240` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x589240` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x589240` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x589240` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x589240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x589250` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (register, 0x4000, 2)` | Direct function call |
| 77 | `0x589250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 78 | `0x589250` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 79 | `0x589250` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x589250` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 81 | `0x589250` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x589250` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 83 | `0x589250` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x589250` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 85 | `0x589250` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x589250` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 87 | `0x589250` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x589250` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 89 | `0x589250` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x589250` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 91 | `0x589250` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x589250` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 93 | `0x589250` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x589250` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 95 | `0x589250` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x589250` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 97 | `0x589250` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x589250` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankId | (register, 0x4000, 2) | ? | — | 18 | 80 | 62 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 214 | 309 | 95 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 216 | 309 | 93 |
| lVar2 | (register, 0x4048, 8) | ? | — | 309 | 436 | 127 |
| lVar2 | (register, 0x4048, 8) | ? | — | 56 | 309 | 253 |
| lVar2 | (register, 0x4048, 8) | ? | — | 96 | 309 | 213 |
| lVar2 | (register, 0x4048, 8) | ? | — | 114 | 309 | 195 |
| lVar2 | (register, 0x4048, 8) | ? | — | 130 | 309 | 179 |
| lVar2 | (register, 0x4048, 8) | ? | — | 146 | 309 | 163 |
| lVar2 | (register, 0x4048, 8) | ? | — | 164 | 309 | 145 |
| lVar2 | (register, 0x4048, 8) | ? | — | 182 | 309 | 127 |
| lVar2 | (register, 0x4048, 8) | ? | — | 198 | 309 | 111 |
| IVar1 | (register, 0x4000, 2) | ? | — | 18 | 262 | 244 |
| IVar1 | (register, 0x4000, 2) | ? | — | 80 | 263 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankId | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BankId | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x58923c | PTRADD@0x589240 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 29

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x589154 | — |
| block_1 | BlockNode | B1 | 0x589174 | — |
| block_2 | BlockNode | B2 | 0x589180 | — |
| block_3 | BlockNode | B3 | 0x5891a0 | — |
| block_4 | BlockNode | B4 | 0x5891b4 | — |
| block_5 | BlockNode | B5 | 0x5891c8 | — |
| block_6 | BlockNode | B6 | 0x5891dc | — |
| block_7 | BlockNode | B7 | 0x5891f0 | — |
| block_8 | BlockNode | B8 | 0x589204 | — |
| block_9 | BlockNode | B9 | 0x589218 | — |
| block_10 | BlockNode | B10 | 0x58922c | — |
| block_11 | BlockNode | B11 | 0x589238 | — |
| block_12 | BlockNode | B12 | 0x589224 | — |
| block_13 | BlockNode | B13 | 0x589210 | — |
| block_14 | BlockNode | B14 | 0x5891fc | — |
| block_15 | BlockNode | B15 | 0x5891e8 | — |
| block_16 | BlockNode | B16 | 0x5891d4 | — |
| block_17 | BlockNode | B17 | 0x5891c0 | — |
| block_18 | BlockNode | B18 | 0x5891ac | — |
| block_19 | BlockNode | B19 | 0x589198 | — |
| block_20 | BlockNode | B20 | 0x58923c | — |
| stmt_0 | StmtNode | call | 0x589164 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x589164 | 1 |
| expr_3 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x589164 | 2 |
| expr_5 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x589164 | 3 |
| expr_7 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x589164 | 4 |
| expr_9 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x589164 | 5 |
| expr_11 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x589164 | 6 |
| expr_13 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x589164 | 7 |
| expr_15 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x589164 | 8 |
| expr_17 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x589164 | 9 |
| expr_19 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x12, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x589164 | 10 |
| expr_21 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x12, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x589170 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x589170 | 12 |
| expr_25 | ExprNode | None (ram, 0x589180, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | return | 0x58917c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x58917c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x58917c | 15 |
| expr_31 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x58917c | 16 |
| expr_33 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x58917c | 17 |
| expr_35 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x58917c | 18 |
| expr_37 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x58917c | 19 |
| expr_39 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x58917c | 20 |
| expr_41 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x58917c | 21 |
| expr_43 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x58917c | 22 |
| expr_45 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x58917c | 23 |
| expr_47 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x58917c | 24 |
| expr_49 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x589194 | 25 |
| expr_51 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x589194 | 26 |
| expr_53 | ExprNode | None (ram, 0x5891a0, 1), (unique, 0x2200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x589198 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x58919c | 28 |
| expr_57 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5891a8 | 29 |
| expr_59 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x5891a8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5891b4, 1), (unique, 0x2200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5891ac | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5891b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5891bc | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x5891bc | 34 |
| expr_69 | ExprNode | None (ram, 0x5891c8, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5891c0 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5891c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5891d0 | 37 |
| expr_75 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb6402, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x5891d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5891dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5891d4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5891d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5891e4 | 41 |
| expr_83 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb6406, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x5891e4 | 42 |
| expr_85 | ExprNode | None (ram, 0x5891f0, 1), (unique, 0x2200, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5891e8 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5891ec | 44 |
| expr_89 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5891f8 | 45 |
| expr_91 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb640a, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x5891f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x589204, 1), (unique, 0x2200, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5891fc | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x589200 | 48 |
| expr_97 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x58920c | 49 |
| expr_99 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb640e, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x58920c | 50 |
| expr_101 | ExprNode | None (ram, 0x589218, 1), (unique, 0x2200, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x589210 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x589214 | 52 |
| expr_105 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x589220 | 53 |
| expr_107 | ExprNode | (unique, 0x2200, 1) (ram, 0xcb6412, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x589220 | 54 |
| expr_109 | ExprNode | None (ram, 0x58922c, 1), (unique, 0x2200, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x589224 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x589228 | 56 |
| expr_113 | ExprNode | None (ram, 0x58923c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x589238 | 57 |
| expr_115 | ExprNode | (unique, 0x3d00, 1) (ram, 0xcb63f2, 2), (ram, 0xcb6416, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x589238 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (const, 0x9, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x589238 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x589238 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x58923c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_124 | StmtNode | store | 0x589240 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x589240 | 63 |
| expr_127 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x45, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x589240 | 64 |
| expr_129 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x45, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x589240 | 65 |
| expr_131 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x45, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x589240 | 66 |
| expr_133 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x45, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x589240 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x45, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x589240 | 68 |
| expr_137 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x45, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x589240 | 69 |
| expr_139 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x45, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x589240 | 70 |
| expr_141 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x45, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x589240 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x45, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x589240 | 72 |
| expr_145 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x45, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x589240 | 73 |
| expr_147 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x589240 | 74 |
| expr_149 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x589240 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000050, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | call | 0x589250 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (register, 0x4000, 2) | — | — |
| stmt_154 | StmtNode | return | 0x589250 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x589250 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x589250 | 79 |
| expr_159 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x589250 | 80 |
| expr_161 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x589250 | 81 |
| expr_163 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x589250 | 82 |
| expr_165 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x589250 | 83 |
| expr_167 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x589250 | 84 |
| expr_169 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x589250 | 85 |
| expr_171 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x589250 | 86 |
| expr_173 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x589250 | 87 |
| expr_175 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x589250 | 88 |
| expr_177 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x589250 | 89 |
| expr_179 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x589250 | 90 |
| expr_181 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x589250 | 91 |
| expr_183 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x589250 | 92 |
| expr_185 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x589250 | 93 |
| expr_187 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x589250 | 94 |
| expr_189 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x589250 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x589250 | 96 |
| expr_193 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x589250 | 97 |
| expr_195 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x50, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x589250 | 98 |
| expr_197 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589164 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((register, 0x4000, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x589164 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x12, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x12, 4) | inferred |
| 2 | 0x589164 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x12, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x12, 4) | inferred |
| 3 | 0x589164 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x12, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x12, 4) | inferred |
| 4 | 0x589164 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x12, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x12, 4) | inferred |
| 5 | 0x589164 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x12, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x12, 4) | inferred |
| 6 | 0x589164 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x12, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x12, 4) | inferred |
| 7 | 0x589164 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x12, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x12, 4) | inferred |
| 8 | 0x589164 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x12, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x12, 4) | inferred |
| 9 | 0x589164 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x12, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x12, 4) | inferred |
| 10 | 0x589164 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x12, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x12, 4) | inferred |
| 11 | 0x589170 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x589170 | if ((unique, 0x31500, 1)) goto (ram, 0x589180, 1) |  | (ram, 0x589180, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x58917c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 14 | 0x58917c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 15 | 0x58917c | (ram, 0xcb63f2, 2) = copy((ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2) | inferred |
| 16 | 0x58917c | (ram, 0xcb63f6, 2) = copy((ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2) | inferred |
| 17 | 0x58917c | (ram, 0xcb63fa, 2) = copy((ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2) | inferred |
| 18 | 0x58917c | (ram, 0xcb63fe, 2) = copy((ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2) | inferred |
| 19 | 0x58917c | (ram, 0xcb6402, 2) = copy((ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2) | inferred |
| 20 | 0x58917c | (ram, 0xcb6406, 2) = copy((ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2) | inferred |
| 21 | 0x58917c | (ram, 0xcb640a, 2) = copy((ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2) | inferred |
| 22 | 0x58917c | (ram, 0xcb640e, 2) = copy((ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2) | inferred |
| 23 | 0x58917c | (ram, 0xcb6412, 2) = copy((ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2) | inferred |
| 24 | 0x58917c | (ram, 0xcb6416, 2) = copy((ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2) | inferred |
| 25 | 0x589194 | (unique, 0x2200, 1) = int_sless((ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2) | inferred |
| 26 | 0x589194 | if ((unique, 0x2200, 1)) goto (ram, 0x5891a0, 1) |  | (ram, 0x5891a0, 1), (unique, 0x2200, 1) | inferred |
| 27 | 0x589198 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 28 | 0x58919c | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 29 | 0x5891a8 | (unique, 0x2200, 1) = int_sless((ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2) | inferred |
| 30 | 0x5891a8 | if ((unique, 0x2200, 1)) goto (ram, 0x5891b4, 1) |  | (ram, 0x5891b4, 1), (unique, 0x2200, 1) | inferred |
| 31 | 0x5891ac | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 32 | 0x5891b0 | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 33 | 0x5891bc | (unique, 0x2200, 1) = int_sless((ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2) | inferred |
| 34 | 0x5891bc | if ((unique, 0x2200, 1)) goto (ram, 0x5891c8, 1) |  | (ram, 0x5891c8, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x5891c0 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 36 | 0x5891c4 | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 37 | 0x5891d0 | (unique, 0x2200, 1) = int_sless((ram, 0xcb6402, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb6402, 2), (ram, 0xcb63f2, 2) | inferred |
| 38 | 0x5891d0 | if ((unique, 0x2200, 1)) goto (ram, 0x5891dc, 1) |  | (ram, 0x5891dc, 1), (unique, 0x2200, 1) | inferred |
| 39 | 0x5891d4 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 40 | 0x5891d8 | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 41 | 0x5891e4 | (unique, 0x2200, 1) = int_sless((ram, 0xcb6406, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb6406, 2), (ram, 0xcb63f2, 2) | inferred |
| 42 | 0x5891e4 | if ((unique, 0x2200, 1)) goto (ram, 0x5891f0, 1) |  | (ram, 0x5891f0, 1), (unique, 0x2200, 1) | inferred |
| 43 | 0x5891e8 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 44 | 0x5891ec | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 45 | 0x5891f8 | (unique, 0x2200, 1) = int_sless((ram, 0xcb640a, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb640a, 2), (ram, 0xcb63f2, 2) | inferred |
| 46 | 0x5891f8 | if ((unique, 0x2200, 1)) goto (ram, 0x589204, 1) |  | (ram, 0x589204, 1), (unique, 0x2200, 1) | inferred |
| 47 | 0x5891fc | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 48 | 0x589200 | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 49 | 0x58920c | (unique, 0x2200, 1) = int_sless((ram, 0xcb640e, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb640e, 2), (ram, 0xcb63f2, 2) | inferred |
| 50 | 0x58920c | if ((unique, 0x2200, 1)) goto (ram, 0x589218, 1) |  | (ram, 0x589218, 1), (unique, 0x2200, 1) | inferred |
| 51 | 0x589210 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 52 | 0x589214 | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 53 | 0x589220 | (unique, 0x2200, 1) = int_sless((ram, 0xcb6412, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb6412, 2), (ram, 0xcb63f2, 2) | inferred |
| 54 | 0x589220 | if ((unique, 0x2200, 1)) goto (ram, 0x58922c, 1) |  | (ram, 0x58922c, 1), (unique, 0x2200, 1) | inferred |
| 55 | 0x589224 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 56 | 0x589228 | branch((ram, 0x58923c, 1)) |  | (ram, 0x58923c, 1) | inferred |
| 57 | 0x589238 | (unique, 0x3d00, 1) = int_slessequal((ram, 0xcb63f2, 2), (ram, 0xcb6416, 2)) | (unique, 0x3d00, 1) | (ram, 0xcb63f2, 2), (ram, 0xcb6416, 2) | inferred |
| 58 | 0x589238 | (unique, 0x3b500, 8) = copy((const, 0x9, 8)) | (unique, 0x3b500, 8) | (const, 0x9, 8) | inferred |
| 59 | 0x589238 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 60 | 0x589238 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x58923c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 62 | 0x589240 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 63 | 0x589240 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x45, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x45, 4) | inferred |
| 64 | 0x589240 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x45, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x45, 4) | inferred |
| 65 | 0x589240 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x45, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x45, 4) | inferred |
| 66 | 0x589240 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x45, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x45, 4) | inferred |
| 67 | 0x589240 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x45, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x45, 4) | inferred |
| 68 | 0x589240 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x45, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x45, 4) | inferred |
| 69 | 0x589240 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x45, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x45, 4) | inferred |
| 70 | 0x589240 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x45, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x45, 4) | inferred |
| 71 | 0x589240 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x45, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x45, 4) | inferred |
| 72 | 0x589240 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x45, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x45, 4) | inferred |
| 73 | 0x589240 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 74 | 0x589240 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 75 | 0x589240 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000050, 8), (const, 0x2, 8) | inferred |
| 76 | 0x589250 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((register, 0x4000, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (register, 0x4000, 2) | inferred |
| 77 | 0x589250 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 78 | 0x589250 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 79 | 0x589250 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x50, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x50, 4) | inferred |
| 80 | 0x589250 | (ram, 0xcb63f2, 2) = copy((ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2) | inferred |
| 81 | 0x589250 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x50, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x50, 4) | inferred |
| 82 | 0x589250 | (ram, 0xcb63f6, 2) = copy((ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2) | inferred |
| 83 | 0x589250 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x50, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x50, 4) | inferred |
| 84 | 0x589250 | (ram, 0xcb63fa, 2) = copy((ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2) | inferred |
| 85 | 0x589250 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x50, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x50, 4) | inferred |
| 86 | 0x589250 | (ram, 0xcb63fe, 2) = copy((ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2) | inferred |
| 87 | 0x589250 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x50, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x50, 4) | inferred |
| 88 | 0x589250 | (ram, 0xcb6402, 2) = copy((ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2) | inferred |
| 89 | 0x589250 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x50, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x50, 4) | inferred |
| 90 | 0x589250 | (ram, 0xcb6406, 2) = copy((ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2) | inferred |
| 91 | 0x589250 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x50, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x50, 4) | inferred |
| 92 | 0x589250 | (ram, 0xcb640a, 2) = copy((ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2) | inferred |
| 93 | 0x589250 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x50, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x50, 4) | inferred |
| 94 | 0x589250 | (ram, 0xcb640e, 2) = copy((ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2) | inferred |
| 95 | 0x589250 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x50, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x50, 4) | inferred |
| 96 | 0x589250 | (ram, 0xcb6412, 2) = copy((ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2) | inferred |
| 97 | 0x589250 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x50, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x50, 4) | inferred |
| 98 | 0x589250 | (ram, 0xcb6416, 2) = copy((ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x589154\n0x589170"]
    BB1["Block 1\n0x589174\n0x58917c"]
    BB2["Block 2\n0x589180\n0x589194"]
    BB3["Block 3\n0x5891a0\n0x5891a8"]
    BB4["Block 4\n0x5891b4\n0x5891bc"]
    BB5["Block 5\n0x5891c8\n0x5891d0"]
    BB6["Block 6\n0x5891dc\n0x5891e4"]
    BB7["Block 7\n0x5891f0\n0x5891f8"]
    BB8["Block 8\n0x589204\n0x58920c"]
    BB9["Block 9\n0x589218\n0x589220"]
    BB10["Block 10\n0x58922c\n0x589238"]
    BB11["Block 11\n0x589238\n0x589238"]
    BB12["Block 12\n0x589224\n0x589228"]
    BB13["Block 13\n0x589210\n0x589214"]
    BB14["Block 14\n0x5891fc\n0x589200"]
    BB15["Block 15\n0x5891e8\n0x5891ec"]
    BB16["Block 16\n0x5891d4\n0x5891d8"]
    BB17["Block 17\n0x5891c0\n0x5891c4"]
    BB18["Block 18\n0x5891ac\n0x5891b0"]
    BB19["Block 19\n0x589198\n0x58919c"]
    BB20["Block 20\n0x58923c\n0x589250"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589154 | 0x589170 | 0 | 2 |
| 1 | 0x589174 | 0x58917c | 1 | 0 |
| 2 | 0x589180 | 0x589194 | 1 | 2 |
| 3 | 0x5891a0 | 0x5891a8 | 1 | 2 |
| 4 | 0x5891b4 | 0x5891bc | 1 | 2 |
| 5 | 0x5891c8 | 0x5891d0 | 1 | 2 |
| 6 | 0x5891dc | 0x5891e4 | 1 | 2 |
| 7 | 0x5891f0 | 0x5891f8 | 1 | 2 |
| 8 | 0x589204 | 0x58920c | 1 | 2 |
| 9 | 0x589218 | 0x589220 | 1 | 2 |
| 10 | 0x58922c | 0x589238 | 1 | 2 |
| 11 | 0x589238 | 0x589238 | 1 | 1 |
| 12 | 0x589224 | 0x589228 | 1 | 1 |
| 13 | 0x589210 | 0x589214 | 1 | 1 |
| 14 | 0x5891fc | 0x589200 | 1 | 1 |
| 15 | 0x5891e8 | 0x5891ec | 1 | 1 |
| 16 | 0x5891d4 | 0x5891d8 | 1 | 1 |
| 17 | 0x5891c0 | 0x5891c4 | 1 | 1 |
| 18 | 0x5891ac | 0x5891b0 | 1 | 1 |
| 19 | 0x589198 | 0x58919c | 1 | 1 |
| 20 | 0x58923c | 0x589250 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x589154\n0x589173"]
    BB1["Block 1\n0x589174\n0x58917f"]
    BB2["Block 2\n0x589180\n0x589197"]
    BB3["Block 3\n0x589198\n0x58919f"]
    BB4["Block 4\n0x5891a0\n0x5891ab"]
    BB5["Block 5\n0x5891ac\n0x5891b3"]
    BB6["Block 6\n0x5891b4\n0x5891bf"]
    BB7["Block 7\n0x5891c0\n0x5891c7"]
    BB8["Block 8\n0x5891c8\n0x5891d3"]
    BB9["Block 9\n0x5891d4\n0x5891db"]
    BB10["Block 10\n0x5891dc\n0x5891e7"]
    BB11["Block 11\n0x5891e8\n0x5891ef"]
    BB12["Block 12\n0x5891f0\n0x5891fb"]
    BB13["Block 13\n0x5891fc\n0x589203"]
    BB14["Block 14\n0x589204\n0x58920f"]
    BB15["Block 15\n0x589210\n0x589217"]
    BB16["Block 16\n0x589218\n0x589223"]
    BB17["Block 17\n0x589224\n0x58922b"]
    BB18["Block 18\n0x58922c\n0x58923b"]
    BB19["Block 19\n0x58923c\n0x589253"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589154 | 0x589173 | 8 |
| 1 | 0x589174 | 0x58917f | 3 |
| 2 | 0x589180 | 0x589197 | 6 |
| 3 | 0x589198 | 0x58919f | 2 |
| 4 | 0x5891a0 | 0x5891ab | 3 |
| 5 | 0x5891ac | 0x5891b3 | 2 |
| 6 | 0x5891b4 | 0x5891bf | 3 |
| 7 | 0x5891c0 | 0x5891c7 | 2 |
| 8 | 0x5891c8 | 0x5891d3 | 3 |
| 9 | 0x5891d4 | 0x5891db | 2 |
| 10 | 0x5891dc | 0x5891e7 | 3 |
| 11 | 0x5891e8 | 0x5891ef | 2 |
| 12 | 0x5891f0 | 0x5891fb | 3 |
| 13 | 0x5891fc | 0x589203 | 2 |
| 14 | 0x589204 | 0x58920f | 3 |
| 15 | 0x589210 | 0x589217 | 2 |
| 16 | 0x589218 | 0x589223 | 3 |
| 17 | 0x589224 | 0x58922b | 2 |
| 18 | 0x58922c | 0x58923b | 4 |
| 19 | 0x58923c | 0x589253 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 7 | 14 |
| 6 | 15 |
| 5 | 16 |
| 4 | 17 |
| 3 | 18 |
| 2 | 19 |
| 2 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankId | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588c94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DemandBankSlot["DemandBankSlot"]
    RequestBankSlot_callee["RequestBankSlot"]
    DemandBankSlot -->|"call"| RequestBankSlot_callee
    RequestBankSlot_callee["RequestBankSlot"]
    DemandBankSlot -->|"call"| RequestBankSlot_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x589164` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x589250` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877068` | — | — | INDIRECTION | No | Yes |
| `0x8c9de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::DemandBankSlot | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
