# Function: `LoadFromFile`

> **Qualified Name:** `MobileSettings::LoadFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ad40` |
| **Signature** | `void LoadFromFile(u_native fid)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x46ad40` .. `0x46adf3` |

## Function Metadata

**Comment:**

MobileSettings.cpp:485
DWARF DIE: 2f00d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ad40
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void LoadFromFile(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * TYPE: int32 * | int32
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: bool * | bool
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* MobileSettings.cpp:485
   DWARF DIE: 2f00d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileSettings::LoadFromFile(u_native fid)

{
  int32 *piVar1;
  long lVar2;
  bool *pbVar3;
  int32 *piVar4;
  int32 local_38;
  int local_34;
  
                    /* Unresolved local var: int32 numSettings@[???] */
                    /* Begin: inline void Menu_ReadSetting<int>(u_native handle, int * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
  loaded = true;
  local_34 = 0;
  OS_FileRead((OSFile)fid,&local_34,4);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < local_34) {
    lVar2 = 0;
    piVar4 = &settings[0].defaultValue;
    pbVar3 = &setupValues[0].forceDefault;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 curValue@[???]
                       Begin: inline void Menu_ReadSetting<int>(u_native handle, int * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      local_38 = 0;
      OS_FileRead((OSFile)fid,&local_38,4);
      lVar2 = lVar2 + 1;
      piVar1 = &local_38;
      if (*pbVar3 != false) {
        piVar1 = piVar4;
      }
      piVar4[-1] = *piVar1;
      piVar4 = piVar4 + 10;
      pbVar3 = pbVar3 + 0x28;
    } while (lVar2 < local_34);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ad60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46ad6c` | **COPY** | `(ram, 0x9bf100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x46ad70` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x46ad74` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x1000008c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 4 | `0x46ad74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46ad74` | **INDIRECT** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46ad74` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x46ad80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | Signed integer less-than (<) |
| 8 | `0x46ad80` | **CBRANCH** | `` | `(ram, 0x46ade0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x46ad94` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x46ad98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x46ad9c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x46ad9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x46ada0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x46ada0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46ada0` | **COPY** | `(unique, 0x1000007c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x46ada4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x46ada4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x46ada4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x46ada4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x46ada4` | **MULTIEQUAL** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (ram, 0x9bf100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x46ada4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46adb0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x46adb4` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x10000094, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 24 | `0x46adb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46adb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46adb4` | **INDIRECT** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46adb4` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x46adb8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x46adb8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 30 | `0x46adbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x46adc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x46adc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x46adc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x46adc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x46adc8` | **COPY** | `(unique, 0x1000006c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x46adc8` | **COPY** | `(unique, 0x10000074, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 37 | `0x46adcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 38 | `0x46add4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x46add4` | **INDIRECT** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46add4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x46add8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x46addc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 43 | `0x46addc` | **CBRANCH** | `` | `(ram, 0x46ada4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x46addc` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 45 | `0x46ade0` | **MULTIEQUAL** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1), (ram, 0x9bf100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x46adf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x46adf0` | **COPY** | `(ram, 0x9bf100, 1)` | `(ram, 0x9bf100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | ? | — | 135 | 210 | 75 |
| piVar1 | (unique, 0x1000006c, 8) | ? | — | 210 | 373 | 163 |
| piVar1 | (unique, 0x10000074, 8) | ? | — | 210 | 374 | 164 |
| fid | (register, 0x4000, 8) | ? | — | 377 | 378 | 1 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 299 | 369 | 70 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 299 | 372 | 73 |
| piVar4 | (register, 0x40b0, 8) | ? | — | 299 | 374 | 75 |
| pbVar3 | (unique, 0x1000007c, 8) | ? | — | 297 | 375 | 78 |
| pbVar3 | (unique, 0x10000084, 8) | ? | — | 297 | 376 | 79 |
| pbVar3 | (register, 0x40a8, 8) | ? | — | 107 | 297 | 190 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 116 | 295 | 179 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 116 | 295 | 179 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 70 | 295 | 225 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 103 | 317 | 214 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 317 | 317 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 46 | 321 | 275 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 62 | 325 | 263 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 322 | 325 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 112 | 325 | 213 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | 0x46adc8 | LOAD@0x46adcc |
| piVar4 | (register, 0x40b0, 8) | 0x46ada4 | COPY@0x46adc8, PTRADD@0x46add4, PTRADD@0x46add8 |
| pbVar3 | (register, 0x40a8, 8) | 0x46ada4 | PTRADD@0x46adb8, LOAD@0x46adb8 |
| lVar2 | (register, 0x40a0, 8) | 0x46ada4 | INT_ADD@0x46adc0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x46ada4 | INDIRECT@0x46adb4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 43

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ad40 | — |
| block_1 | BlockNode | B1 | 0x46ad84 | — |
| block_2 | BlockNode | B2 | 0x46ada4 | — |
| block_3 | BlockNode | B3 | 0x46adc8 | — |
| block_4 | BlockNode | B4 | 0x46adc8 | — |
| block_5 | BlockNode | B5 | 0x46ade0 | — |
| stmt_0 | StmtNode | assignment | 0x46ad60 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46ad6c | 1 |
| expr_3 | ExprNode | (ram, 0x9bf100, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x46ad70 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x46ad74 | 3 |
| expr_7 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x1000008c, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x46ad74 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46ad74 | 5 |
| expr_11 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46ad74 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46ad80 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x46ad80 | 8 |
| expr_17 | ExprNode | None (ram, 0x46ade0, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x46ad94 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46ad98 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46ad9c | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46ad9c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x46ada0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46ada0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46ada0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46ada4 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46ada4 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46ada4 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46ada4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x46ada4 | 20 |
| expr_41 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x46ada4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46adb0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x46adb4 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x10000094, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x46adb4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46adb4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x69, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46adb4 | 26 |
| expr_53 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (const, 0x69, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46adb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46adb8 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x46adb8 | 29 |
| expr_59 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x46adbc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46adc0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46adc4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x46adc8 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x46adc8 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46adc8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46adc8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000074, 8) (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x46adcc | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | store | 0x46add4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46add4 | 39 |
| expr_79 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (const, 0x94, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46add4 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x46add8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x46addc | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x46addc | 43 |
| expr_87 | ExprNode | None (ram, 0x46ada4, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x46addc | 44 |
| expr_89 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46ade0 | 45 |
| expr_91 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | — | — |
| stmt_92 | StmtNode | return | 0x46adf0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46adf0 | 47 |
| expr_95 | ExprNode | (ram, 0x9bf100, 1) (ram, 0x9bf100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ad60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x46ad6c | (ram, 0x9bf100, 1) = copy((const, 0x1, 1)) | (ram, 0x9bf100, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x46ad70 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x46ad74 | (ram, 0x32dff0, 8)((unique, 0x1000008c, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x1000008c, 8), (unique, 0x23700, 8), ... | inferred |
| 4 | 0x46ad74 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 5 | 0x46ad74 | (ram, 0x9bf100, 1) = indirect((ram, 0x9bf100, 1), (const, 0x30, 4)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (const, 0x30, 4) | inferred |
| 6 | 0x46ad74 | (unique, 0x1000008c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x46ad80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 8 | 0x46ad80 | if ((unique, 0x2400, 1)) goto (ram, 0x46ade0, 1) |  | (ram, 0x46ade0, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x46ad94 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x46ad98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 11 | 0x46ad9c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 12 | 0x46ad9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x20, 8) | inferred |
| 13 | 0x46ada0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 14 | 0x46ada0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0x14, 8) | inferred |
| 15 | 0x46ada0 | (unique, 0x1000007c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000007c, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x46ada4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x46ada4 | (register, 0x40a8, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) | (register, 0x40a8, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 18 | 0x46ada4 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x46ada4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 20 | 0x46ada4 | (ram, 0x9bf100, 1) = phi((ram, 0x9bf100, 1), (ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | inferred |
| 21 | 0x46ada4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x46adb0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x46adb4 | (ram, 0x32dff0, 8)((unique, 0x10000094, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x10000094, 8), (unique, 0x23700, 8), ... | inferred |
| 24 | 0x46adb4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | inferred |
| 25 | 0x46adb4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x69, 4) | inferred |
| 26 | 0x46adb4 | (ram, 0x9bf100, 1) = indirect((ram, 0x9bf100, 1), (const, 0x69, 4)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (const, 0x69, 4) | inferred |
| 27 | 0x46adb4 | (unique, 0x10000094, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x46adb8 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 29 | 0x46adb8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 30 | 0x46adbc | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffcc, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 31 | 0x46adc0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 32 | 0x46adc4 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x46adc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x46adc8 | (unique, 0x3b500, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 35 | 0x46adc8 | (unique, 0x1000006c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006c, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x46adc8 | (unique, 0x10000074, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000074, 8) | (register, 0x40b0, 8) | inferred |
| 37 | 0x46adcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 38 | 0x46add4 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x46add4 | (ram, 0x9bf100, 1) = indirect((ram, 0x9bf100, 1), (const, 0x94, 4)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (const, 0x94, 4) | inferred |
| 40 | 0x46add4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 41 | 0x46add8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 42 | 0x46addc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x46addc | if ((unique, 0x2400, 1)) goto (ram, 0x46ada4, 1) |  | (ram, 0x46ada4, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x46addc | (unique, 0x10000084, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000084, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x46ade0 | (ram, 0x9bf100, 1) = phi((ram, 0x9bf100, 1), (ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1), (ram, 0x9bf100, 1) | inferred |
| 46 | 0x46adf0 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x46adf0 | (ram, 0x9bf100, 1) = copy((ram, 0x9bf100, 1)) | (ram, 0x9bf100, 1) | (ram, 0x9bf100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x46ad40\n0x46ad80"]
    BB1["Block 1\n0x46ad84\n0x46ada0"]
    BB2["Block 2\n0x46ada4\n0x46adc8"]
    BB3["Block 3\n0x46adc8\n0x46adc8"]
    BB4["Block 4\n0x46adc8\n0x46addc"]
    BB5["Block 5\n0x46ade0\n0x46adf0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ad40 | 0x46ad80 | 0 | 2 |
| 1 | 0x46ad84 | 0x46ada0 | 1 | 1 |
| 2 | 0x46ada4 | 0x46adc8 | 2 | 2 |
| 3 | 0x46adc8 | 0x46adc8 | 1 | 1 |
| 4 | 0x46adc8 | 0x46addc | 2 | 2 |
| 5 | 0x46ade0 | 0x46adf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x46ad40\n0x46ad83"]
    BB1["Block 1\n0x46ad84\n0x46ada3"]
    BB2["Block 2\n0x46ada4\n0x46addf"]
    BB3["Block 3\n0x46ade0\n0x46adf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ad40 | 0x46ad83 | 17 |
| 1 | 0x46ad84 | 0x46ada3 | 8 |
| 2 | 0x46ada4 | 0x46addf | 15 |
| 3 | 0x46ade0 | 0x46adf3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFromFile["LoadFromFile"]
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> LoadFromFile
    OS_FileRead_callee["OS_FileRead"]
    LoadFromFile -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFromFile -->|"call"| OS_FileRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFromFile` | `MobileSettings` | `0x3288b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46ad74` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46adb4` | No | Yes | OS_FileRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945508` | — | — | DATA | No | Yes |
| `0x3288bc` | MobileSettings::LoadFromFile | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f088` | — | — | INDIRECTION | No | Yes |
| `0x8a96e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileSettings::LoadFromFile | MobileSettings | WRITE | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

