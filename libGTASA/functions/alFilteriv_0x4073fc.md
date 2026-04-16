# Function: `alFilteriv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4073fc` |
| **Signature** | `ALvoid alFilteriv(ALuint filter, ALenum param, ALint * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x4073fc` .. `0x4074d3` |

## Function Metadata

**Comment:**

alFilter.c:165
DWARF DIE: 21aac6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4073fc
 * Signature: ALvoid alFilteriv(ALuint filter, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alFilteri @ 0x40723c | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:165
   DWARF DIE: 21aac6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alFilteriv(ALuint filter,ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfilter * ALFilter@[???] */
  if (param == 0x8001) {
    alFilteri(filter,0x8001,*values);
    return;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar4 = LookupUIntMapKey(&context->Device->FilterMap,filter);
  if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) {
        ClearExclusiveLocal();
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    (**(code **)((long)pAVar4 + 0x18))(pAVar4,context,param,values);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 1 | `0x407420` | **CBRANCH** | `` | `(ram, 0x407440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x407424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 3 | `0x40743c` | **CALL** | `` | `(ram, 0x40723c, 8), (register, 0x4000, 4), (const, 0x8001, 4), (uniqu...` | Direct function call |
| 4 | `0x40743c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x40743c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x40743c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 7 | `0x407440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 8 | `0x407440` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x407448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x407448` | **CBRANCH** | `` | `(ram, 0x407478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40744c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x40744c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x407454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x407458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 15 | `0x407458` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x40745c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x40745c` | **CBRANCH** | `` | `(ram, 0x407488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x407460` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x18, 8)` | Integer addition |
| 19 | `0x407460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x407460` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x407460` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 22 | `0x407470` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 23 | `0x407470` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x407474` | **BRANCH** | `` | `(ram, 0x4074c0, 1)` | Unconditional jump to target address |
| 25 | `0x407484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x407484` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 27 | `0x407494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x407494` | **CBRANCH** | `` | `(ram, 0x4074a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x40749c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x40749c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4074a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4074a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4074a8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x4074a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4074ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x4074ac` | **CBRANCH** | `` | `(ram, 0x4074bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4074b0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x4074b0` | **CALLOTHER** | `(unique, 0x10000055, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x4074b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4074b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 41 | `0x4074b0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x4074b0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4074b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4074b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4074b0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000055, 1)` | Type cast without changing bit representation |
| 46 | `0x4074b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x4074b4` | **CBRANCH** | `` | `(ram, 0x4074a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4074bc` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x4074c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4074d0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x4074d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x4074d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4074d0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 135 | 430 | 295 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 146 | 196 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 196 | 57 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 144 | 196 | 52 |
| filter | (register, 0x4000, 4) | ? | — | 64 | 82 | 18 |
| param | (register, 0x4008, 4) | ? | — | 32 | 92 | 60 |
| values | (register, 0x4010, 8) | ? | — | 41 | 92 | 51 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 142 | 431 | 289 |
| context | (register, 0x4000, 8) | ? | — | 67 | 430 | 363 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 82 | 432 | 350 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4074b0 | INT_NOTEQUAL@0x4074b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4073fc | — |
| block_1 | BlockNode | B1 | 0x407424 | — |
| block_2 | BlockNode | B2 | 0x407440 | — |
| block_3 | BlockNode | B3 | 0x407478 | — |
| block_4 | BlockNode | B4 | 0x40744c | — |
| block_5 | BlockNode | B5 | 0x407488 | — |
| block_6 | BlockNode | B6 | 0x407498 | — |
| block_7 | BlockNode | B7 | 0x4074a0 | — |
| block_8 | BlockNode | B8 | 0x4074a8 | — |
| block_9 | BlockNode | B9 | 0x4074bc | — |
| block_10 | BlockNode | B10 | 0x4074b0 | — |
| block_11 | BlockNode | B11 | 0x4074b0 | — |
| block_12 | BlockNode | B12 | 0x4074b0 | — |
| block_13 | BlockNode | B13 | 0x407460 | — |
| block_14 | BlockNode | B14 | 0x4074c0 | — |
| stmt_0 | StmtNode | assignment | 0x407418 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x407420 | 1 |
| expr_3 | ExprNode | None (ram, 0x407440, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x407424 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | call | 0x40743c | 3 |
| expr_7 | ExprNode | None (ram, 0x40723c, 8), (register, 0x4000, 4), (const, 0x8001, 4), (unique, ... | — | — |
| stmt_8 | StmtNode | return | 0x40743c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x40743c | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x40743c | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_14 | StmtNode | call | 0x407440 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x407440 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x407448 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x407448 | 10 |
| expr_21 | ExprNode | None (ram, 0x407478, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x40744c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40744c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x407454 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x407458 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x407458 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40745c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x40745c | 17 |
| expr_35 | ExprNode | None (ram, 0x407488, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x407460 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x407460 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x407460 | 20 |
| expr_41 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x407460 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_44 | StmtNode | call | 0x407470 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_46 | StmtNode | assignment | 0x407470 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5c, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x407474 | 24 |
| expr_49 | ExprNode | None (ram, 0x4074c0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x407484 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x407484 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x407494 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x407494 | 28 |
| expr_57 | ExprNode | None (ram, 0x4074a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x40749c | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40749c | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4074a0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4074a0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4074a8 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4074a8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4074ac | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4074ac | 36 |
| expr_73 | ExprNode | None (ram, 0x4074bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4074b0 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4074b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000055, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4074b0 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x4074b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4074b0 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4074b0 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4074b0 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4074b0 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4074b0 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000055, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4074b4 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4074b4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4074a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4074bc | 48 |
| expr_97 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4074c0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | call | 0x4074d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x4074d0 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4074d0 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4074d0 | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x407418 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 1 | 0x407420 | if ((register, 0x108, 1)) goto (ram, 0x407440, 1) |  | (ram, 0x407440, 1), (register, 0x108, 1) | inferred |
| 2 | 0x407424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 3 | 0x40743c | (ram, 0x40723c, 8)((register, 0x4000, 4), (const, 0x8001, 4), (unique, 0x48f00, 4)) |  | (ram, 0x40723c, 8), (register, 0x4000, 4), (const, 0x8001, 4), (uni... | inferred |
| 4 | 0x40743c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x40743c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 6 | 0x40743c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 7 | 0x407440 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 8 | 0x407440 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 9 | 0x407448 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x407448 | if ((unique, 0x31600, 1)) goto (ram, 0x407478, 1) |  | (ram, 0x407478, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40744c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x40744c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 13 | 0x407454 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 14 | 0x407458 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x407458 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 16 | 0x40745c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x40745c | if ((unique, 0x31600, 1)) goto (ram, 0x407488, 1) |  | (ram, 0x407488, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x407460 | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0x18, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x18, 8) | exact |
| 19 | 0x407460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x407460 | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x407460 | (unique, 0xc200, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8) | inferred |
| 22 | 0x407470 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 23 | 0x407470 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5c, 4) | inferred |
| 24 | 0x407474 | branch((ram, 0x4074c0, 1)) |  | (ram, 0x4074c0, 1) | inferred |
| 25 | 0x407484 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x407484 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x407494 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x407494 | if ((unique, 0x31500, 1)) goto (ram, 0x4074a0, 1) |  | (ram, 0x4074a0, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x40749c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x40749c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 31 | 0x4074a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x4074a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x4074a8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x4074a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x4074ac | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4074ac | if ((unique, 0x31300, 1)) goto (ram, 0x4074bc, 1) |  | (ram, 0x4074bc, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x4074b0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x4074b0 | (unique, 0x10000055, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000055, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x4074b0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x4074b0 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 41 | 0x4074b0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x4074b0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x4074b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8f, 4) | inferred |
| 44 | 0x4074b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x4074b0 | (unique, 0x72200, 1) = cast((unique, 0x10000055, 1)) | (unique, 0x72200, 1) | (unique, 0x10000055, 1) | inferred |
| 46 | 0x4074b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x4074b4 | if ((unique, 0x31300, 1)) goto (ram, 0x4074a8, 1) |  | (ram, 0x4074a8, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x4074bc | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 49 | 0x4074c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x4074d0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x4074d0 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x4074d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 53 | 0x4074d0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4073fc\n0x407420"]
    BB1["Block 1\n0x407424\n0x40743c"]
    BB2["Block 2\n0x407440\n0x407448"]
    BB3["Block 3\n0x407478\n0x407484"]
    BB4["Block 4\n0x40744c\n0x40745c"]
    BB5["Block 5\n0x407488\n0x407494"]
    BB6["Block 6\n0x407498\n0x40749c"]
    BB7["Block 7\n0x4074a0\n0x4074a4"]
    BB8["Block 8\n0x4074a8\n0x4074ac"]
    BB9["Block 9\n0x4074bc\n0x4074bc"]
    BB10["Block 10\n0x4074b0\n0x4074b0"]
    BB11["Block 11\n0x4074b0\n0x4074b0"]
    BB12["Block 12\n0x4074b0\n0x4074b4"]
    BB13["Block 13\n0x407460\n0x407474"]
    BB14["Block 14\n0x4074c0\n0x4074d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB8
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4073fc | 0x407420 | 0 | 2 |
| 1 | 0x407424 | 0x40743c | 1 | 0 |
| 2 | 0x407440 | 0x407448 | 1 | 2 |
| 3 | 0x407478 | 0x407484 | 1 | 0 |
| 4 | 0x40744c | 0x40745c | 1 | 2 |
| 5 | 0x407488 | 0x407494 | 1 | 2 |
| 6 | 0x407498 | 0x40749c | 1 | 1 |
| 7 | 0x4074a0 | 0x4074a4 | 2 | 1 |
| 8 | 0x4074a8 | 0x4074ac | 2 | 2 |
| 9 | 0x4074bc | 0x4074bc | 1 | 1 |
| 10 | 0x4074b0 | 0x4074b0 | 1 | 2 |
| 11 | 0x4074b0 | 0x4074b0 | 1 | 1 |
| 12 | 0x4074b0 | 0x4074b4 | 2 | 2 |
| 13 | 0x407460 | 0x407474 | 1 | 1 |
| 14 | 0x4074c0 | 0x4074d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4073fc\n0x407423"]
    BB1["Block 1\n0x407424\n0x40743f"]
    BB2["Block 2\n0x407440\n0x40744b"]
    BB3["Block 3\n0x40744c\n0x40745f"]
    BB4["Block 4\n0x407460\n0x407477"]
    BB5["Block 5\n0x407478\n0x407487"]
    BB6["Block 6\n0x407488\n0x407497"]
    BB7["Block 7\n0x407498\n0x40749f"]
    BB8["Block 8\n0x4074a0\n0x4074a7"]
    BB9["Block 9\n0x4074a8\n0x4074af"]
    BB10["Block 10\n0x4074b0\n0x4074b7"]
    BB11["Block 11\n0x4074b8\n0x4074bb"]
    BB12["Block 12\n0x4074bc\n0x4074bf"]
    BB13["Block 13\n0x4074c0\n0x4074d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4073fc | 0x407423 | 10 |
| 1 | 0x407424 | 0x40743f | 7 |
| 2 | 0x407440 | 0x40744b | 3 |
| 3 | 0x40744c | 0x40745f | 5 |
| 4 | 0x407460 | 0x407477 | 6 |
| 5 | 0x407478 | 0x407487 | 4 |
| 6 | 0x407488 | 0x407497 | 4 |
| 7 | 0x407498 | 0x40749f | 2 |
| 8 | 0x4074a0 | 0x4074a7 | 2 |
| 9 | 0x4074a8 | 0x4074af | 2 |
| 10 | 0x4074b0 | 0x4074b7 | 2 |
| 11 | 0x4074b8 | 0x4074bb | 1 |
| 12 | 0x4074bc | 0x4074bf | 1 |
| 13 | 0x4074c0 | 0x4074d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 8 | 9 |
| 4 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filter | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40723c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alFilteriv["alFilteriv"]
    alFilteri_callee["alFilteri"]
    alFilteriv -->|"call"| alFilteri_callee
    GetContextRef_callee["GetContextRef"]
    alFilteriv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alFilteriv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alFilteriv --->|"indirect"| None_callee
    raise_callee["raise"]
    alFilteriv -->|"call"| raise_callee
    None_callee[""]
    alFilteriv -->|"call"| None_callee
    None_callee[""]
    alFilteriv -->|"call"| None_callee
    None_callee[""]
    alFilteriv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alFilteriv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alFilteri` | `—` | `0x40723c` | `0x40743c` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x407440` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407458` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407470` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40749c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4074b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4074b0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4074bc` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4074d0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9232e8` | — | — | DATA | No | Yes |
| `0x86c6a8` | — | — | INDIRECTION | No | Yes |
| `0x89e8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alFilteriv | — | WRITE | Yes | Yes |
