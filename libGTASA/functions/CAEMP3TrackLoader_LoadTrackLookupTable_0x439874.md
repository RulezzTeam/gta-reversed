# Function: `LoadTrackLookupTable`

> **Qualified Name:** `CAEMP3TrackLoader::LoadTrackLookupTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439874` |
| **Signature** | `bool LoadTrackLookupTable(CAEMP3TrackLoader * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x439874` .. `0x43990b` |

## Function Metadata

**Comment:**

AEMP3TrackLoader.cpp:103
DWARF DIE: 260f27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadTrackLookupTable(CAEMP3TrackLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439874
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: bool LoadTrackLookupTable(CAEMP3TrackLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * TYPE: tTrackLookup * | tTrackLookup
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint | uint
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 */

/* AEMP3TrackLoader.cpp:103
   DWARF DIE: 260f27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadTrackLookupTable(CAEMP3TrackLoader * this) */

bool __thiscall CAEMP3TrackLoader::LoadTrackLookupTable(CAEMP3TrackLoader *this)

{
  OSFileError OVar1;
  uint numBytes;
  tTrackLookup *buffer;
  OSFile local_28;
  
                    /* Unresolved local var: OSFile file@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: DWORD dwSize@[???]
                       Unresolved local var: DWORD read@[???] */
  local_28 = (OSFile)0x0;
  OVar1 = OS_FileOpen(OSFDA_Storage,&local_28,"AUDIO\\CONFIG\\TRAKLKUP.DAT",OSFAT_Read);
  if (OVar1 == OSFE_NoError) {
    numBytes = OS_FileSize(local_28);
    buffer = CMemoryMgr::Malloc((ulong)numBytes);
    this->m_pTrackLookupTable = buffer;
    OS_FileRead(local_28,buffer,numBytes);
    OS_FileClose(local_28);
    this->m_numTracks = numBytes / 0xc;
  }
  return OVar1 == OSFE_NoError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x43989c` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4398a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 3 | `0x4398a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4398a0` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x83902b, 8)` | Direct copy/assignment of a value |
| 5 | `0x4398ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4398ac` | **CBRANCH** | `` | `(ram, 0x4398fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4398b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 8 | `0x4398b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4398b8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4398c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x4398c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4398c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x4398c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4398d8` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x4000...` | Direct function call |
| 15 | `0x4398d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4398e0` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 17 | `0x4398e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4398f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 19 | `0x4398f8` | **INT_DIV** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned integer division |
| 20 | `0x4398f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x439908` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x439908` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31300, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 57 | 66 | 9 |
| OVar1 | (register, 0x4000, 4) | ? | — | 44 | 48 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 42 | 221 | 179 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 53 | 222 | 169 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 222 | 223 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 66 | 224 | 158 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 70 | 225 | 155 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 225 | 225 | 0 |
| numBytes | (register, 0x4000, 4) | ? | — | 53 | 196 | 143 |
| this | (register, 0x4000, 8) | ? | — | 254 | 255 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439874 | — |
| block_1 | BlockNode | B1 | 0x4398b0 | — |
| block_2 | BlockNode | B2 | 0x4398fc | — |
| stmt_0 | StmtNode | assignment | 0x439890 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43989c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4398a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x4398a0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4398a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (const, 0x83902b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4398ac | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4398ac | 6 |
| expr_13 | ExprNode | None (ram, 0x4398fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4398b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4398b4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4398b8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4398c0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4398c0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | store | 0x4398c8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4398c8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4398d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8... | — | — |
| stmt_30 | StmtNode | assignment | 0x4398d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4398e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4398e0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | store | 0x4398f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4398f8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4398f8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | return | 0x439908 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x439908 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x43989c | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4398a0 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x1000003b, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 3 | 0x4398a0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2c, 4) | inferred |
| 4 | 0x4398a0 | (unique, 0x1000003b, 8) = copy((const, 0x83902b, 8)) | (unique, 0x1000003b, 8) | (const, 0x83902b, 8) | inferred |
| 5 | 0x4398ac | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4398ac | if ((unique, 0x31300, 1)) goto (ram, 0x4398fc, 1) |  | (ram, 0x4398fc, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x4398b4 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x4398b4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x35, 4) | inferred |
| 9 | 0x4398b8 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4398c0 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x4398c0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x39, 4) | inferred |
| 12 | 0x4398c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x4398c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x4398d8 | (ram, 0x32dff0, 8)((stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x40... | inferred |
| 15 | 0x4398d8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x42, 4) | inferred |
| 16 | 0x4398e0 | (ram, 0x329050, 8)((stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 17 | 0x4398e0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x46, 4) | inferred |
| 18 | 0x4398f8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 19 | 0x4398f8 | (register, 0x4040, 4) = int_div((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 20 | 0x4398f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 21 | 0x439908 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x439908 | (register, 0x4000, 1) = copy((unique, 0x31300, 1)) | (register, 0x4000, 1) | (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439874\n0x4398ac"]
    BB1["Block 1\n0x4398b0\n0x4398f8"]
    BB2["Block 2\n0x4398fc\n0x439908"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439874 | 0x4398ac | 0 | 2 |
| 1 | 0x4398b0 | 0x4398f8 | 1 | 1 |
| 2 | 0x4398fc | 0x439908 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439874\n0x4398af"]
    BB1["Block 1\n0x4398b0\n0x4398fb"]
    BB2["Block 2\n0x4398fc\n0x43990b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439874 | 0x4398af | 15 |
| 1 | 0x4398b0 | 0x4398fb | 19 |
| 2 | 0x4398fc | 0x43990b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadTrackLookupTable["LoadTrackLookupTable"]
    OS_FileOpen_callee["OS_FileOpen"]
    LoadTrackLookupTable -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    LoadTrackLookupTable -->|"call"| OS_FileSize_callee
    Malloc_callee["Malloc"]
    LoadTrackLookupTable -->|"call"| Malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTrackLookupTable -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadTrackLookupTable -->|"call"| OS_FileClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x4398a0` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x4398b4` | No | Yes | OS_FileSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4398c0` | No | Yes | Malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4398d8` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x4398e0` | No | Yes | OS_FileClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dfa8` | — | — | INDIRECTION | No | Yes |
| `0x8a5058` | — | — | DATA | No | Yes |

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

