# Function: `Initialise`

> **Qualified Name:** `CAEMP3TrackLoader::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439650` |
| **Signature** | `bool Initialise(CAEMP3TrackLoader * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x439650` .. `0x43970f` |

## Function Metadata

**Comment:**

AEMP3TrackLoader.cpp:40
DWARF DIE: 260d47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialise(CAEMP3TrackLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439650
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: bool Initialise(CAEMP3TrackLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadStreamPackTable @ 0x439710 | CAEMP3TrackLoader
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint | uint
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 * TYPE: tTrackLookup * | tTrackLookup
 * TYPE: bool | bool
 * TYPE: OSFileError | OSFileError
 */

/* AEMP3TrackLoader.cpp:40
   DWARF DIE: 260d47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialise(CAEMP3TrackLoader * this) */

bool __thiscall CAEMP3TrackLoader::Initialise(CAEMP3TrackLoader *this)

{
  bool bVar1;
  OSFileError OVar2;
  uint numBytes;
  tTrackLookup *buffer;
  u_native uVar3;
  OSFile local_28;
  
                    /* Unresolved local var: char * fileName@[???] */
  bVar1 = LoadStreamPackTable(this);
  if (bVar1) {
                    /* Begin: inline bool LoadTrackLookupTable(CAEMP3TrackLoader * this)
                       Unresolved local var: OSFile file@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: DWORD dwSize@[???] */
    local_28 = (OSFile)0x0;
    OVar2 = OS_FileOpen(OSFDA_Storage,&local_28,"AUDIO\\CONFIG\\TRAKLKUP.DAT",OSFAT_Read);
    if (OVar2 == OSFE_NoError) {
      numBytes = OS_FileSize(local_28);
      buffer = CMemoryMgr::Malloc((ulong)numBytes);
      this->m_pTrackLookupTable = buffer;
      OS_FileRead(local_28,buffer,numBytes);
      OS_FileClose(local_28);
      this->m_numTracks = numBytes / 0xc;
      uVar3 = CFileMgr::OpenFile("AUDIO/CONFIG/TRKHEAD.DAT","rb");
      this->headerFile = uVar3;
      if (uVar3 == 0) {
        return false;
      }
      this->m_bInitialised = true;
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439664` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x439710, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x439668` | **CBRANCH** | `` | `(ram, 0x43968c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x439674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x439680` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x439684` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 5 | `0x439684` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x439684` | **COPY** | `(unique, 0x1000005d, 8)` | `(const, 0x83902b, 8)` | Direct copy/assignment of a value |
| 7 | `0x439688` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x439688` | **CBRANCH** | `` | `(ram, 0x4396a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x43969c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x43969c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x43969c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x43969c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x43969c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x43969c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x4396a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 16 | `0x4396a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4396a8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4396b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x4396b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4396b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x4396b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4396c8` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x4000...` | Direct function call |
| 23 | `0x4396c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4396d0` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 25 | `0x4396d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4396f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 27 | `0x4396f4` | **INT_DIV** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned integer division |
| 28 | `0x4396f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4396f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000055, 8), (unique, 0x10000065, 8)` | Direct function call |
| 30 | `0x4396f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4396f8` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x838ff8, 8)` | Direct copy/assignment of a value |
| 32 | `0x4396f8` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 33 | `0x4396fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x4396fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x439700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x439700` | **CBRANCH** | `` | `(ram, 0x439690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x439708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x439708` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_DIV | Unsigned integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | ? | — | 125 | 128 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 49 | 304 | 255 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 80 | 305 | 225 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 305 | 306 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 93 | 307 | 214 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 97 | 308 | 211 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 308 | 309 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 309 | 309 | 0 |
| numBytes | (register, 0x4000, 4) | ? | — | 80 | 278 | 198 |
| this | (register, 0x4000, 8) | ? | — | 22 | 368 | 346 |
| buffer | (register, 0x4000, 8) | ? | — | 84 | 93 | 9 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| OVar2 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 35

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439650 | — |
| block_1 | BlockNode | B1 | 0x43966c | — |
| block_2 | BlockNode | B2 | 0x4396a0 | — |
| block_3 | BlockNode | B3 | 0x439690 | — |
| block_4 | BlockNode | B4 | 0x439690 | — |
| block_5 | BlockNode | B5 | 0x43968c | — |
| stmt_0 | StmtNode | call | 0x439664 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x439710, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x439668 | 1 |
| expr_3 | ExprNode | None (ram, 0x43968c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x439674 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x439680 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x439684 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x439684 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x439684 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 8) (const, 0x83902b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x439688 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x439688 | 8 |
| expr_17 | ExprNode | None (ram, 0x4396a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x43969c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x43969c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x43969c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | return | 0x43969c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43969c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x43969c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4396a4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4396a4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4396a8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4396b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4396b0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4396b8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4396b8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4396c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8... | — | — |
| stmt_46 | StmtNode | assignment | 0x4396c8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4396d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4396d0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4396f4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4396f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4396f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4396f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000055, 8), (unique, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4396f8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4396f8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 8) (const, 0x838ff8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4396f8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000065, 8) (const, 0x83e378, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4396fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4396fc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x439700 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x439700 | 36 |
| expr_73 | ExprNode | None (ram, 0x439690, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | store | 0x439708 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x439708 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439664 | (register, 0x4000, 1) = (ram, 0x439710, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x439710, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x439668 | if ((register, 0x4000, 1)) goto (ram, 0x43968c, 1) |  | (ram, 0x43968c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x439674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x439680 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x439684 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x1000005d, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 5 | 0x439684 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x33, 4) | inferred |
| 6 | 0x439684 | (unique, 0x1000005d, 8) = copy((const, 0x83902b, 8)) | (unique, 0x1000005d, 8) | (const, 0x83902b, 8) | inferred |
| 7 | 0x439688 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x439688 | if ((unique, 0x31500, 1)) goto (ram, 0x4396a0, 1) |  | (ram, 0x4396a0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x43969c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x43969c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x43969c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x43969c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x43969c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x43969c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x4396a4 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x4396a4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | inferred |
| 17 | 0x4396a8 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x4396b0 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x4396b0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x54, 4) | inferred |
| 20 | 0x4396b8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x4396b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4396c8 | (ram, 0x32dff0, 8)((stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x40... | inferred |
| 23 | 0x4396c8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4) | inferred |
| 24 | 0x4396d0 | (ram, 0x329050, 8)((stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 25 | 0x4396d0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x61, 4) | inferred |
| 26 | 0x4396f4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 27 | 0x4396f4 | (register, 0x4040, 4) = int_div((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 28 | 0x4396f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4396f8 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000055, 8), (unique, 0x10000065, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | inferred |
| 30 | 0x4396f8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4) | inferred |
| 31 | 0x4396f8 | (unique, 0x10000055, 8) = copy((const, 0x838ff8, 8)) | (unique, 0x10000055, 8) | (const, 0x838ff8, 8) | inferred |
| 32 | 0x4396f8 | (unique, 0x10000065, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000065, 8) | (const, 0x83e378, 8) | inferred |
| 33 | 0x4396fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x4396fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x439700 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x439700 | if ((unique, 0x31600, 1)) goto (ram, 0x439690, 1) |  | (ram, 0x439690, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x439708 | *((unique, 0x1000008d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x1, 1) | exact |
| 38 | 0x439708 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x439650\n0x439668"]
    BB1["Block 1\n0x43966c\n0x439688"]
    BB2["Block 2\n0x4396a0\n0x439700"]
    BB3["Block 3\n0x439690\n0x43970c"]
    BB4["Block 4\n0x439690\n0x43969c"]
    BB5["Block 5\n0x43968c\n0x43969c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439650 | 0x439668 | 0 | 2 |
| 1 | 0x43966c | 0x439688 | 1 | 2 |
| 2 | 0x4396a0 | 0x439700 | 1 | 2 |
| 3 | 0x439690 | 0x43970c | 1 | 0 |
| 4 | 0x439690 | 0x43969c | 1 | 0 |
| 5 | 0x43968c | 0x43969c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x439650\n0x43966b"]
    BB1["Block 1\n0x43966c\n0x43968b"]
    BB2["Block 2\n0x43968c\n0x43968f"]
    BB3["Block 3\n0x439690\n0x43969f"]
    BB4["Block 4\n0x4396a0\n0x439703"]
    BB5["Block 5\n0x439704\n0x43970f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439650 | 0x43966b | 7 |
| 1 | 0x43966c | 0x43968b | 8 |
| 2 | 0x43968c | 0x43968f | 1 |
| 3 | 0x439690 | 0x43969f | 4 |
| 4 | 0x4396a0 | 0x439703 | 25 |
| 5 | 0x439704 | 0x43970f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x439710, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    LoadStreamPackTable_callee["LoadStreamPackTable"]
    Initialise -->|"call"| LoadStreamPackTable_callee
    OS_FileOpen_callee["OS_FileOpen"]
    Initialise -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    Initialise -->|"call"| OS_FileSize_callee
    Malloc_callee["Malloc"]
    Initialise -->|"call"| Malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    Initialise -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    Initialise -->|"call"| OS_FileClose_callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3TrackLoader` | `0x31c9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` | `0x439664` | No | No |  |
| `OS_FileOpen` | `—` | `0x32f620` | `0x439684` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x4396a4` | No | Yes | OS_FileSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4396b0` | No | Yes | Malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4396c8` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x4396d0` | No | Yes | OS_FileClose |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x4396f8` | No | Yes | OpenFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f580` | — | — | DATA | No | Yes |
| `0x31c9ac` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | COMPUTED_CALL | Yes | Yes |
| `0x86df98` | — | — | INDIRECTION | No | Yes |
| `0x8a5010` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3TrackLoader`

```mermaid
classDiagram
    class CAEMP3TrackLoader {
        bool m_bInitialised
        uint m_numTracks
        uint m_numPacks
        tTrackLookup * m_pTrackLookupTable
        tStreamPackFile * m_pStreamPackTable
        Initialise()
        GetDataStream()
        CAEMP3TrackLoader()
        ~CAEMP3TrackLoader()
        CAEMP3TrackLoader()
    }
    note "No inheritance relations found"
```

