# Function: `RegisterAudioSphere`

> **Qualified Name:** `CAudioZones::RegisterAudioSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59be08` |
| **Signature** | `void RegisterAudioSphere(char * pName, Int32 Sound, bool bActive, float CoorsX, float CoorsY, float CoorsZ, float Range)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x59be08` .. `0x59beab` |

## Function Metadata

**Comment:**

audiozones.cpp:109
DWARF DIE: 941515
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59be08
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void RegisterAudioSphere(char * pName, Int32 Sound, bool bActive, float CoorsX, float CoorsY, float CoorsZ, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* audiozones.cpp:109
   DWARF DIE: 941515
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAudioZones::RegisterAudioSphere
               (char *pName,Int32 Sound,bool bActive,float CoorsX,float CoorsY,float CoorsZ,
               float Range)

{
  byte bVar1;
  long lVar2;
  
  strcpy((char *)(m_aSpheres + m_NumSpheres),pName);
  lVar2 = (long)m_NumSpheres;
  bVar1 = m_aSpheres[lVar2].super_CAudioZoneData.field_0xa;
  m_NumSpheres = m_NumSpheres + 1;
  m_aSpheres[lVar2].super_CAudioZoneData.m_Sound = (Int16)Sound;
  m_aSpheres[lVar2].m_Coors.super_RwV3d.z = CoorsZ;
  m_aSpheres[lVar2].m_Range = Range;
  m_aSpheres[lVar2].m_Coors.super_RwV3d.x = CoorsX;
  m_aSpheres[lVar2].m_Coors.super_RwV3d.y = CoorsY;
  m_aSpheres[lVar2].super_CAudioZoneData.field_0xa = bVar1 & 0xfe | bActive;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59be38` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba474, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x59be4c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59be4c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000034, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x59be60` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100001dc, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x59be60` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x59be60` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x59be64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba474, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x59be74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x59be74` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59be74` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x59be74` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59be74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59be78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcba474, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x59be7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14 | `0x59be7c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x59be7c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59be7c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x59be7c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59be7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59be80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 20 | `0x59be80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 21 | `0x59be80` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59be80` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59be80` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x59be80` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59be80` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000009c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x59be80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000134, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x59be80` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59be80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59be84` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 30 | `0x59be84` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002d, 1), (register, 0x4010, 1)` | Bitwise OR |
| 31 | `0x59be9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x59be9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x59be9c` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(unique, 0x22f00, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59be9c` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59be9c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59be9c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59be9c` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x59be9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000144, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x59be9c` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x59be9c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59be9c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59be9c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59be9c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59be9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59bea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 46 | `0x59bea0` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x59bea0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x59bea0` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x59bea0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59bea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x59bea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x59bea8` | **COPY** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 79 | 100 | 21 |
| lVar2 | (register, 0x4040, 8) | ? | — | 69 | 286 | 217 |
| Sound | (register, 0x4008, 4) | ? | — | 162 | 162 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |
| CoorsX | (register, 0x5000, 4) | ? | — | 130 | 130 | 0 |
| bActive | (register, 0x4010, 1) | ? | — | 101 | 101 | 0 |
| CoorsZ | (register, 0x5040, 4) | ? | — | 92 | 92 | 0 |
| CoorsY | (register, 0x5020, 4) | ? | — | 132 | 132 | 0 |
| Range | (register, 0x5060, 4) | ? | — | 94 | 94 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Sound | typedef Int32 sdword | 1 |
| pName | char * | 1 |
| CoorsX | float | 1 |
| bActive | bool | 1 |
| CoorsZ | float | 1 |
| CoorsY | float | 1 |
| Range | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59be08 | — |
| stmt_0 | StmtNode | assignment | 0x59be38 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xcba474, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59be4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59be4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000034, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_6 | StmtNode | call | 0x59be60 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100001dc, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59be60 | 4 |
| expr_9 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x42, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59be60 | 5 |
| expr_11 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59be64 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0xcba474, 4) | — | — |
| stmt_14 | StmtNode | load | 0x59be74 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59be74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59be74 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x59be74 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59be74 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8), (const, 0xa, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59be78 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcba474, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | store | 0x59be7c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x59be7c | 14 |
| expr_29 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59be7c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59be7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x59be7c | 17 |
| expr_35 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59be7c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x59be80 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | store | 0x59be80 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59be80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59be80 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59be80 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x59be80 | 24 |
| expr_49 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59be80 | 25 |
| expr_51 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000009c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x59be80 | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000134, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59be80 | 27 |
| expr_55 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59be80 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59be84 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x59be84 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002d, 1), (register, 0x4010, 1) | — | — |
| stmt_62 | StmtNode | store | 0x59be9c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x59be9c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59be9c | 33 |
| expr_67 | ExprNode | (ram, 0xcba474, 4) (unique, 0x22f00, 4), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59be9c | 34 |
| expr_69 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x84, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59be9c | 35 |
| expr_71 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59be9c | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59be9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x59be9c | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000144, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59be9c | 39 |
| expr_79 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000007c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x59be9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59be9c | 41 |
| expr_83 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59be9c | 42 |
| expr_85 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59be9c | 43 |
| expr_87 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59be9c | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x59bea0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x59bea0 | 46 |
| expr_93 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x87, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x59bea0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59bea0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x59bea0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59bea0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0xa, 8) | — | — |
| stmt_102 | StmtNode | return | 0x59bea8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59bea8 | 52 |
| expr_105 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59be38 | (register, 0x4048, 8) = int_sext((ram, 0xcba474, 4)) | (register, 0x4048, 8) | (ram, 0xcba474, 4) | inferred |
| 1 | 0x59be4c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 2 | 0x59be4c | (register, 0x4000, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (register, 0x4000, 8) | (unique, 0x10000034, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x59be60 | (ram, 0x32b850, 8)((unique, 0x100001dc, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100001dc, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x59be60 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x42, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x42, 4) | inferred |
| 5 | 0x59be60 | (unique, 0x100001dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x59be64 | (register, 0x4040, 8) = int_sext((ram, 0xcba474, 4)) | (register, 0x4040, 8) | (ram, 0xcba474, 4) | inferred |
| 7 | 0x59be74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x59be74 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 9 | 0x59be74 | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x59be74 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 11 | 0x59be74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8), (const, 0xa, 8) | inferred |
| 12 | 0x59be78 | (unique, 0x22f00, 4) = (ram, 0xcba474, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcba474, 4), (const, 0x1, 4) | exact |
| 13 | 0x59be7c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 14 | 0x59be7c | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 15 | 0x59be7c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 16 | 0x59be7c | (unique, 0x10000104, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x59be7c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 18 | 0x59be7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x59be80 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 20 | 0x59be80 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 21 | 0x59be80 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 22 | 0x59be80 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 23 | 0x59be80 | (unique, 0x1000011c, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x59be80 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0xc, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0xc, 8) | inferred |
| 25 | 0x59be80 | (unique, 0x10000134, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000009c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x59be80 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000134, 8), (const, 0x18, 8) | inferred |
| 27 | 0x59be80 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 28 | 0x59be80 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 29 | 0x59be84 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 30 | 0x59be84 | (unique, 0x74700, 1) = int_or((unique, 0x1000002d, 1), (register, 0x4010, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002d, 1), (register, 0x4010, 1) | inferred |
| 31 | 0x59be9c | *((unique, 0x100001cc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (register, 0x5000, 4) | exact |
| 32 | 0x59be9c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 33 | 0x59be9c | (ram, 0xcba474, 4) = indirect((unique, 0x22f00, 4), (const, 0x82, 4)) | (ram, 0xcba474, 4) | (unique, 0x22f00, 4), (const, 0x82, 4) | inferred |
| 34 | 0x59be9c | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x84, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x84, 4) | inferred |
| 35 | 0x59be9c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 36 | 0x59be9c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 37 | 0x59be9c | (unique, 0x10000144, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 38 | 0x59be9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000144, 8), (const, 0xc, 8) | inferred |
| 39 | 0x59be9c | (unique, 0x10000154, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x59be9c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0xc, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0xc, 8) | inferred |
| 41 | 0x59be9c | (unique, 0x100001a4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x59be9c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x59be9c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x59be9c | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | inferred |
| 45 | 0x59bea0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 46 | 0x59bea0 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x87, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x87, 4) | inferred |
| 47 | 0x59bea0 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 48 | 0x59bea0 | (unique, 0x1000016c, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x59bea0 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x59bea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0xa, 8) | inferred |
| 51 | 0x59bea8 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x59bea8 | (ram, 0xcba474, 4) = copy((ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59be08\n0x59bea8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59be08 | 0x59bea8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59be08\n0x59beab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59be08 | 0x59beab | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Sound | typedef Int32 sdword |
| parameter | pName | char * |
| parameter | CoorsX | float |
| parameter | bActive | bool |
| parameter | CoorsZ | float |
| parameter | CoorsY | float |
| parameter | Range | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterAudioSphere["RegisterAudioSphere"]
    RegisterAudioSphere_caller["RegisterAudioSphere"]
    RegisterAudioSphere_caller --> RegisterAudioSphere
    strcpy_callee["strcpy"]
    RegisterAudioSphere -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterAudioSphere` | `CAudioZones` | `0x32ed60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x59be60` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948760` | — | — | DATA | No | Yes |
| `0x32ed6c` | CAudioZones::RegisterAudioSphere | CAudioZones | COMPUTED_CALL | Yes | Yes |
| `0x877798` | — | — | INDIRECTION | No | Yes |
| `0x8cbb78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAudioZones::RegisterAudioSphere | CAudioZones | WRITE | Yes | Yes |

## Class Context: `CAudioZones`

```mermaid
classDiagram
    class CAudioZones {
        undefined ?
        RegisterAudioBox()
        Init()
        Update()
        RegisterAudioSphere()
        SwitchAudioZone()
    }
    note "No inheritance relations found"
```

