# Function: `SetSeverity`

> **Qualified Name:** `CBug::SetSeverity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d2c8` |
| **Signature** | `void SetSeverity(CBug * this, char * val)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x59d2c8` .. `0x59d393` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:75
DWARF DIE: 943742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetSeverity(CBug * this, char * val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59d2c8
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void SetSeverity(CBug * this, char * val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CBug * | CBug
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

/* BugstarInterface.cpp:75
   DWARF DIE: 943742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetSeverity(CBug * this, char * val) */

void __thiscall CBug::SetSeverity(CBug *this,char *val)

{
  uint uVar1;
  size_t sVar2;
  undefined4 *__src;
  void *__s;
  uint uVar3;
  void *__src_00;
  
  sVar2 = strlen(val);
                    /* Begin: inline void SetField(CBug * this, int id, void * data, uint size)
                       Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  uVar1 = (int)sVar2 + 8;
  __src = operator_new__((long)(int)uVar1);
  *__src = 6;
  __src[1] = (int)sVar2;
  memcpy(__src + 2,val,sVar2 & 0xffffffff);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar3 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar3 + uVar1));
  memset(__s,0,(ulong)(uVar3 + uVar1));
  __src_00 = this->m_buff;
  memcpy(__s,__src_00,(ulong)uVar3);
  memcpy((void *)((long)__s + (ulong)uVar3),__src,(ulong)uVar1);
  if (__src_00 != (void *)0x0) {
    operator_delete__(__src_00);
    uVar3 = this->m_buff_size;
  }
  this->m_buff_size = uVar3 + uVar1;
  this->m_buff = __s;
  operator_delete__(__src);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d2e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x59d2f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x59d2f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x59d2f0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x59d2f4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000008a, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x59d2f4` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 6 | `0x59d2f8` | **INT_AND** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 7 | `0x59d2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x59d308` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x59d314` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4)` | Store value to memory address |
| 10 | `0x59d314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 11 | `0x59d314` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x59d318` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 13 | `0x59d31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x59d31c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x59d31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59d320` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 17 | `0x59d320` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x59d328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c0, 8)` | Direct function call |
| 19 | `0x59d338` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 20 | `0x59d33c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 21 | `0x59d33c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59d34c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 23 | `0x59d350` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (register, 0x40b8, 8)` | Integer addition |
| 24 | `0x59d350` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x59d350` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 26 | `0x59d35c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 27 | `0x59d360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x59d360` | **CBRANCH** | `` | `(ram, 0x59d370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59d368` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 30 | `0x59d36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x59d36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59d370` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 33 | `0x59d370` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x59d374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 35 | `0x59d374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x59d378` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59d390` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x59d390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 354 | 358 | 4 |
| val | (register, 0x4008, 8) | ? | — | 35 | 68 | 33 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 40 | 359 | 319 |
| sVar2 | (register, 0x4000, 8) | ? | — | 35 | 254 | 219 |
| __src | (register, 0x4000, 8) | ? | — | 47 | 353 | 306 |
| __s | (register, 0x4000, 8) | ? | — | 81 | 360 | 279 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 70 | 269 | 199 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 112 | 269 | 157 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 117 | 269 | 152 |
| __src_00 | (register, 0x40c0, 8) | ? | — | 89 | 110 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBug * | 1 |
| val | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 4) | 0x59d370 | INT_ADD@0x59d370 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59d2c8 | — |
| block_1 | BlockNode | B1 | 0x59d364 | — |
| block_2 | BlockNode | B2 | 0x59d370 | — |
| stmt_0 | StmtNode | call | 0x59d2e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59d2f0 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59d2f0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59d2f0 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59d2f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59d2f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x59d2f8 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_14 | StmtNode | call | 0x59d2fc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59d308 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x59d314 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | store | 0x59d314 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59d314 | 11 |
| expr_23 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x59d318 | 12 |
| expr_25 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_26 | StmtNode | load | 0x59d31c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59d31c | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59d31c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59d320 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59d320 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | call | 0x59d328 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x59d338 | 19 |
| expr_39 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | load | 0x59d33c | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59d33c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x59d34c | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_46 | StmtNode | assignment | 0x59d350 | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59d350 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59d350 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000096, 8) | — | — |
| stmt_52 | StmtNode | call | 0x59d35c | 26 |
| expr_53 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_54 | StmtNode | assignment | 0x59d360 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x59d360 | 28 |
| expr_57 | ExprNode | None (ram, 0x59d370, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x59d368 | 29 |
| expr_59 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x59d36c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59d36c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59d370 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59d370 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x59d374 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59d374 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x59d378 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59d378 | 37 |
| expr_75 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | call | 0x59d390 | 38 |
| expr_77 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x59d390 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59d2e8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x59d2f0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x8, 4) | exact |
| 2 | 0x59d2f0 | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 3 | 0x59d2f0 | (register, 0x40b8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x59d2f4 | (register, 0x4000, 8) = int_sext((unique, 0x1000008a, 4)) | (register, 0x4000, 8) | (unique, 0x1000008a, 4) | inferred |
| 5 | 0x59d2f4 | (unique, 0x1000008a, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000008a, 4) | (unique, 0x22f00, 4) | inferred |
| 6 | 0x59d2f8 | (register, 0x40c0, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 7 | 0x59d2fc | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x59d308 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 9 | 0x59d314 | *((register, 0x4000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4) | exact |
| 10 | 0x59d314 | *((unique, 0x73e00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | exact |
| 11 | 0x59d314 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x59d318 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 13 | 0x59d31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x59d31c | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x59d31c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x59d320 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 17 | 0x59d320 | (register, 0x40c0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c0, 8) | (unique, 0x23d00, 4) | inferred |
| 18 | 0x59d328 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | inferred |
| 19 | 0x59d338 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 20 | 0x59d33c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 21 | 0x59d33c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x59d34c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 23 | 0x59d350 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (register, 0x40b8, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (register, 0x40b8, 8) | exact |
| 24 | 0x59d350 | (unique, 0x1000008e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x59d350 | (unique, 0x24100, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x24100, 8) | (unique, 0x10000096, 8) | inferred |
| 26 | 0x59d35c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 27 | 0x59d360 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x59d360 | if ((unique, 0x31600, 1)) goto (ram, 0x59d370, 1) |  | (ram, 0x59d370, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x59d368 | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 30 | 0x59d36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x59d36c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x59d370 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | exact |
| 33 | 0x59d370 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x59d374 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 35 | 0x59d374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x59d378 | *((unique, 0x10000082, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x4000, 8) | exact |
| 37 | 0x59d378 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x59d390 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x59d390 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d2c8\n0x59d360"]
    BB1["Block 1\n0x59d364\n0x59d36c"]
    BB2["Block 2\n0x59d370\n0x59d390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d2c8 | 0x59d360 | 0 | 2 |
| 1 | 0x59d364 | 0x59d36c | 1 | 1 |
| 2 | 0x59d370 | 0x59d390 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d2c8\n0x59d363"]
    BB1["Block 1\n0x59d364\n0x59d36f"]
    BB2["Block 2\n0x59d370\n0x59d393"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59d2c8 | 0x59d363 | 39 |
| 1 | 0x59d364 | 0x59d36f | 3 |
| 2 | 0x59d370 | 0x59d393 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBug * |
| parameter | val | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSeverity["SetSeverity"]
    strlen_callee["strlen"]
    SetSeverity -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    SetSeverity -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    SetSeverity -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    SetSeverity -->|"call"| operator_new___callee
    memset_callee["memset"]
    SetSeverity -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SetSeverity -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SetSeverity -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    SetSeverity -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    SetSeverity -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59d2e8` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d2fc` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d318` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d328` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59d338` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d34c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d35c` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d368` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d390` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8777e0` | — | — | INDIRECTION | No | Yes |
| `0x8cbcd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CBug::SetSeverity | CBug | WRITE | Yes | Yes |

## Class Context: `CBug`

```mermaid
classDiagram
    class CBug {
        void * m_buff
        uint m_buff_size
        AppendData()
        SetField()
        ClearBugBuffer()
        GetMessage()
        GetMessageSize()
    }
    note "No inheritance relations found"
```

