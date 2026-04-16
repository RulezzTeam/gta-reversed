# Function: `alc_opensl_probe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415be8` |
| **Signature** | `void alc_opensl_probe(DevProbe type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x415be8` .. `0x415c8b` |

## Function Metadata

**Comment:**

opensl.c:469
DWARF DIE: 225796
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415be8
 * Signature: void alc_opensl_probe(DevProbe type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: DevProbe | DevProbe
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ALCchar * | ALCchar
 */

/* opensl.c:469
   DWARF DIE: 225796
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alc_opensl_probe(DevProbe type)

{
  size_t sVar1;
  ALCchar *pAVar2;
  
  if (type == ALL_DEVICE_PROBE) {
                    /* Begin: inline void AppendAllDevicesList(ALCchar * name)
                       Begin: inline void AppendList(ALCchar * name, ALCchar * * List, size_t *
                       ListSize)
                       Unresolved local var: size_t len@[???]
                       Unresolved local var: void * temp@[???] */
    pAVar2 = realloc(alcAllDevicesList,alcAllDevicesListSize + 8);
    if (pAVar2 == (ALCchar *)0x0) {
      if (LogLevel != NoLog) {
        al_print("(EE)","AppendList","Realloc failed to add %s!\n","OpenSL");
        return;
      }
    }
    else {
      sVar1 = alcAllDevicesListSize + 7;
      alcAllDevicesList = pAVar2;
      builtin_memcpy(pAVar2 + alcAllDevicesListSize,"OpenSL",7);
      alcAllDevicesListSize = sVar1;
      pAVar2[sVar1] = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415bf4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x415bf4` | **CBRANCH** | `` | `(ram, 0x415c44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x415c08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(ram, 0x9b40c8, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x415c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (ram, 0x9b40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x415c0c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x415c0c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x415c0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x415c10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x415c10` | **CBRANCH** | `` | `(ram, 0x415c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x415c28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(ram, 0x9b40c8, 8), (const, 0x7, 8)` | Integer addition |
| 10 | `0x415c30` | **CALLOTHER** | `(unique, 0x10000064, 8)` | `(const, 0x10000000, 4), (const, 0x8dfeb01500415c30, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x415c30` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x415c30` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000006c, 8), (unique, 0x10000064,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 13 | `0x415c30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x415c30` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(unique, 0x1000007c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x415c30` | **COPY** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x415c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x415c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x415c40` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x415c40` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(unique, 0x10000074, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x415c40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x415c40` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x415c44` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x415c44` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x415c44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x415c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x415c4c` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 27 | `0x415c4c` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 28 | `0x415c4c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 29 | `0x415c5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x415c5c` | **CBRANCH** | `` | `(ram, 0x415c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x415c88` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000001c, 8), (unique, 0x10000024, 8),...` | Direct function call |
| 32 | `0x415c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x415c88` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x415c88` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 35 | `0x415c88` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x415c88` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 37 | `0x415c88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x415c88` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 39 | `0x415c88` | **COPY** | `(unique, 0x10000014, 8)` | `(const, 0x82569a, 8)` | Direct copy/assignment of a value |
| 40 | `0x415c88` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 41 | `0x415c88` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x8343dd, 8)` | Direct copy/assignment of a value |
| 42 | `0x415c88` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x8343e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 19 | 19 | 0 |
| sVar1 | (unique, 0x23700, 8) | ? | — | 55 | 288 | 233 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 35 | 289 | 254 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | DevProbe | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415be8 | — |
| block_1 | BlockNode | B1 | 0x415bf8 | — |
| block_2 | BlockNode | B2 | 0x415c50 | — |
| block_3 | BlockNode | B3 | 0x415c60 | — |
| block_4 | BlockNode | B4 | 0x415c14 | — |
| block_5 | BlockNode | B5 | 0x415c44 | — |
| stmt_0 | StmtNode | assignment | 0x415bf4 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x415bf4 | 1 |
| expr_3 | ExprNode | None (ram, 0x415c44, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x415c08 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (ram, 0x9b40c8, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x415c0c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (ram, 0x9b40c0, 8), (unique, 0x2370... | — | — |
| stmt_8 | StmtNode | assignment | 0x415c0c | 4 |
| expr_9 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x415c0c | 5 |
| expr_11 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x415c0c | 6 |
| expr_13 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x415c10 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x415c10 | 8 |
| expr_17 | ExprNode | None (ram, 0x415c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x415c28 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (ram, 0x9b40c8, 8), (const, 0x7, 8) | — | — |
| stmt_20 | StmtNode | call | 0x415c30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000064, 8) (const, 0x10000000, 4), (const, 0x8dfeb01500415c30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x415c30 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | call | 0x415c30 | 12 |
| expr_25 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000006c, 8), (unique, 0x10000064, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x415c30 | 13 |
| expr_27 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x11d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x415c30 | 14 |
| expr_29 | ExprNode | (ram, 0x9b40c0, 8) (unique, 0x1000007c, 8), (const, 0x11d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x415c30 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x415c40 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x415c40 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x415c40 | 18 |
| expr_37 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x415c40 | 19 |
| expr_39 | ExprNode | (ram, 0x9b40c8, 8) (unique, 0x10000074, 8), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x415c40 | 20 |
| expr_41 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x415c40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x415c44 | 22 |
| expr_45 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x415c44 | 23 |
| expr_47 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x415c44 | 24 |
| expr_49 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_50 | StmtNode | return | 0x415c4c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x415c4c | 26 |
| expr_53 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x415c4c | 27 |
| expr_55 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x415c4c | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x415c5c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x415c5c | 30 |
| expr_61 | ExprNode | None (ram, 0x415c44, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x415c88 | 31 |
| expr_63 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000001c, 8), (unique, 0x10000024, 8), (u... | — | — |
| stmt_64 | StmtNode | return | 0x415c88 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x415c88 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x93, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x415c88 | 34 |
| expr_69 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x415c88 | 35 |
| expr_71 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x93, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x415c88 | 36 |
| expr_73 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x415c88 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x93, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x415c88 | 38 |
| expr_77 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x415c88 | 39 |
| expr_79 | ExprNode | (unique, 0x10000014, 8) (const, 0x82569a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x415c88 | 40 |
| expr_81 | ExprNode | (unique, 0x1000001c, 8) (const, 0x833c76, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x415c88 | 41 |
| expr_83 | ExprNode | (unique, 0x10000024, 8) (const, 0x8343dd, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x415c88 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002c, 8) (const, 0x8343e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415bf4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x415bf4 | if ((unique, 0x31300, 1)) goto (ram, 0x415c44, 1) |  | (ram, 0x415c44, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x415c08 | (unique, 0x23700, 8) = (ram, 0x9b40c8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (ram, 0x9b40c8, 8), (const, 0x8, 8) | exact |
| 3 | 0x415c0c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((ram, 0x9b40c0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (ram, 0x9b40c0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x415c0c | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x23, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x23, 4) | inferred |
| 5 | 0x415c0c | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x23, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x23, 4) | inferred |
| 6 | 0x415c0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23, 4) | inferred |
| 7 | 0x415c10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x415c10 | if ((unique, 0x31600, 1)) goto (ram, 0x415c50, 1) |  | (ram, 0x415c50, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x415c28 | (unique, 0x23700, 8) = (ram, 0x9b40c8, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (ram, 0x9b40c8, 8), (const, 0x7, 8) | exact |
| 10 | 0x415c30 | (unique, 0x10000064, 8) = (const, 0x10000000, 4)((const, 0x8dfeb01500415c30, 8)) | (unique, 0x10000064, 8) | (const, 0x10000000, 4), (const, 0x8dfeb01500415c30, 8) | inferred |
| 11 | 0x415c30 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x415c30 | (const, 0x10000003, 4)((unique, 0x1000006c, 8), (unique, 0x10000064, 8), (const, 0x7, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000006c, 8), (unique, 0x1000006... | inferred |
| 13 | 0x415c30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11d, 4) | inferred |
| 14 | 0x415c30 | (ram, 0x9b40c0, 8) = indirect((unique, 0x1000007c, 8), (const, 0x11d, 4)) | (ram, 0x9b40c0, 8) | (unique, 0x1000007c, 8), (const, 0x11d, 4) | inferred |
| 15 | 0x415c30 | (unique, 0x1000007c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x415c40 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 17 | 0x415c40 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 18 | 0x415c40 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x4e, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x4e, 4) | inferred |
| 19 | 0x415c40 | (ram, 0x9b40c8, 8) = indirect((unique, 0x10000074, 8), (const, 0x4e, 4)) | (ram, 0x9b40c8, 8) | (unique, 0x10000074, 8), (const, 0x4e, 4) | inferred |
| 20 | 0x415c40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x415c40 | (unique, 0x10000074, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000074, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x415c44 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 23 | 0x415c44 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 24 | 0x415c44 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 25 | 0x415c4c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x415c4c | (ram, 0x9b40c0, 8) = copy((ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8) | inferred |
| 27 | 0x415c4c | (ram, 0x9b40c8, 8) = copy((ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8) | inferred |
| 28 | 0x415c4c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 29 | 0x415c5c | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 30 | 0x415c5c | if ((unique, 0x31500, 1)) goto (ram, 0x415c44, 1) |  | (ram, 0x415c44, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x415c88 | (ram, 0x3f9044, 8)((unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8), (unique, 0x10000014, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000001c, 8), (unique, 0x10000024, 8... | inferred |
| 32 | 0x415c88 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x415c88 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x93, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x93, 4) | inferred |
| 34 | 0x415c88 | (ram, 0x9b40c0, 8) = copy((ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8) | inferred |
| 35 | 0x415c88 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x93, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x93, 4) | inferred |
| 36 | 0x415c88 | (ram, 0x9b40c8, 8) = copy((ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8) | inferred |
| 37 | 0x415c88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x93, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x93, 4) | inferred |
| 38 | 0x415c88 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 39 | 0x415c88 | (unique, 0x10000014, 8) = copy((const, 0x82569a, 8)) | (unique, 0x10000014, 8) | (const, 0x82569a, 8) | inferred |
| 40 | 0x415c88 | (unique, 0x1000001c, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000001c, 8) | (const, 0x833c76, 8) | inferred |
| 41 | 0x415c88 | (unique, 0x10000024, 8) = copy((const, 0x8343dd, 8)) | (unique, 0x10000024, 8) | (const, 0x8343dd, 8) | inferred |
| 42 | 0x415c88 | (unique, 0x1000002c, 8) = copy((const, 0x8343e8, 8)) | (unique, 0x1000002c, 8) | (const, 0x8343e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x415be8\n0x415bf4"]
    BB1["Block 1\n0x415bf8\n0x415c10"]
    BB2["Block 2\n0x415c50\n0x415c5c"]
    BB3["Block 3\n0x415c60\n0x415c88"]
    BB4["Block 4\n0x415c14\n0x415c40"]
    BB5["Block 5\n0x415c44\n0x415c4c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415be8 | 0x415bf4 | 0 | 2 |
| 1 | 0x415bf8 | 0x415c10 | 1 | 2 |
| 2 | 0x415c50 | 0x415c5c | 1 | 2 |
| 3 | 0x415c60 | 0x415c88 | 1 | 0 |
| 4 | 0x415c14 | 0x415c40 | 1 | 1 |
| 5 | 0x415c44 | 0x415c4c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x415be8\n0x415bf7"]
    BB1["Block 1\n0x415bf8\n0x415c13"]
    BB2["Block 2\n0x415c14\n0x415c43"]
    BB3["Block 3\n0x415c44\n0x415c4f"]
    BB4["Block 4\n0x415c50\n0x415c5f"]
    BB5["Block 5\n0x415c60\n0x415c8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415be8 | 0x415bf7 | 4 |
| 1 | 0x415bf8 | 0x415c13 | 7 |
| 2 | 0x415c14 | 0x415c43 | 12 |
| 3 | 0x415c44 | 0x415c4f | 3 |
| 4 | 0x415c50 | 0x415c5f | 4 |
| 5 | 0x415c60 | 0x415c8b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | DevProbe |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alc_opensl_probe["alc_opensl_probe"]
    realloc_callee["realloc"]
    alc_opensl_probe -->|"call"| realloc_callee
    None_callee[""]
    alc_opensl_probe -->|"call"| None_callee
    None_callee[""]
    alc_opensl_probe -->|"call"| None_callee
    al_print_callee["al_print"]
    alc_opensl_probe -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x415c0c` | No | Yes | realloc |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x415c30` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x415c30` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x415c88` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95d980` | — | — | DATA | No | Yes |
| `0x86cb40` | — | — | INDIRECTION | No | Yes |
| `0x89fcb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alc_opensl_probe | — | WRITE | Yes | Yes |
