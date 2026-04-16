# Function: `RegisterAudioBox`

> **Qualified Name:** `CAudioZones::RegisterAudioBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59beac` |
| **Signature** | `void RegisterAudioBox(char * pName, Int32 Sound, bool bActive, float MinCoorsX, float MinCoorsY, float MinCoorsZ, float MaxCoorsX, float MaxCoorsY, float MaxCoorsZ)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x59beac` .. `0x59bf87` |

## Function Metadata

**Comment:**

audiozones.cpp:130
DWARF DIE: 9415d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59beac
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void RegisterAudioBox(char * pName, Int32 Sound, bool bActive, float MinCoorsX, float MinCoorsY, float MinCoorsZ, float MaxCoorsX, float MaxCoorsY, float MaxCoorsZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: char * | char
 */

/* audiozones.cpp:130
   DWARF DIE: 9415d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAudioZones::RegisterAudioBox
               (char *pName,Int32 Sound,bool bActive,float MinCoorsX,float MinCoorsY,float MinCoorsZ
               ,float MaxCoorsX,float MaxCoorsY,float MaxCoorsZ)

{
  byte bVar1;
  long lVar2;
  
  strcpy((char *)(m_aBoxes + m_NumBoxes),pName);
  lVar2 = (long)m_NumBoxes;
                    /* Begin: inline void SetMinCoors(CAudioBox * this, CVector Val) */
  m_aBoxes[lVar2].m_iMinY = (Int16)(int)(MinCoorsY * 8.0);
                    /* Begin: inline void SetMaxCoors(CAudioBox * this, CVector Val) */
  m_aBoxes[lVar2].m_iMaxX = (Int16)(int)(MaxCoorsX * 8.0);
  bVar1 = m_aBoxes[lVar2].super_CAudioZoneData.field_0xa;
  m_aBoxes[lVar2].m_iMinX = (Int16)(int)(MinCoorsX * 8.0);
  m_aBoxes[lVar2].m_iMinZ = (Int16)(int)(MinCoorsZ * 8.0);
  m_NumBoxes = m_NumBoxes + 1;
  m_aBoxes[lVar2].super_CAudioZoneData.m_Sound = (Int16)Sound;
  m_aBoxes[lVar2].m_iMaxY = (Int16)(int)(MaxCoorsY * 8.0);
  m_aBoxes[lVar2].m_iMaxZ = (Int16)(int)(MaxCoorsZ * 8.0);
  m_aBoxes[lVar2].super_CAudioZoneData.field_0xa = bVar1 & 0xfe | bActive;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bee0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba478, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x59bef4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59bef4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x59bf10` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100001ec, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x59bf10` | **INDIRECT** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x59bf10` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x59bf14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba478, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x59bf18` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 8 | `0x59bf18` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 9 | `0x59bf1c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 10 | `0x59bf1c` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 11 | `0x59bf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 12 | `0x59bf2c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x59bf2c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59bf2c` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x59bf2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59bf30` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5060, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 17 | `0x59bf30` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 18 | `0x59bf34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 19 | `0x59bf34` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x59bf34` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59bf34` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x59bf34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59bf38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x59bf38` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59bf38` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x59bf38` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x59bf38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000154, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59bf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 29 | `0x59bf3c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x59bf3c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59bf3c` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x59bf3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000164, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59bf40` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 34 | `0x59bf40` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 35 | `0x59bf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 36 | `0x59bf44` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x59bf44` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59bf44` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000009c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x59bf44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000174, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59bf48` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5080, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 41 | `0x59bf48` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 42 | `0x59bf4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcba478, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x59bf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 44 | `0x59bf50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x59bf50` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59bf50` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x59bf50` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x59bf50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59bf54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 50 | `0x59bf54` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x59bf54` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59bf54` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x59bf54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59bf58` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x50a0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 55 | `0x59bf58` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 56 | `0x59bf5c` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 57 | `0x59bf5c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000003d, 1), (register, 0x4010, 1)` | Bitwise OR |
| 58 | `0x59bf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 59 | `0x59bf78` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x59bf78` | **INDIRECT** | `(ram, 0xcba478, 4)` | `(unique, 0x22f00, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x59bf78` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x59bf78` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x59bf78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ac, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x59bf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 65 | `0x59bf7c` | **INDIRECT** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59bf7c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x59bf7c` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x59bf7c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59bf7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c4, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x59bf84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x59bf84` | **COPY** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bActive | (register, 0x4010, 1) | ? | — | 146 | 146 | 0 |
| Sound | (register, 0x4008, 4) | ? | — | 224 | 224 | 0 |
| MinCoorsY | (register, 0x5020, 4) | ? | — | 81 | 81 | 0 |
| MinCoorsX | (register, 0x5000, 4) | ? | — | 85 | 85 | 0 |
| MaxCoorsX | (register, 0x5060, 4) | ? | — | 100 | 100 | 0 |
| MinCoorsZ | (register, 0x5040, 4) | ? | — | 113 | 113 | 0 |
| MaxCoorsZ | (register, 0x50a0, 4) | ? | — | 137 | 137 | 0 |
| MaxCoorsY | (register, 0x5080, 4) | ? | — | 120 | 120 | 0 |
| lVar2 | (register, 0x4040, 8) | ? | — | 79 | 394 | 315 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 107 | 145 | 38 |
| pName | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bActive | bool | 1 |
| Sound | typedef Int32 sdword | 1 |
| MinCoorsY | float | 1 |
| MinCoorsX | float | 1 |
| MaxCoorsX | float | 1 |
| MinCoorsZ | float | 1 |
| MaxCoorsZ | float | 1 |
| MaxCoorsY | float | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59beac | — |
| stmt_0 | StmtNode | assignment | 0x59bee0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xcba478, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59bef4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59bef4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000044, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_6 | StmtNode | call | 0x59bf10 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100001ec, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59bf10 | 4 |
| expr_9 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (const, 0x4c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59bf10 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59bf14 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0xcba478, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59bf18 | 7 |
| expr_15 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59bf18 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59bf1c | 9 |
| expr_19 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59bf1c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_22 | StmtNode | store | 0x59bf2c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x59bf2c | 12 |
| expr_25 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59bf2c | 13 |
| expr_27 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59bf2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x59bf2c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8), (const, 0xe, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59bf30 | 16 |
| expr_33 | ExprNode | (unique, 0x170900, 4) (register, 0x5060, 4), (const, 0x41000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59bf30 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_36 | StmtNode | store | 0x59bf34 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x59bf34 | 19 |
| expr_39 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59bf34 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59bf34 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000ac, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x59bf34 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013c, 8), (const, 0x12, 8) | — | — |
| stmt_46 | StmtNode | load | 0x59bf38 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59bf38 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59bf38 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x59bf38 | 26 |
| expr_53 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59bf38 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000154, 8), (const, 0xa, 8) | — | — |
| stmt_56 | StmtNode | store | 0x59bf3c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x59bf3c | 29 |
| expr_59 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x59bf3c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59bf3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000007c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x59bf3c | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000164, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59bf40 | 33 |
| expr_67 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59bf40 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_70 | StmtNode | store | 0x59bf44 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x59bf44 | 36 |
| expr_73 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x59bf44 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59bf44 | 38 |
| expr_77 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000009c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x59bf44 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000174, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59bf48 | 40 |
| expr_81 | ExprNode | (unique, 0x170900, 4) (register, 0x5080, 4), (const, 0x41000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59bf48 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59bf4c | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcba478, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | store | 0x59bf50 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x59bf50 | 44 |
| expr_89 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x59bf50 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59bf50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x59bf50 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59bf50 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x59bf54 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x59bf54 | 50 |
| expr_101 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59bf54 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59bf54 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000bc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x59bf54 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019c, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59bf58 | 54 |
| expr_109 | ExprNode | (unique, 0x170900, 4) (register, 0x50a0, 4), (const, 0x41000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x59bf58 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59bf5c | 56 |
| expr_113 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x59bf5c | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003d, 1), (register, 0x4010, 1) | — | — |
| stmt_116 | StmtNode | store | 0x59bf78 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x59bf78 | 59 |
| expr_119 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x59bf78 | 60 |
| expr_121 | ExprNode | (ram, 0xcba478, 4) (unique, 0x22f00, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x59bf78 | 61 |
| expr_123 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59bf78 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000cc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x59bf78 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ac, 8), (const, 0x16, 8) | — | — |
| stmt_128 | StmtNode | store | 0x59bf7c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x59bf7c | 65 |
| expr_131 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (const, 0xbd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59bf7c | 66 |
| expr_133 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59bf7c | 67 |
| expr_135 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x59bf7c | 68 |
| expr_137 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59bf7c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c4, 8), (const, 0xa, 8) | — | — |
| stmt_140 | StmtNode | return | 0x59bf84 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x59bf84 | 71 |
| expr_143 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bee0 | (register, 0x4048, 8) = int_sext((ram, 0xcba478, 4)) | (register, 0x4048, 8) | (ram, 0xcba478, 4) | inferred |
| 1 | 0x59bef4 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 2 | 0x59bef4 | (register, 0x4000, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 3 | 0x59bf10 | (ram, 0x32b850, 8)((unique, 0x100001ec, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100001ec, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x59bf10 | (ram, 0xcba478, 4) = indirect((ram, 0xcba478, 4), (const, 0x4c, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (const, 0x4c, 4) | inferred |
| 5 | 0x59bf10 | (unique, 0x100001ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x59bf14 | (register, 0x4040, 8) = int_sext((ram, 0xcba478, 4)) | (register, 0x4040, 8) | (ram, 0xcba478, 4) | inferred |
| 7 | 0x59bf18 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 8 | 0x59bf18 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 9 | 0x59bf1c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 10 | 0x59bf1c | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 11 | 0x59bf2c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 12 | 0x59bf2c | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 13 | 0x59bf2c | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 14 | 0x59bf2c | (unique, 0x1000012c, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 15 | 0x59bf2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8), (const, 0xe, 8) | inferred |
| 16 | 0x59bf30 | (unique, 0x170900, 4) = float_mult((register, 0x5060, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5060, 4), (const, 0x41000000, 4) | inferred |
| 17 | 0x59bf30 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 18 | 0x59bf34 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 19 | 0x59bf34 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 20 | 0x59bf34 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 21 | 0x59bf34 | (unique, 0x1000013c, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 22 | 0x59bf34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013c, 8), (const, 0x12, 8) | inferred |
| 23 | 0x59bf38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x59bf38 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 25 | 0x59bf38 | (unique, 0x1000014c, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 26 | 0x59bf38 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x59bf38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000154, 8), (const, 0xa, 8) | inferred |
| 28 | 0x59bf3c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 29 | 0x59bf3c | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 30 | 0x59bf3c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 31 | 0x59bf3c | (unique, 0x10000164, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 32 | 0x59bf3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000164, 8), (const, 0xc, 8) | inferred |
| 33 | 0x59bf40 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 34 | 0x59bf40 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 35 | 0x59bf44 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 36 | 0x59bf44 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 37 | 0x59bf44 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 38 | 0x59bf44 | (unique, 0x10000174, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000009c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 39 | 0x59bf44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000174, 8), (const, 0x10, 8) | inferred |
| 40 | 0x59bf48 | (unique, 0x170900, 4) = float_mult((register, 0x5080, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5080, 4), (const, 0x41000000, 4) | inferred |
| 41 | 0x59bf48 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 42 | 0x59bf4c | (unique, 0x22f00, 4) = (ram, 0xcba478, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcba478, 4), (const, 0x1, 4) | exact |
| 43 | 0x59bf50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 44 | 0x59bf50 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 45 | 0x59bf50 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 46 | 0x59bf50 | (unique, 0x10000184, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 47 | 0x59bf50 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 48 | 0x59bf50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 49 | 0x59bf54 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 50 | 0x59bf54 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 51 | 0x59bf54 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 52 | 0x59bf54 | (unique, 0x1000019c, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 53 | 0x59bf54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019c, 8), (const, 0x14, 8) | inferred |
| 54 | 0x59bf58 | (unique, 0x170900, 4) = float_mult((register, 0x50a0, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x50a0, 4), (const, 0x41000000, 4) | inferred |
| 55 | 0x59bf58 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 56 | 0x59bf5c | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 57 | 0x59bf5c | (unique, 0x74700, 1) = int_or((unique, 0x1000003d, 1), (register, 0x4010, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003d, 1), (register, 0x4010, 1) | inferred |
| 58 | 0x59bf78 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 59 | 0x59bf78 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 60 | 0x59bf78 | (ram, 0xcba478, 4) = indirect((unique, 0x22f00, 4), (const, 0xba, 4)) | (ram, 0xcba478, 4) | (unique, 0x22f00, 4), (const, 0xba, 4) | inferred |
| 61 | 0x59bf78 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 62 | 0x59bf78 | (unique, 0x100001ac, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 63 | 0x59bf78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ac, 8), (const, 0x16, 8) | inferred |
| 64 | 0x59bf7c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 65 | 0x59bf7c | (ram, 0xcba478, 4) = indirect((ram, 0xcba478, 4), (const, 0xbd, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (const, 0xbd, 4) | inferred |
| 66 | 0x59bf7c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 67 | 0x59bf7c | (unique, 0x100001bc, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 68 | 0x59bf7c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 69 | 0x59bf7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c4, 8), (const, 0xa, 8) | inferred |
| 70 | 0x59bf84 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x59bf84 | (ram, 0xcba478, 4) = copy((ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x59beac\n0x59bf84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59beac | 0x59bf84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59beac\n0x59bf87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59beac | 0x59bf87 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bActive | bool |
| parameter | Sound | typedef Int32 sdword |
| parameter | MinCoorsY | float |
| parameter | MinCoorsX | float |
| parameter | MaxCoorsX | float |
| parameter | MinCoorsZ | float |
| parameter | MaxCoorsZ | float |
| parameter | MaxCoorsY | float |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterAudioBox["RegisterAudioBox"]
    RegisterAudioBox_caller["RegisterAudioBox"]
    RegisterAudioBox_caller --> RegisterAudioBox
    strcpy_callee["strcpy"]
    RegisterAudioBox -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterAudioBox` | `CAudioZones` | `0x319870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x59bf10` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dce8` | — | — | DATA | No | Yes |
| `0x31987c` | CAudioZones::RegisterAudioBox | CAudioZones | COMPUTED_CALL | Yes | Yes |
| `0x8777a0` | — | — | INDIRECTION | No | Yes |
| `0x8cbba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAudioZones::RegisterAudioBox | CAudioZones | WRITE | Yes | Yes |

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

