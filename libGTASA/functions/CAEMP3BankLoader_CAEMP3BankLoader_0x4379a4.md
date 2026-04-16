# Function: `CAEMP3BankLoader`

> **Qualified Name:** `CAEMP3BankLoader::CAEMP3BankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4379a4` |
| **Signature** | `void CAEMP3BankLoader(CAEMP3BankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4379a4` .. `0x437a3f` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:305
DWARF DIE: 259d8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAEMP3BankLoader(CAEMP3BankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4379a4
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void CAEMP3BankLoader(CAEMP3BankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEBankLoader @ 0x31dd60 | CAEBankLoader
 * CALLEE: OS_SemaphoreCreate @ 0x328860 | (global)
 * CALLEE: OS_MutexCreate @ 0x31e430 | (global)
 * CALLEE: OS_ThreadLaunch @ 0x319ad0 | (global)
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:305
   DWARF DIE: 259d8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAEMP3BankLoader(CAEMP3BankLoader * this) */

void __thiscall CAEMP3BankLoader::CAEMP3BankLoader(CAEMP3BankLoader *this)

{
  CAEBankLoader::CAEBankLoader(&this->super_CAEBankLoader);
                    /* Begin: inline void OSArray(OSArray<CAEMP3BankLoader::LoadedBankData> * this)
                        */
  (this->super_CAEBankLoader).field_0x21 = 0;
  (this->zipFiles).dataPtr = (ZIPFile **)0x0;
  (this->zipFiles).numAlloced = 0;
  (this->zipFiles).numEntries = 0;
  (this->bankSlots).dataPtr = (LoadedBankData *)0x0;
  (this->bankSlots).numAlloced = 0;
  (this->bankSlots).numEntries = 0;
  this->_vptr_CAEMP3BankLoader = (_func_int **)&PTR__CAEMP3BankLoader_00924dd0;
  loaderSemaphore = OS_SemaphoreCreate();
  loaderMutex = OS_MutexCreate("BankLoaderMutex");
  loaderThread = OS_ThreadLaunch(BankLoadingThread,this,4,"BankLoader",1,OSTP_LOW);
  (this->super_CAEBankLoader).m_bInitialised = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4379b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4379b8` | **CALL** | `` | `(ram, 0x31dd60, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x4379b8` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4379b8` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4379b8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4379c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4379c8` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4379c8` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4379c8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4379c8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4379c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4379cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x4379cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4379cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x4379cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4379cc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4379cc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4379cc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4379cc` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4379cc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4379cc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4379cc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4379cc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4379cc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4379cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x4379cc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4379cc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4379cc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4379cc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4379cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4379d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 42 | `0x4379d4` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4379d4` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4379d4` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4379d4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x924dd0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4379d4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4379d4` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 48 | `0x4379d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328860, 8)` | Direct function call |
| 49 | `0x4379d8` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4379d8` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4379d8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4379f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e430, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 53 | `0x4379f0` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4379f0` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(register, 0x4000, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4379f0` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4379f0` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x838f70, 8)` | Direct copy/assignment of a value |
| 57 | `0x437a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ad0, 8), (unique, 0x10000034, 8), (register, 0x4000, 8), (...` | Direct function call |
| 58 | `0x437a20` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x437a20` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x437a20` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(register, 0x4000, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x437a20` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x4377d8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x437a20` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x838f80, 8)` | Direct copy/assignment of a value |
| 63 | `0x437a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x437a30` | **INDIRECT** | `(ram, 0x9be320, 8)` | `(register, 0x4000, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x437a30` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x437a30` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x437a30` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x437a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x437a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x437a3c` | **COPY** | `(ram, 0x9be320, 8)` | `(ram, 0x9be320, 8)` | Direct copy/assignment of a value |
| 71 | `0x437a3c` | **COPY** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8)` | Direct copy/assignment of a value |
| 72 | `0x437a3c` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 90 | 267 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4379a4 | — |
| stmt_0 | StmtNode | assignment | 0x4379b4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4379b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x31dd60, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4379b8 | 2 |
| expr_5 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4379b8 | 3 |
| expr_7 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4379b8 | 4 |
| expr_9 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | store | 0x4379c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4379c8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4379c8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4379c8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4379c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4379c8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x21, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4379cc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4379cc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x4379cc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4379cc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4379cc | 15 |
| expr_31 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x77, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4379cc | 16 |
| expr_33 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x78, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4379cc | 17 |
| expr_35 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x7a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4379cc | 18 |
| expr_37 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x7b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4379cc | 19 |
| expr_39 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x77, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4379cc | 20 |
| expr_41 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x78, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4379cc | 21 |
| expr_43 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x7a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4379cc | 22 |
| expr_45 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x7b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4379cc | 23 |
| expr_47 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x77, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4379cc | 24 |
| expr_49 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x78, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4379cc | 25 |
| expr_51 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x7a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4379cc | 26 |
| expr_53 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x7b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4379cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4379cc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4379cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4379cc | 30 |
| expr_61 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4379cc | 31 |
| expr_63 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4379cc | 32 |
| expr_65 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4379cc | 33 |
| expr_67 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4379cc | 34 |
| expr_69 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4379cc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4379cc | 36 |
| expr_73 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4379cc | 37 |
| expr_75 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4379cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4379cc | 39 |
| expr_79 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4379cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x4379d4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x10000114, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4379d4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4379d4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4379d4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x32, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4379d4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x924dd0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4379d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4379d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4379d8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x328860, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4379d8 | 49 |
| expr_99 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x34, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4379d8 | 50 |
| expr_101 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x34, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4379d8 | 51 |
| expr_103 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x34, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4379f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31e430, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4379f0 | 53 |
| expr_107 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x43, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4379f0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be328, 8) (register, 0x4000, 8), (const, 0x43, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4379f0 | 55 |
| expr_111 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x43, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4379f0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000003c, 8) (const, 0x838f70, 8) | — | — |
| stmt_114 | StmtNode | call | 0x437a20 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x319ad0, 8), (unique, 0x10000034, 8), (register,... | — | — |
| stmt_116 | StmtNode | assignment | 0x437a20 | 58 |
| expr_117 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8), (const, 0x5a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x437a20 | 59 |
| expr_119 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x5a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x437a20 | 60 |
| expr_121 | ExprNode | (ram, 0x9be368, 8) (register, 0x4000, 8), (const, 0x5a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x437a20 | 61 |
| expr_123 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x4377d8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x437a20 | 62 |
| expr_125 | ExprNode | (unique, 0x10000044, 8) (const, 0x838f80, 8) | — | — |
| stmt_126 | StmtNode | store | 0x437a30 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x437a30 | 64 |
| expr_129 | ExprNode | (ram, 0x9be320, 8) (register, 0x4000, 8), (const, 0x63, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x437a30 | 65 |
| expr_131 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x63, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x437a30 | 66 |
| expr_133 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x63, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x437a30 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x437a30 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | return | 0x437a3c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x437a3c | 70 |
| expr_141 | ExprNode | (ram, 0x9be320, 8) (ram, 0x9be320, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x437a3c | 71 |
| expr_143 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x437a3c | 72 |
| expr_145 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4379b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x4379b8 | (ram, 0x31dd60, 8)((unique, 0x23700, 8)) |  | (ram, 0x31dd60, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4379b8 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x19, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x19, 4) | inferred |
| 3 | 0x4379b8 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x19, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x19, 4) | inferred |
| 4 | 0x4379b8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x19, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x19, 4) | inferred |
| 5 | 0x4379c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x4379c8 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x25, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x25, 4) | inferred |
| 7 | 0x4379c8 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x25, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x25, 4) | inferred |
| 8 | 0x4379c8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x25, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x25, 4) | inferred |
| 9 | 0x4379c8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4379c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x21, 8) | inferred |
| 11 | 0x4379cc | *((unique, 0x10000024, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | exact |
| 12 | 0x4379cc | *((unique, 0x100000dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | exact |
| 13 | 0x4379cc | *((unique, 0x1000002c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | exact |
| 14 | 0x4379cc | *((unique, 0x100000fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | exact |
| 15 | 0x4379cc | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x77, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x77, 4) | inferred |
| 16 | 0x4379cc | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x78, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x78, 4) | inferred |
| 17 | 0x4379cc | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x7a, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x7a, 4) | inferred |
| 18 | 0x4379cc | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x7b, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x7b, 4) | inferred |
| 19 | 0x4379cc | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x77, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x77, 4) | inferred |
| 20 | 0x4379cc | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x78, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x78, 4) | inferred |
| 21 | 0x4379cc | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x7a, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x7a, 4) | inferred |
| 22 | 0x4379cc | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x7b, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x7b, 4) | inferred |
| 23 | 0x4379cc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x77, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x77, 4) | inferred |
| 24 | 0x4379cc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x78, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x78, 4) | inferred |
| 25 | 0x4379cc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x7a, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x7a, 4) | inferred |
| 26 | 0x4379cc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x7b, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x7b, 4) | inferred |
| 27 | 0x4379cc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4379cc | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x4379cc | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4379cc | (unique, 0x1000002c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4379cc | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x4379cc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4379cc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4379cc | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4379cc | *((unique, 0x100000ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 4) | exact |
| 36 | 0x4379cc | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x4379cc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4379cc | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 39 | 0x4379cc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4379cc | *((unique, 0x1000010c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | exact |
| 41 | 0x4379d4 | *((unique, 0x1000009c, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x10000114, 8) | exact |
| 42 | 0x4379d4 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x32, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x32, 4) | inferred |
| 43 | 0x4379d4 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x32, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x32, 4) | inferred |
| 44 | 0x4379d4 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x32, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x32, 4) | inferred |
| 45 | 0x4379d4 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x924dd0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x924dd0, 8) | inferred |
| 46 | 0x4379d4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4379d4 | (unique, 0x10000114, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000004c, 8) | inferred |
| 48 | 0x4379d8 | (register, 0x4000, 8) = (ram, 0x328860, 8)() | (register, 0x4000, 8) | (ram, 0x328860, 8) | inferred |
| 49 | 0x4379d8 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x34, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x34, 4) | inferred |
| 50 | 0x4379d8 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x34, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x34, 4) | inferred |
| 51 | 0x4379d8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x34, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x34, 4) | inferred |
| 52 | 0x4379f0 | (register, 0x4000, 8) = (ram, 0x31e430, 8)((unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (ram, 0x31e430, 8), (unique, 0x1000003c, 8) | inferred |
| 53 | 0x4379f0 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x43, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x43, 4) | inferred |
| 54 | 0x4379f0 | (ram, 0x9be328, 8) = indirect((register, 0x4000, 8), (const, 0x43, 4)) | (ram, 0x9be328, 8) | (register, 0x4000, 8), (const, 0x43, 4) | inferred |
| 55 | 0x4379f0 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x43, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x43, 4) | inferred |
| 56 | 0x4379f0 | (unique, 0x1000003c, 8) = copy((const, 0x838f70, 8)) | (unique, 0x1000003c, 8) | (const, 0x838f70, 8) | inferred |
| 57 | 0x437a20 | (register, 0x4000, 8) = (ram, 0x319ad0, 8)((unique, 0x10000034, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x10000044, 8), (const, 0x1, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319ad0, 8), (unique, 0x10000034, 8), (register, 0x4000, 8),... | inferred |
| 58 | 0x437a20 | (ram, 0x9be320, 8) = indirect((ram, 0x9be320, 8), (const, 0x5a, 4)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8), (const, 0x5a, 4) | inferred |
| 59 | 0x437a20 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x5a, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x5a, 4) | inferred |
| 60 | 0x437a20 | (ram, 0x9be368, 8) = indirect((register, 0x4000, 8), (const, 0x5a, 4)) | (ram, 0x9be368, 8) | (register, 0x4000, 8), (const, 0x5a, 4) | inferred |
| 61 | 0x437a20 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x4377d8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x4377d8, 8) | inferred |
| 62 | 0x437a20 | (unique, 0x10000044, 8) = copy((const, 0x838f80, 8)) | (unique, 0x10000044, 8) | (const, 0x838f80, 8) | inferred |
| 63 | 0x437a30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x437a30 | (ram, 0x9be320, 8) = indirect((register, 0x4000, 8), (const, 0x63, 4)) | (ram, 0x9be320, 8) | (register, 0x4000, 8), (const, 0x63, 4) | inferred |
| 65 | 0x437a30 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x63, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x63, 4) | inferred |
| 66 | 0x437a30 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x63, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x63, 4) | inferred |
| 67 | 0x437a30 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x437a30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x20, 8) | inferred |
| 69 | 0x437a3c | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x437a3c | (ram, 0x9be320, 8) = copy((ram, 0x9be320, 8)) | (ram, 0x9be320, 8) | (ram, 0x9be320, 8) | inferred |
| 71 | 0x437a3c | (ram, 0x9be328, 8) = copy((ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8) | inferred |
| 72 | 0x437a3c | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4379a4\n0x437a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4379a4 | 0x437a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4379a4\n0x437a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4379a4 | 0x437a3f | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dd60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| call_arg | callee: (ram, 0x328860, 8) |
| call_arg | callee: (ram, 0x31e430, 8) |
| call_arg | callee: (ram, 0x319ad0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEMP3BankLoader["CAEMP3BankLoader"]
    CAEMP3BankLoader_caller["CAEMP3BankLoader"]
    CAEMP3BankLoader_caller --> CAEMP3BankLoader
    CAEBankLoader_callee["CAEBankLoader"]
    CAEMP3BankLoader -->|"call"| CAEBankLoader_callee
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    CAEMP3BankLoader -->|"call"| OS_SemaphoreCreate_callee
    OS_MutexCreate_callee["OS_MutexCreate"]
    CAEMP3BankLoader -->|"call"| OS_MutexCreate_callee
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    CAEMP3BankLoader -->|"call"| OS_ThreadLaunch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x328d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEBankLoader` | `CAEBankLoader` | `0x31dd60` | `0x4379b8` | No | Yes | CAEBankLoader |
| `OS_SemaphoreCreate` | `—` | `0x328860` | `0x4379d8` | No | Yes | OS_SemaphoreCreate |
| `OS_MutexCreate` | `—` | `0x31e430` | `0x4379f0` | No | Yes | OS_MutexCreate |
| `OS_ThreadLaunch` | `—` | `0x319ad0` | `0x437a20` | No | Yes | OS_ThreadLaunch |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945770` | — | — | DATA | No | Yes |
| `0x328d8c` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de78` | — | — | INDIRECTION | No | Yes |
| `0x8a4bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | WRITE | Yes | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
