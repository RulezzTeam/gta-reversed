# Function: `alcDeviceEnableHrtfMOB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f916c` |
| **Signature** | `ALboolean alcDeviceEnableHrtfMOB(ALCdevice * device, ALboolean enable)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x3f916c` .. `0x3f9227` |

## Function Metadata

**Comment:**

ALc.c:3266
DWARF DIE: 210c3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f916c
 * Signature: ALboolean alcDeviceEnableHrtfMOB(ALCdevice * device, ALboolean enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: GetHrtf @ 0x401a00 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: int | int
 * TYPE: Hrtf * | Hrtf
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3266
   DWARF DIE: 210c3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alcDeviceEnableHrtfMOB(ALCdevice *device,ALboolean enable)

{
  int iVar1;
  Hrtf *pHVar2;
  ALboolean AVar3;
  
  AVar3 = '\0';
  if (enable != '\0') {
    if (device->Hrtf == (Hrtf *)0x0) {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                  "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
      }
      pHVar2 = GetHrtf(device);
      device->Hrtf = pHVar2;
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                  "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
      }
      if (device->Hrtf == (Hrtf *)0x0) {
        return '\0';
      }
    }
    AVar3 = '\x01';
  }
  (device->ex).HrtfEnabled = AVar3;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x3f9180` | **CBRANCH** | `` | `(ram, 0x3f91c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3f9180` | **COPY** | `(unique, 0x1000002f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3f9184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3f9184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3f9188` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3f9188` | **CBRANCH** | `` | `(ram, 0x3f91c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3f9194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000098, 8)` | Direct function call |
| 8 | `0x3f9194` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3f9194` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 10 | `0x3f9198` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3f9198` | **CBRANCH** | `` | `(ram, 0x3f91e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3f91a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x401a00, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x3f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x3f91a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3f91b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 16 | `0x3f91b0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3f91b0` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 18 | `0x3f91b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3f91b4` | **CBRANCH** | `` | `(ram, 0x3f9208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3f91b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3f91b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3f91bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x3f91bc` | **CBRANCH** | `` | `(ram, 0x3f91e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3f91c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x3f91c4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000002f, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3f91d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 1)` | Store value to memory address |
| 27 | `0x3f91d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16208, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3f91d0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3f91dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x3f91dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x3f91dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x3f91dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x3f9204` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000030, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 34 | `0x3f9204` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x3f9204` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 36 | `0x3f9204` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 37 | `0x3f9204` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 38 | `0x3f9224` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000038, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 39 | `0x3f9224` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 40 | `0x3f9224` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 41 | `0x3f9224` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 42 | `0x3f9224` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 39 | 340 | 301 |
| enable | (register, 0x4008, 1) | ? | — | 19 | 19 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| AVar3 | (unique, 0x1000002f, 1) | ? | — | 321 | 325 | 4 |
| AVar3 | (register, 0x4040, 1) | ? | — | 69 | 321 | 252 |
| AVar3 | (register, 0x4040, 1) | ? | — | 321 | 322 | 1 |
| pHVar2 | (register, 0x4000, 8) | ? | — | 39 | 41 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| enable | typedef ALboolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar3 | (register, 0x4040, 1) | 0x3f91c4 | STORE@0x3f91d0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f916c | — |
| block_1 | BlockNode | B1 | 0x3f9184 | — |
| block_2 | BlockNode | B2 | 0x3f918c | — |
| block_3 | BlockNode | B3 | 0x3f91e8 | — |
| block_4 | BlockNode | B4 | 0x3f919c | — |
| block_5 | BlockNode | B5 | 0x3f9208 | — |
| block_6 | BlockNode | B6 | 0x3f91b8 | — |
| block_7 | BlockNode | B7 | 0x3f91d4 | — |
| block_8 | BlockNode | B8 | 0x3f91c0 | — |
| block_9 | BlockNode | B9 | 0x3f91c4 | — |
| stmt_0 | StmtNode | assignment | 0x3f9180 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3f9180 | 1 |
| expr_3 | ExprNode | None (ram, 0x3f91c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9180 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3f9184 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9184 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9188 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3f9188 | 6 |
| expr_13 | ExprNode | None (ram, 0x3f91c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3f9194 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9194 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9194 | 9 |
| expr_19 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000060, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9198 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3f9198 | 11 |
| expr_23 | ExprNode | None (ram, 0x3f91e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3f91a0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x401a00, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3f91a4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f91a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3f91b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f91b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f91b0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f91b4 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3f91b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3f9208, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3f91b8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f91b8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f91bc | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3f91bc | 23 |
| expr_47 | ExprNode | None (ram, 0x3f91e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f91c0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f91c4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (unique, 0x1000002f, 1), (register, 0x4040, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3f91d0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f91d0 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16208, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f91d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x3f91dc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f91dc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f91dc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | return | 0x3f91dc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3f9204 | 33 |
| expr_67 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000030, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_68 | StmtNode | return | 0x3f9204 | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f9204 | 35 |
| expr_71 | ExprNode | (unique, 0x10000030, 8) (const, 0x8340e5, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f9204 | 36 |
| expr_73 | ExprNode | (unique, 0x10000040, 8) (const, 0x834141, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f9204 | 37 |
| expr_75 | ExprNode | (unique, 0x10000050, 8) (const, 0x834179, 8) | — | — |
| stmt_76 | StmtNode | call | 0x3f9224 | 38 |
| expr_77 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000038, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_78 | StmtNode | return | 0x3f9224 | 39 |
| expr_79 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f9224 | 40 |
| expr_81 | ExprNode | (unique, 0x10000038, 8) (const, 0x8340e5, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f9224 | 41 |
| expr_83 | ExprNode | (unique, 0x10000048, 8) (const, 0x834141, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f9224 | 42 |
| expr_85 | ExprNode | (unique, 0x10000058, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9180 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x3f9180 | if ((unique, 0x31500, 1)) goto (ram, 0x3f91c4, 1) |  | (ram, 0x3f91c4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3f9180 | (unique, 0x1000002f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002f, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3f9184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3f9184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 5 | 0x3f9188 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3f9188 | if ((unique, 0x31400, 1)) goto (ram, 0x3f91c0, 1) |  | (ram, 0x3f91c0, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x3f9194 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000098, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000098, 8) | inferred |
| 8 | 0x3f9194 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 9 | 0x3f9194 | (unique, 0x10000098, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000060, 8) | inferred |
| 10 | 0x3f9198 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3f9198 | if ((unique, 0x31300, 1)) goto (ram, 0x3f91e8, 1) |  | (ram, 0x3f91e8, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x3f91a0 | (register, 0x4000, 8) = (ram, 0x401a00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x401a00, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3f91a4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x3f91a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 15 | 0x3f91b0 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000a0, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000a0, 8) | inferred |
| 16 | 0x3f91b0 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 17 | 0x3f91b0 | (unique, 0x100000a0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000068, 8) | inferred |
| 18 | 0x3f91b4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3f91b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9208, 1) |  | (ram, 0x3f9208, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x3f91b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3f91b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 22 | 0x3f91bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3f91bc | if ((unique, 0x31600, 1)) goto (ram, 0x3f91e0, 1) |  | (ram, 0x3f91e0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3f91c0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x3f91c4 | (register, 0x4040, 1) = phi((unique, 0x1000002f, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x1000002f, 1), (register, 0x4040, 1) | inferred |
| 26 | 0x3f91d0 | *((unique, 0x10000090, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 1) | exact |
| 27 | 0x3f91d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16208, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16208, 8) | inferred |
| 28 | 0x3f91d0 | (unique, 0x10000090, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3f91dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x3f91dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x3f91dc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x3f91dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x3f9204 | (ram, 0x3303a0, 8)((unique, 0x10000030, 8), (const, 0x16b, 8), (unique, 0x10000050, 8), (unique, 0x10000040, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000030, 8), (const, 0x16b, 8), (un... | inferred |
| 34 | 0x3f9204 | return  |  | (const, 0x1, 4) | inferred |
| 35 | 0x3f9204 | (unique, 0x10000030, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000030, 8) | (const, 0x8340e5, 8) | inferred |
| 36 | 0x3f9204 | (unique, 0x10000040, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000040, 8) | (const, 0x834141, 8) | inferred |
| 37 | 0x3f9204 | (unique, 0x10000050, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000050, 8) | (const, 0x834179, 8) | inferred |
| 38 | 0x3f9224 | (ram, 0x3303a0, 8)((unique, 0x10000038, 8), (const, 0x171, 8), (unique, 0x10000058, 8), (unique, 0x10000048, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000038, 8), (const, 0x171, 8), (un... | inferred |
| 39 | 0x3f9224 | return  |  | (const, 0x1, 4) | inferred |
| 40 | 0x3f9224 | (unique, 0x10000038, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000038, 8) | (const, 0x8340e5, 8) | inferred |
| 41 | 0x3f9224 | (unique, 0x10000048, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000048, 8) | (const, 0x834141, 8) | inferred |
| 42 | 0x3f9224 | (unique, 0x10000058, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000058, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3f916c\n0x3f9180"]
    BB1["Block 1\n0x3f9184\n0x3f9188"]
    BB2["Block 2\n0x3f918c\n0x3f9198"]
    BB3["Block 3\n0x3f91e8\n0x3f9204"]
    BB4["Block 4\n0x3f919c\n0x3f91b4"]
    BB5["Block 5\n0x3f9208\n0x3f9224"]
    BB6["Block 6\n0x3f91b8\n0x3f91bc"]
    BB7["Block 7\n0x3f91d4\n0x3f91e4"]
    BB8["Block 8\n0x3f91c0\n0x3f91c0"]
    BB9["Block 9\n0x3f91c4\n0x3f91dc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f916c | 0x3f9180 | 0 | 2 |
| 1 | 0x3f9184 | 0x3f9188 | 1 | 2 |
| 2 | 0x3f918c | 0x3f9198 | 1 | 2 |
| 3 | 0x3f91e8 | 0x3f9204 | 1 | 0 |
| 4 | 0x3f919c | 0x3f91b4 | 1 | 2 |
| 5 | 0x3f9208 | 0x3f9224 | 1 | 0 |
| 6 | 0x3f91b8 | 0x3f91bc | 1 | 2 |
| 7 | 0x3f91d4 | 0x3f91e4 | 1 | 0 |
| 8 | 0x3f91c0 | 0x3f91c0 | 2 | 1 |
| 9 | 0x3f91c4 | 0x3f91dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3f916c\n0x3f9183"]
    BB1["Block 1\n0x3f9184\n0x3f918b"]
    BB2["Block 2\n0x3f918c\n0x3f919b"]
    BB3["Block 3\n0x3f919c\n0x3f91b7"]
    BB4["Block 4\n0x3f91b8\n0x3f91bf"]
    BB5["Block 5\n0x3f91c0\n0x3f91c3"]
    BB6["Block 6\n0x3f91c4\n0x3f91d3"]
    BB7["Block 7\n0x3f91d4\n0x3f91df"]
    BB8["Block 8\n0x3f91e0\n0x3f91e7"]
    BB9["Block 9\n0x3f91e8\n0x3f9207"]
    BB10["Block 10\n0x3f9208\n0x3f9227"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f916c | 0x3f9183 | 6 |
| 1 | 0x3f9184 | 0x3f918b | 2 |
| 2 | 0x3f918c | 0x3f919b | 4 |
| 3 | 0x3f919c | 0x3f91b7 | 7 |
| 4 | 0x3f91b8 | 0x3f91bf | 2 |
| 5 | 0x3f91c0 | 0x3f91c3 | 1 |
| 6 | 0x3f91c4 | 0x3f91d3 | 4 |
| 7 | 0x3f91d4 | 0x3f91df | 3 |
| 8 | 0x3f91e0 | 0x3f91e7 | 2 |
| 9 | 0x3f91e8 | 0x3f9207 | 8 |
| 10 | 0x3f9208 | 0x3f9227 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | enable | typedef ALboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x401a00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcDeviceEnableHrtfMOB["alcDeviceEnableHrtfMOB"]
    AudioSetHRTF_caller["AudioSetHRTF"]
    AudioSetHRTF_caller --> alcDeviceEnableHrtfMOB
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcDeviceEnableHrtfMOB -->|"call"| pthread_mutex_lock_callee
    GetHrtf_callee["GetHrtf"]
    alcDeviceEnableHrtfMOB -->|"call"| GetHrtf_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcDeviceEnableHrtfMOB -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    alcDeviceEnableHrtfMOB -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcDeviceEnableHrtfMOB -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioSetHRTF` | `—` | `0x3f8fe8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3f9194` | No | Yes | pthread_mutex_lock |
| `GetHrtf` | `—` | `0x401a00` | `0x3f91a0` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3f91b0` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f9204` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f9224` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9235f8` | — | — | DATA | No | Yes |
| `0x86c318` | — | — | INDIRECTION | No | Yes |
| `0x89d8e0` | — | — | DATA | No | Yes |
| `0x3f9040` | AudioSetHRTF | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcDeviceEnableHrtfMOB | — | WRITE | Yes | Yes |
