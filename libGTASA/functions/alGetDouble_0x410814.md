# Function: `alGetDouble`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410814` |
| **Signature** | `ALdouble alGetDouble(ALenum pname)` |
| **Return Type** | `typedef ALdouble double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x410814` .. `0x4108fb` |

## Function Metadata

**Comment:**

alState.c:169
DWARF DIE: 221b75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410814
 * Signature: ALdouble alGetDouble(ALenum pname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALdouble double | typedef ALdouble double
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:169
   DWARF DIE: 221b75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALdouble alGetDouble(ALenum pname)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALdouble AVar4;
  
                    /* Unresolved local var: ALdouble value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    AVar4 = 0.0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int _al_err@[???] */
    switch(pname) {
    case 0xc000:
      AVar4 = (ALdouble)context->DopplerFactor;
      break;
    case 0xc001:
      AVar4 = (ALdouble)context->DopplerVelocity;
      break;
    case 0xc002:
      AVar4 = (ALdouble)(long)context->DeferUpdates;
      break;
    case 0xc003:
      AVar4 = (ALdouble)context->SpeedOfSound;
      break;
    default:
      if (pname == 0xd000) {
        AVar4 = (ALdouble)NEON_ucvtf((ulong)context->DistanceModel);
      }
      else {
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
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        AVar4 = 0.0;
      }
    }
    ALCcontext_DecRef(context);
  }
  return AVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x410828` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x410830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x410830` | **CBRANCH** | `` | `(ram, 0x410860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x410850` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x410854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x410854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x410858` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x41085c` | **BRANCH** | `` | `(ram, 0x4108e0, 1)` | Unconditional jump to target address |
