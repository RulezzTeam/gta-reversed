# Function: `Update`

> **Qualified Name:** `CTheZones::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612228` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x612228` .. `0x6122cb` |

## Function Metadata

**Comment:**

zones.cpp:240
DWARF DIE: adf5fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612228
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: SetCurrentZoneAsUnlocked @ 0x6122cc | CTheZones
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* zones.cpp:240
   DWARF DIE: adf5fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheZones::Update(void)

{
  uint32 uVar1;
  int iVar2;
  
  if (((Update()::CountSeconds & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Update()::CountSeconds), iVar2 != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    Update::CountSeconds = CTimer::m_snTimeInMilliseconds - 5000;
    __cxa_guard_release(&Update()::CountSeconds);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if ((CGame::currArea == AREA_MAIN_MAP) &&
     (uVar1 = Update::CountSeconds, 5000 < CTimer::m_snTimeInMilliseconds - Update::CountSeconds)) {
    SetCurrentZoneAsUnlocked();
    uVar1 = CTimer::m_snTimeInMilliseconds;
  }
  Update::CountSeconds = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612240` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x612240` | **CBRANCH** | `` | `(ram, 0x61227c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x612240` | **INT_AND** | `(unique, 0x10000027, 1)` | `(ram, 0xd1de30, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x61224c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000002b, 8)` | Direct function call |
| 4 | `0x61224c` | **INDIRECT** | `(ram, 0xd1de28, 4)` | `(ram, 0xd1de28, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x61224c` | **INDIRECT** | `(ram, 0xd1de30, 1)` | `(ram, 0xd1de30, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61224c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61224c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61224c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xd1de30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x612250` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x612250` | **CBRANCH** | `` | `(ram, 0x61227c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x61226c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1388, 4)` | Integer subtraction |
| 12 | `0x612278` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000033, 8)` | Direct function call |
| 13 | `0x612278` | **INDIRECT** | `(ram, 0xd1de28, 4)` | `(unique, 0x23d00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x612278` | **INDIRECT** | `(ram, 0xd1de30, 1)` | `(ram, 0xd1de30, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x612278` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x612278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x612278` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd1de30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61227c` | **MULTIEQUAL** | `(ram, 0xd1de28, 4)` | `(ram, 0xd1de28, 4), (ram, 0xd1de28, 4), (ram, 0xd1de28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x61227c` | **MULTIEQUAL** | `(ram, 0xd1de30, 1)` | `(ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x61227c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x61227c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x612294` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x612294` | **CBRANCH** | `` | `(ram, 0x6122b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x612294` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 25 | `0x612294` | **COPY** | `(unique, 0x10000048, 4)` | `(unique, 0x1000003c, 4)` | Direct copy/assignment of a value |
| 26 | `0x6122a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xd1de28, 4)` | Integer subtraction |
| 27 | `0x6122a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1388, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 28 | `0x6122ac` | **CBRANCH** | `` | `(ram, 0x6122c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6122ac` | **COPY** | `(unique, 0x10000044, 4)` | `(ram, 0xd1de28, 4)` | Direct copy/assignment of a value |
| 30 | `0x6122b0` | **CALL** | `` | `(ram, 0x6122cc, 8)` | Direct function call |
| 31 | `0x6122b0` | **INDIRECT** | `(ram, 0xd1de28, 4)` | `(ram, 0xd1de28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6122b0` | **INDIRECT** | `(ram, 0xd1de30, 1)` | `(ram, 0xd1de30, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6122b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6122b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6122b4` | **COPY** | `(unique, 0x10000040, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x6122b4` | **COPY** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 37 | `0x6122c0` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000048, 4), (unique, 0x1000004c...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6122c0` | **MULTIEQUAL** | `(ram, 0xd1de30, 1)` | `(ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6122c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6122c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6122c0` | **COPY** | `(ram, 0xd1de28, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| 42 | `0x6122c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x6122c8` | **COPY** | `(ram, 0xd1de28, 4)` | `(ram, 0xd1de28, 4)` | Direct copy/assignment of a value |
| 44 | `0x6122c8` | **COPY** | `(ram, 0xd1de30, 1)` | `(ram, 0xd1de30, 1)` | Direct copy/assignment of a value |
| 45 | `0x6122c8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 46 | `0x6122c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| uVar1 | (unique, 0x10000044, 4) | ? | — | 256 | 305 | 49 |
| uVar1 | (unique, 0x10000048, 4) | ? | — | 256 | 306 | 50 |
| uVar1 | (unique, 0x1000004c, 4) | ? | — | 256 | 307 | 51 |
| uVar1 | (unique, 0x10000050, 4) | ? | — | 256 | 308 | 52 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000050, 4) | 0x6122c0 | COPY@0x6122c0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612228 | — |
| block_1 | BlockNode | B1 | 0x612244 | — |
| block_2 | BlockNode | B2 | 0x612254 | — |
| block_3 | BlockNode | B3 | 0x61227c | — |
| block_4 | BlockNode | B4 | 0x612298 | — |
| block_5 | BlockNode | B5 | 0x6122b0 | — |
| block_6 | BlockNode | B6 | 0x6122c0 | — |
| stmt_0 | StmtNode | assignment | 0x612240 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x612240 | 1 |
| expr_3 | ExprNode | None (ram, 0x61227c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x612240 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 1) (ram, 0xd1de30, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x61224c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61224c | 4 |
| expr_9 | ExprNode | (ram, 0xd1de28, 4) (ram, 0xd1de28, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61224c | 5 |
| expr_11 | ExprNode | (ram, 0xd1de30, 1) (ram, 0xd1de30, 1), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61224c | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61224c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61224c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xd1de30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x612250 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x612250 | 10 |
| expr_21 | ExprNode | None (ram, 0x61227c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61226c | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x1388, 4) | — | — |
| stmt_24 | StmtNode | call | 0x612278 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000033, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x612278 | 13 |
| expr_27 | ExprNode | (ram, 0xd1de28, 4) (unique, 0x23d00, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x612278 | 14 |
| expr_29 | ExprNode | (ram, 0xd1de30, 1) (ram, 0xd1de30, 1), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x612278 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x612278 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x612278 | 17 |
| expr_35 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd1de30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61227c | 18 |
| expr_37 | ExprNode | (ram, 0xd1de28, 4) (ram, 0xd1de28, 4), (ram, 0xd1de28, 4), (ram, 0xd1de28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61227c | 19 |
| expr_39 | ExprNode | (ram, 0xd1de30, 1) (ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x61227c | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61227c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x612294 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x612294 | 23 |
| expr_47 | ExprNode | None (ram, 0x6122b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x612294 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x612294 | 25 |
| expr_51 | ExprNode | (unique, 0x10000048, 4) (unique, 0x1000003c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6122a0 | 26 |
| expr_53 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xd1de28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6122a8 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (const, 0x1388, 4), (unique, 0x79a00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6122ac | 28 |
| expr_57 | ExprNode | None (ram, 0x6122c0, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6122ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000044, 4) (ram, 0xd1de28, 4) | — | — |
| stmt_60 | StmtNode | call | 0x6122b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6122cc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6122b0 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de28, 4) (ram, 0xd1de28, 4), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6122b0 | 32 |
| expr_65 | ExprNode | (ram, 0xd1de30, 1) (ram, 0xd1de30, 1), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6122b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6122b0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6122b4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000040, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6122b4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6122c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000050, 4) (unique, 0x10000044, 4), (unique, 0x10000048, 4), (un... | — | — |
| stmt_76 | StmtNode | assignment | 0x6122c0 | 38 |
| expr_77 | ExprNode | (ram, 0xd1de30, 1) (ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6122c0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6122c0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6122c0 | 41 |
| expr_83 | ExprNode | (ram, 0xd1de28, 4) (unique, 0x10000050, 4) | — | — |
| stmt_84 | StmtNode | return | 0x6122c8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6122c8 | 43 |
| expr_87 | ExprNode | (ram, 0xd1de28, 4) (ram, 0xd1de28, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6122c8 | 44 |
| expr_89 | ExprNode | (ram, 0xd1de30, 1) (ram, 0xd1de30, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6122c8 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6122c8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612240 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 1 | 0x612240 | if ((unique, 0x30c00, 1)) goto (ram, 0x61227c, 1) |  | (ram, 0x61227c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x612240 | (unique, 0x10000027, 1) = int_and((ram, 0xd1de30, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (ram, 0xd1de30, 1), (const, 0x1, 1) | inferred |
| 3 | 0x61224c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000002b, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000002b, 8) | inferred |
| 4 | 0x61224c | (ram, 0xd1de28, 4) = indirect((ram, 0xd1de28, 4), (const, 0x28, 4)) | (ram, 0xd1de28, 4) | (ram, 0xd1de28, 4), (const, 0x28, 4) | inferred |
| 5 | 0x61224c | (ram, 0xd1de30, 1) = indirect((ram, 0xd1de30, 1), (const, 0x28, 4)) | (ram, 0xd1de30, 1) | (ram, 0xd1de30, 1), (const, 0x28, 4) | inferred |
| 6 | 0x61224c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x28, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x28, 4) | inferred |
| 7 | 0x61224c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 8 | 0x61224c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de30, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xd1de30, 8) | inferred |
| 9 | 0x612250 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x612250 | if ((unique, 0x31500, 1)) goto (ram, 0x61227c, 1) |  | (ram, 0x61227c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x61226c | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) - (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x1388, 4) | exact |
| 12 | 0x612278 | (ram, 0x32b5b0, 8)((unique, 0x10000033, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000033, 8) | inferred |
| 13 | 0x612278 | (ram, 0xd1de28, 4) = indirect((unique, 0x23d00, 4), (const, 0x45, 4)) | (ram, 0xd1de28, 4) | (unique, 0x23d00, 4), (const, 0x45, 4) | inferred |
| 14 | 0x612278 | (ram, 0xd1de30, 1) = indirect((ram, 0xd1de30, 1), (const, 0x45, 4)) | (ram, 0xd1de30, 1) | (ram, 0xd1de30, 1), (const, 0x45, 4) | inferred |
| 15 | 0x612278 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x45, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x45, 4) | inferred |
| 16 | 0x612278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 17 | 0x612278 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de30, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd1de30, 8) | inferred |
| 18 | 0x61227c | (ram, 0xd1de28, 4) = phi((ram, 0xd1de28, 4), (ram, 0xd1de28, 4), (ram, 0xd1de28, 4)) | (ram, 0xd1de28, 4) | (ram, 0xd1de28, 4), (ram, 0xd1de28, 4), (ram, 0xd1de28, 4) | inferred |
| 19 | 0x61227c | (ram, 0xd1de30, 1) = phi((ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1)) | (ram, 0xd1de30, 1) | (ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1) | inferred |
| 20 | 0x61227c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 21 | 0x61227c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x612294 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 23 | 0x612294 | if ((unique, 0x31300, 1)) goto (ram, 0x6122b8, 1) |  | (ram, 0x6122b8, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x612294 | (unique, 0x1000003c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000003c, 4) | (ram, 0xcdc558, 4) | inferred |
| 25 | 0x612294 | (unique, 0x10000048, 4) = copy((unique, 0x1000003c, 4)) | (unique, 0x10000048, 4) | (unique, 0x1000003c, 4) | inferred |
| 26 | 0x6122a0 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xd1de28, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xd1de28, 4) | exact |
| 27 | 0x6122a8 | (register, 0x105, 1) = int_less((const, 0x1388, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x1388, 4), (unique, 0x79a00, 4) | inferred |
| 28 | 0x6122ac | if ((register, 0x105, 1)) goto (ram, 0x6122c0, 1) |  | (ram, 0x6122c0, 1), (register, 0x105, 1) | inferred |
| 29 | 0x6122ac | (unique, 0x10000044, 4) = copy((ram, 0xd1de28, 4)) | (unique, 0x10000044, 4) | (ram, 0xd1de28, 4) | inferred |
| 30 | 0x6122b0 | (ram, 0x6122cc, 8)() |  | (ram, 0x6122cc, 8) | inferred |
| 31 | 0x6122b0 | (ram, 0xd1de28, 4) = indirect((ram, 0xd1de28, 4), (const, 0x67, 4)) | (ram, 0xd1de28, 4) | (ram, 0xd1de28, 4), (const, 0x67, 4) | inferred |
| 32 | 0x6122b0 | (ram, 0xd1de30, 1) = indirect((ram, 0xd1de30, 1), (const, 0x67, 4)) | (ram, 0xd1de30, 1) | (ram, 0xd1de30, 1), (const, 0x67, 4) | inferred |
| 33 | 0x6122b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x67, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x67, 4) | inferred |
| 34 | 0x6122b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 35 | 0x6122b4 | (unique, 0x10000040, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000040, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x6122b4 | (unique, 0x1000004c, 4) = copy((unique, 0x10000040, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000040, 4) | inferred |
| 37 | 0x6122c0 | (unique, 0x10000050, 4) = phi((unique, 0x10000044, 4), (unique, 0x10000048, 4), (unique, 0x1000004c, 4)) | (unique, 0x10000050, 4) | (unique, 0x10000044, 4), (unique, 0x10000048, 4), (unique, 0x100000... | inferred |
| 38 | 0x6122c0 | (ram, 0xd1de30, 1) = phi((ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1)) | (ram, 0xd1de30, 1) | (ram, 0xd1de30, 1), (ram, 0xd1de30, 1), (ram, 0xd1de30, 1) | inferred |
| 39 | 0x6122c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 40 | 0x6122c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x6122c0 | (ram, 0xd1de28, 4) = copy((unique, 0x10000050, 4)) | (ram, 0xd1de28, 4) | (unique, 0x10000050, 4) | inferred |
| 42 | 0x6122c8 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x6122c8 | (ram, 0xd1de28, 4) = copy((ram, 0xd1de28, 4)) | (ram, 0xd1de28, 4) | (ram, 0xd1de28, 4) | inferred |
| 44 | 0x6122c8 | (ram, 0xd1de30, 1) = copy((ram, 0xd1de30, 1)) | (ram, 0xd1de30, 1) | (ram, 0xd1de30, 1) | inferred |
| 45 | 0x6122c8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 46 | 0x6122c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x612228\n0x612240"]
    BB1["Block 1\n0x612244\n0x612250"]
    BB2["Block 2\n0x612254\n0x612278"]
    BB3["Block 3\n0x61227c\n0x612294"]
    BB4["Block 4\n0x612298\n0x6122ac"]
    BB5["Block 5\n0x6122b0\n0x6122b4"]
    BB6["Block 6\n0x6122c0\n0x6122c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612228 | 0x612240 | 0 | 2 |
| 1 | 0x612244 | 0x612250 | 1 | 2 |
| 2 | 0x612254 | 0x612278 | 1 | 1 |
| 3 | 0x61227c | 0x612294 | 3 | 2 |
| 4 | 0x612298 | 0x6122ac | 1 | 2 |
| 5 | 0x6122b0 | 0x6122b4 | 1 | 1 |
| 6 | 0x6122c0 | 0x6122c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x612228\n0x612243"]
    BB1["Block 1\n0x612244\n0x612253"]
    BB2["Block 2\n0x612254\n0x61227b"]
    BB3["Block 3\n0x61227c\n0x612297"]
    BB4["Block 4\n0x612298\n0x6122af"]
    BB5["Block 5\n0x6122b0\n0x6122b7"]
    BB6["Block 6\n0x6122b8\n0x6122bf"]
    BB7["Block 7\n0x6122c0\n0x6122cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612228 | 0x612243 | 7 |
| 1 | 0x612244 | 0x612253 | 4 |
| 2 | 0x612254 | 0x61227b | 10 |
| 3 | 0x61227c | 0x612297 | 7 |
| 4 | 0x612298 | 0x6122af | 6 |
| 5 | 0x6122b0 | 0x6122b7 | 2 |
| 6 | 0x6122b8 | 0x6122bf | 2 |
| 7 | 0x6122c0 | 0x6122cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x6122cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Update -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Update -->|"call"| __cxa_guard_release_callee
    SetCurrentZoneAsUnlocked_callee["SetCurrentZoneAsUnlocked"]
    Update -->|"call"| SetCurrentZoneAsUnlocked_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CTheZones` | `0x3212f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x61224c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x612278` | No | Yes | __cxa_guard_release |
| `SetCurrentZoneAsUnlocked` | `CTheZones` | `0x6122cc` | `0x6122b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a28` | — | — | DATA | No | Yes |
| `0x3212fc` | CTheZones::Update | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e58` | — | — | INDIRECTION | No | Yes |
| `0x8d5ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheZones::Update | CTheZones | WRITE | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