| 9 | `0x410860` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x410864` | **BRANCH** | `` | `(ram, 0x4108e8, 1)` | Unconditional jump to target address |
| 11 | `0x410868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 12 | `0x41086c` | **CBRANCH** | `` | `(ram, 0x4108a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x410870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x410870` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x410870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x410874` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x410874` | **CAST** | `(register, 0x5100, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 18 | `0x410878` | **BRANCH** | `` | `(ram, 0x4108e0, 1)` | Unconditional jump to target address |
| 19 | `0x41087c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x41087c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x410880` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x410884` | **BRANCH** | `` | `(ram, 0x4108e0, 1)` | Unconditional jump to target address |
| 23 | `0x410888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x410888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x41088c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x410890` | **INT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 27 | `0x410894` | **BRANCH** | `` | `(ram, 0x4108e0, 1)` | Unconditional jump to target address |
| 28 | `0x410898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x410898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x41089c` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x4108a0` | **BRANCH** | `` | `(ram, 0x4108e0, 1)` | Unconditional jump to target address |
| 32 | `0x4108b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x4108b0` | **CBRANCH** | `` | `(ram, 0x4108bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4108b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 35 | `0x4108b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4108bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4108bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4108c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x4108c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4108c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4108c8` | **CBRANCH** | `` | `(ram, 0x4108d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4108cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x4108cc` | **CALLOTHER** | `(unique, 0x10000059, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x4108cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4108cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 46 | `0x4108cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x4108cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4108cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4108cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4108cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000059, 1)` | Type cast without changing bit representation |
| 51 | `0x4108d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x4108d0` | **CBRANCH** | `` | `(ram, 0x4108c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4108d8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x4108dc` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x4108dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4108e0` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4108e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4108e4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x4108e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4108e8` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4108e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4108f0` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 63 | `0x4108f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 64 | `0x4108f8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 23 | 515 | 492 |
| AVar4 | (register, 0x5100, 8) | ? | — | 216 | 433 | 217 |
| AVar4 | (register, 0x5100, 8) | ? | — | 432 | 433 | 1 |
| AVar4 | (register, 0x5100, 8) | ? | — | 432 | 517 | 85 |
| AVar4 | (register, 0x5100, 8) | ? | — | 147 | 432 | 285 |
| AVar4 | (register, 0x5100, 8) | ? | — | 164 | 432 | 268 |
| AVar4 | (register, 0x5100, 8) | ? | — | 180 | 432 | 252 |
| AVar4 | (register, 0x5100, 8) | ? | — | 191 | 432 | 241 |
| AVar4 | (register, 0x5100, 8) | ? | — | 202 | 432 | 230 |
| AVar4 | (register, 0x5100, 8) | ? | — | 153 | 433 | 280 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 143 | 264 | 121 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 136 | 264 | 128 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 141 | 264 | 123 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 139 | 516 | 377 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 132 | 515 | 383 |
| pname | (register, 0x4000, 4) | ? | — | 65 | 72 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar4 | (register, 0x5100, 8) | 0x4108e8 | COPY@0x4108f0 |
| AVar4 | (register, 0x5100, 8) | 0x4108e0 | MULTIEQUAL@0x4108e8 |
| cVar2 | (unique, 0x71f00, 1) | 0x4108cc | INT_NOTEQUAL@0x4108d0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410814 | — |
| block_1 | BlockNode | B1 | 0x410860 | — |
| block_2 | BlockNode | B2 | 0x410834 | — |
| block_3 | BlockNode | B3 | 0x410868 | — |
| block_4 | BlockNode | B4 | 0x4108a4 | — |
| block_5 | BlockNode | B5 | 0x4108b4 | — |
| block_6 | BlockNode | B6 | 0x4108bc | — |
| block_7 | BlockNode | B7 | 0x4108c4 | — |
| block_8 | BlockNode | B8 | 0x4108d8 | — |
| block_9 | BlockNode | B9 | 0x4108cc | — |
| block_10 | BlockNode | B10 | 0x4108cc | — |
| block_11 | BlockNode | B11 | 0x4108cc | — |
| block_12 | BlockNode | B12 | 0x4108dc | — |
| block_13 | BlockNode | B13 | 0x410870 | — |
| block_14 | BlockNode | B14 | 0x410898 | — |
| block_15 | BlockNode | B15 | 0x410888 | — |
| block_16 | BlockNode | B16 | 0x41087c | — |
| block_17 | BlockNode | B17 | 0x410854 | — |
| block_18 | BlockNode | B18 | 0x4108e0 | — |
| block_19 | BlockNode | B19 | 0x4108e8 | — |
| stmt_0 | StmtNode | call | 0x410828 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x410828 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x410830 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x410830 | 3 |
| expr_7 | ExprNode | None (ram, 0x410860, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x410850 | 4 |
| expr_9 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x410854 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410854 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x410858 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x41085c | 8 |
| expr_17 | ExprNode | None (ram, 0x4108e0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x410860 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x410864 | 10 |
| expr_21 | ExprNode | None (ram, 0x4108e8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x410868 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x41086c | 12 |
| expr_25 | ExprNode | None (ram, 0x4108a4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x410870 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x410870 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x410870 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | call | 0x410874 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x410874 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x410878 | 18 |
| expr_37 | ExprNode | None (ram, 0x4108e0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x41087c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41087c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x410880 | 21 |
| expr_43 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x410884 | 22 |
| expr_45 | ExprNode | None (ram, 0x4108e0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x410888 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x410888 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41088c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x410890 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x410894 | 27 |
| expr_55 | ExprNode | None (ram, 0x4108e0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x410898 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x410898 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41089c | 30 |
| expr_61 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4108a0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4108e0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4108b0 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4108b0 | 33 |
| expr_67 | ExprNode | None (ram, 0x4108bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4108b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4108b8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4108bc | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4108bc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4108c4 | 38 |
| expr_77 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4108c4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4108c8 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4108c8 | 41 |
| expr_83 | ExprNode | None (ram, 0x4108d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4108cc | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x4108cc | 43 |
| expr_87 | ExprNode | (unique, 0x10000059, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4108cc | 44 |
| expr_89 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_90 | StmtNode | store | 0x4108cc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4108cc | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4108cc | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4108cc | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4108cc | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4108cc | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000059, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4108d0 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4108d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4108c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | call | 0x4108d8 | 53 |
| expr_107 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4108dc | 54 |
| expr_109 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4108dc | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4108e0 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x4108e0 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_116 | StmtNode | call | 0x4108e4 | 58 |
| expr_117 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4108e4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4108e8 | 60 |
| expr_121 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4108e8 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4108f0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8) | — | — |
| stmt_126 | StmtNode | return | 0x4108f8 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4108f8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410828 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x410828 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17, 4) | inferred |
| 2 | 0x410830 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x410830 | if ((unique, 0x31600, 1)) goto (ram, 0x410860, 1) |  | (ram, 0x410860, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x410850 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 5 | 0x410854 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x410854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 7 | 0x410858 | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 8 | 0x41085c | branch((ram, 0x4108e0, 1)) |  | (ram, 0x4108e0, 1) | inferred |
| 9 | 0x410860 | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x410864 | branch((ram, 0x4108e8, 1)) |  | (ram, 0x4108e8, 1) | inferred |
| 11 | 0x410868 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 12 | 0x41086c | if ((register, 0x108, 1)) goto (ram, 0x4108a4, 1) |  | (ram, 0x4108a4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x410870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x410870 | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 15 | 0x410870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 16 | 0x410874 | (unique, 0x1000005a, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000005a, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 17 | 0x410874 | (register, 0x5100, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x5100, 8) | (unique, 0x1000005a, 8) | inferred |
| 18 | 0x410878 | branch((ram, 0x4108e0, 1)) |  | (ram, 0x4108e0, 1) | inferred |
| 19 | 0x41087c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x41087c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 21 | 0x410880 | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 22 | 0x410884 | branch((ram, 0x4108e0, 1)) |  | (ram, 0x4108e0, 1) | inferred |
| 23 | 0x410888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x410888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 25 | 0x41088c | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 26 | 0x410890 | (register, 0x5100, 8) = int2float((register, 0x5000, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8) | inferred |
| 27 | 0x410894 | branch((ram, 0x4108e0, 1)) |  | (ram, 0x4108e0, 1) | inferred |
| 28 | 0x410898 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x410898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 30 | 0x41089c | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 31 | 0x4108a0 | branch((ram, 0x4108e0, 1)) |  | (ram, 0x4108e0, 1) | inferred |
| 32 | 0x4108b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 33 | 0x4108b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4108bc, 1) |  | (ram, 0x4108bc, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4108b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 35 | 0x4108b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 36 | 0x4108bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x4108bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 38 | 0x4108c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x4108c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x4108c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 41 | 0x4108c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4108d8, 1) |  | (ram, 0x4108d8, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x4108cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x4108cc | (unique, 0x10000059, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000059, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 44 | 0x4108cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 45 | 0x4108cc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 46 | 0x4108cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 47 | 0x4108cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 48 | 0x4108cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 49 | 0x4108cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x4108cc | (unique, 0x72200, 1) = cast((unique, 0x10000059, 1)) | (unique, 0x72200, 1) | (unique, 0x10000059, 1) | inferred |
| 51 | 0x4108d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x4108d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4108c4, 1) |  | (ram, 0x4108c4, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x4108d8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 54 | 0x4108dc | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x4108dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x4108e0 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)... | inferred |
| 57 | 0x4108e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 58 | 0x4108e4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x4108e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x59, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x59, 4) | inferred |
| 60 | 0x4108e8 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 61 | 0x4108e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x4108f0 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 63 | 0x4108f8 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 64 | 0x4108f8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x410814\n0x410830"]
    BB1["Block 1\n0x410860\n0x410864"]
    BB2["Block 2\n0x410834\n0x410850"]
    BB3["Block 3\n0x410868\n0x41086c"]
    BB4["Block 4\n0x4108a4\n0x4108b0"]
    BB5["Block 5\n0x4108b4\n0x4108b8"]
    BB6["Block 6\n0x4108bc\n0x4108c0"]
    BB7["Block 7\n0x4108c4\n0x4108c8"]
    BB8["Block 8\n0x4108d8\n0x4108d8"]
    BB9["Block 9\n0x4108cc\n0x4108cc"]
    BB10["Block 10\n0x4108cc\n0x4108cc"]
    BB11["Block 11\n0x4108cc\n0x4108d0"]
    BB12["Block 12\n0x4108dc\n0x4108dc"]
    BB13["Block 13\n0x410870\n0x410878"]
    BB14["Block 14\n0x410898\n0x4108a0"]
    BB15["Block 15\n0x410888\n0x410894"]
    BB16["Block 16\n0x41087c\n0x410884"]
    BB17["Block 17\n0x410854\n0x41085c"]
    BB18["Block 18\n0x4108e0\n0x4108e4"]
    BB19["Block 19\n0x4108e8\n0x4108f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410814 | 0x410830 | 0 | 2 |
| 1 | 0x410860 | 0x410864 | 1 | 1 |
| 2 | 0x410834 | 0x410850 | 1 | 5 |
| 3 | 0x410868 | 0x41086c | 1 | 2 |
| 4 | 0x4108a4 | 0x4108b0 | 1 | 2 |
| 5 | 0x4108b4 | 0x4108b8 | 1 | 1 |
| 6 | 0x4108bc | 0x4108c0 | 2 | 1 |
| 7 | 0x4108c4 | 0x4108c8 | 2 | 2 |
| 8 | 0x4108d8 | 0x4108d8 | 1 | 1 |
| 9 | 0x4108cc | 0x4108cc | 1 | 2 |
| 10 | 0x4108cc | 0x4108cc | 1 | 1 |
| 11 | 0x4108cc | 0x4108d0 | 2 | 2 |
| 12 | 0x4108dc | 0x4108dc | 2 | 1 |
| 13 | 0x410870 | 0x410878 | 1 | 1 |
| 14 | 0x410898 | 0x4108a0 | 1 | 1 |
| 15 | 0x410888 | 0x410894 | 1 | 1 |
| 16 | 0x41087c | 0x410884 | 1 | 1 |
| 17 | 0x410854 | 0x41085c | 1 | 1 |
| 18 | 0x4108e0 | 0x4108e4 | 6 | 1 |
| 19 | 0x4108e8 | 0x4108f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x410814\n0x410833"]
    BB1["Block 1\n0x410834\n0x41083f"]
    BB2["Block 2\n0x410840\n0x41084f"]
    BB3["Block 3\n0x410850\n0x410853"]
    BB4["Block 4\n0x410854\n0x41085f"]
    BB5["Block 5\n0x410860\n0x410867"]
    BB6["Block 6\n0x410868\n0x41086f"]
    BB7["Block 7\n0x410870\n0x41087b"]
    BB8["Block 8\n0x41087c\n0x410887"]
    BB9["Block 9\n0x410888\n0x410897"]
    BB10["Block 10\n0x410898\n0x4108a3"]
    BB11["Block 11\n0x4108a4\n0x4108b3"]
    BB12["Block 12\n0x4108b4\n0x4108bb"]
    BB13["Block 13\n0x4108bc\n0x4108c3"]
    BB14["Block 14\n0x4108c4\n0x4108cb"]
    BB15["Block 15\n0x4108cc\n0x4108d3"]
    BB16["Block 16\n0x4108d4\n0x4108d7"]
    BB17["Block 17\n0x4108d8\n0x4108db"]
    BB18["Block 18\n0x4108dc\n0x4108df"]
    BB19["Block 19\n0x4108e0\n0x4108e7"]
    BB20["Block 20\n0x4108e8\n0x4108fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x410814 | 0x410833 | 8 |
| 1 | 0x410834 | 0x41083f | 3 |
| 2 | 0x410840 | 0x41084f | 4 |
| 3 | 0x410850 | 0x410853 | 1 |
| 4 | 0x410854 | 0x41085f | 3 |
| 5 | 0x410860 | 0x410867 | 2 |
| 6 | 0x410868 | 0x41086f | 2 |
| 7 | 0x410870 | 0x41087b | 3 |
| 8 | 0x41087c | 0x410887 | 3 |
| 9 | 0x410888 | 0x410897 | 4 |
| 10 | 0x410898 | 0x4108a3 | 3 |
| 11 | 0x4108a4 | 0x4108b3 | 4 |
| 12 | 0x4108b4 | 0x4108bb | 2 |
| 13 | 0x4108bc | 0x4108c3 | 2 |
| 14 | 0x4108c4 | 0x4108cb | 2 |
| 15 | 0x4108cc | 0x4108d3 | 2 |
| 16 | 0x4108d4 | 0x4108d7 | 1 |
| 17 | 0x4108d8 | 0x4108db | 1 |
| 18 | 0x4108dc | 0x4108df | 1 |
| 19 | 0x4108e0 | 0x4108e7 | 2 |
| 20 | 0x4108e8 | 0x4108fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 7 | 8 |
| 3 | 13 |
| 2 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 17, 16, 15, 14, 3 | out_edges=5 |
| indirect_branch | 2 | 0x410850 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    alGetDouble["alGetDouble"]
    GetContextRef_callee["GetContextRef"]
    alGetDouble -->|"call"| GetContextRef_callee
    None_callee[""]
    alGetDouble -->|"call"| None_callee
    raise_callee["raise"]
    alGetDouble -->|"call"| raise_callee
    None_callee[""]
    alGetDouble -->|"call"| None_callee
    None_callee[""]
    alGetDouble -->|"call"| None_callee
    None_callee[""]
    alGetDouble -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetDouble -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410828` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x410874` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4108b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4108cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4108cc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4108d8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4108e4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ec8` | — | — | DATA | No | Yes |
| `0x86c8f0` | — | — | INDIRECTION | No | Yes |
| `0x89f3c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetDouble | — | WRITE | Yes | Yes |
