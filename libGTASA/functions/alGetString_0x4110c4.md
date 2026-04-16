# Function: `alGetString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4110c4` |
| **Signature** | `ALchar * alGetString(ALenum pname)` |
| **Return Type** | `ALchar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x4110c4` .. `0x4111f7` |

## Function Metadata

**Comment:**

alState.c:438
DWARF DIE: 2222a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4110c4
 * Signature: ALchar * alGetString(ALenum pname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALchar * | ALchar
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:438
   DWARF DIE: 2222a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALchar * alGetString(ALenum pname)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALchar *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALchar * value@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    pAVar4 = (ALchar *)0x0;
  }
  else {
    switch(pname) {
    case 0xa001:
      pAVar4 = "Invalid Name";
      break;
    case 0xa002:
      pAVar4 = "Invalid Enum";
      break;
    case 0xa003:
      pAVar4 = "Invalid Value";
      break;
    case 0xa004:
      pAVar4 = "Invalid Operation";
      break;
    case 0xa005:
      pAVar4 = "Out of Memory";
      break;
    default:
      pAVar4 = "OpenAL Community";
      switch(pname) {
      case 0xb001:
        break;
      case 0xb002:
        pAVar4 = "1.1 ALSOFT 1.15.1";
        break;
      case 0xb003:
        pAVar4 = "OpenAL Soft";
        break;
      case 0xb004:
        pAVar4 = context->ExtensionList;
        break;
      default:
        if (pname == 0) {
          pAVar4 = "No Error";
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
          pAVar4 = (ALchar *)0x0;
        }
      }
    }
    ALCcontext_DecRef(context);
  }
  return pAVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4110d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4110d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4110dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4110dc` | **CBRANCH** | `` | `(ram, 0x411128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x411110` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x825568, 8)` | Direct copy/assignment of a value |
| 5 | `0x411118` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x411120` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x825579, 8)` | Direct copy/assignment of a value |
| 7 | `0x411124` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 8 | `0x411128` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x41112c` | **BRANCH** | `` | `(ram, 0x4111e8, 1)` | Unconditional jump to target address |
| 10 | `0x411140` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x411148` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8255a0, 8)` | Direct copy/assignment of a value |
| 12 | `0x41114c` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 13 | `0x411150` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x411150` | **CBRANCH** | `` | `(ram, 0x4111a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x411158` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x825597, 8)` | Direct copy/assignment of a value |
| 16 | `0x41115c` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 17 | `0x411164` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x82558b, 8)` | Direct copy/assignment of a value |
| 18 | `0x411168` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 19 | `0x41116c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x41116c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x411170` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 22 | `0x411178` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8255ad, 8)` | Direct copy/assignment of a value |
| 23 | `0x41117c` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 24 | `0x411184` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8255ba, 8)` | Direct copy/assignment of a value |
| 25 | `0x411188` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 26 | `0x411190` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8255c8, 8)` | Direct copy/assignment of a value |
| 27 | `0x411194` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 28 | `0x41119c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8255da, 8)` | Direct copy/assignment of a value |
| 29 | `0x4111a0` | **BRANCH** | `` | `(ram, 0x4111e0, 1)` | Unconditional jump to target address |
| 30 | `0x4111b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x4111b0` | **CBRANCH** | `` | `(ram, 0x4111bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4111b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 33 | `0x4111b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4111bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4111bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4111c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x4111c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4111c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4111c8` | **CBRANCH** | `` | `(ram, 0x4111d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4111cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x4111cc` | **CALLOTHER** | `(unique, 0x10000035, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x4111cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4111cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 44 | `0x4111cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x4111cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4111cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4111cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4111cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000035, 1)` | Type cast without changing bit representation |
| 49 | `0x4111d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x4111d0` | **CBRANCH** | `` | `(ram, 0x4111c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4111d8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x4111dc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x4111dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4111e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4111e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4111e4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x4111e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4111e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4111e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4111ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 61 | `0x4111f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x4111f4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 158 | 307 | 149 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 151 | 307 | 156 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 156 | 307 | 151 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 147 | 471 | 324 |
| context | (register, 0x4000, 8) | ? | — | 21 | 471 | 450 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 154 | 472 | 318 |
| pname | (register, 0x4000, 4) | ? | — | 97 | 185 | 88 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 85 | 424 | 339 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 104 | 424 | 320 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 118 | 425 | 307 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 424 | 425 | 1 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 161 | 424 | 263 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 189 | 424 | 235 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 198 | 424 | 226 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 207 | 424 | 217 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 216 | 424 | 208 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 225 | 424 | 199 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 234 | 424 | 190 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 243 | 424 | 181 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 252 | 424 | 172 |
| pAVar4 | (register, 0x40a0, 8) | ? | — | 186 | 425 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| context | ALCcontext * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4111cc | INT_NOTEQUAL@0x4111d0 |
| pAVar4 | (register, 0x40a0, 8) | 0x4111e8 | COPY@0x4111ec |
| pAVar4 | (register, 0x40a0, 8) | 0x4111e0 | MULTIEQUAL@0x4111e8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 48

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4110c4 | — |
| block_1 | BlockNode | B1 | 0x411128 | — |
| block_2 | BlockNode | B2 | 0x4110e0 | — |
| block_3 | BlockNode | B3 | 0x4110f0 | — |
| block_4 | BlockNode | B4 | 0x411150 | — |
| block_5 | BlockNode | B5 | 0x4111a4 | — |
| block_6 | BlockNode | B6 | 0x4111b4 | — |
| block_7 | BlockNode | B7 | 0x4111bc | — |
| block_8 | BlockNode | B8 | 0x4111c4 | — |
| block_9 | BlockNode | B9 | 0x4111d8 | — |
| block_10 | BlockNode | B10 | 0x4111cc | — |
| block_11 | BlockNode | B11 | 0x4111cc | — |
| block_12 | BlockNode | B12 | 0x4111cc | — |
| block_13 | BlockNode | B13 | 0x4111dc | — |
| block_14 | BlockNode | B14 | 0x411154 | — |
| block_15 | BlockNode | B15 | 0x41116c | — |
| block_16 | BlockNode | B16 | 0x411160 | — |
| block_17 | BlockNode | B17 | 0x41111c | — |
| block_18 | BlockNode | B18 | 0x411198 | — |
| block_19 | BlockNode | B19 | 0x41118c | — |
| block_20 | BlockNode | B20 | 0x411180 | — |
| block_21 | BlockNode | B21 | 0x411174 | — |
| block_22 | BlockNode | B22 | 0x411144 | — |
| block_23 | BlockNode | B23 | 0x4111e0 | — |
| block_24 | BlockNode | B24 | 0x4111e8 | — |
| stmt_0 | StmtNode | call | 0x4110d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4110d4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4110dc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4110dc | 3 |
| expr_7 | ExprNode | None (ram, 0x411128, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x411110 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x825568, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x411118 | 5 |
| expr_11 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x411120 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x825579, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x411124 | 7 |
| expr_15 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x411128 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x41112c | 9 |
| expr_19 | ExprNode | None (ram, 0x4111e8, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x411140 | 10 |
| expr_21 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x411148 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x8255a0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x41114c | 12 |
| expr_25 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x411150 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x411150 | 14 |
| expr_29 | ExprNode | None (ram, 0x4111a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x411158 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x825597, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x41115c | 16 |
| expr_33 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x411164 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x82558b, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x411168 | 18 |
| expr_37 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x41116c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41116c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x411170 | 21 |
| expr_43 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x411178 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x8255ad, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x41117c | 23 |
| expr_47 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x411184 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (const, 0x8255ba, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x411188 | 25 |
| expr_51 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x411190 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x8255c8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x411194 | 27 |
| expr_55 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x41119c | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x8255da, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4111a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4111e0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4111b0 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4111b0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4111bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x4111b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4111b8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4111bc | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4111bc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4111c4 | 36 |
| expr_73 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4111c4 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4111c8 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4111c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4111d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4111cc | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4111cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000035, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x4111cc | 42 |
| expr_85 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_86 | StmtNode | store | 0x4111cc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4111cc | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4111cc | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4111cc | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4111cc | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4111cc | 48 |
| expr_97 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000035, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4111d0 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x4111d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x4111c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4111d8 | 51 |
| expr_103 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4111dc | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4111dc | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4111e0 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x4111e0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_112 | StmtNode | call | 0x4111e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4111e4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4111e8 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4111e8 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4111ec | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x4111f4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4111f4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4110d4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4110d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4110dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4110dc | if ((unique, 0x31600, 1)) goto (ram, 0x411128, 1) |  | (ram, 0x411128, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x411110 | (unique, 0x23700, 8) = copy((const, 0x825568, 8)) | (unique, 0x23700, 8) | (const, 0x825568, 8) | inferred |
| 5 | 0x411118 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 6 | 0x411120 | (register, 0x40a0, 8) = copy((const, 0x825579, 8)) | (register, 0x40a0, 8) | (const, 0x825579, 8) | inferred |
| 7 | 0x411124 | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 8 | 0x411128 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x41112c | branch((ram, 0x4111e8, 1)) |  | (ram, 0x4111e8, 1) | inferred |
| 10 | 0x411140 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 11 | 0x411148 | (register, 0x40a0, 8) = copy((const, 0x8255a0, 8)) | (register, 0x40a0, 8) | (const, 0x8255a0, 8) | inferred |
| 12 | 0x41114c | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 13 | 0x411150 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x411150 | if ((unique, 0x31300, 1)) goto (ram, 0x4111a4, 1) |  | (ram, 0x4111a4, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x411158 | (unique, 0x23700, 8) = copy((const, 0x825597, 8)) | (unique, 0x23700, 8) | (const, 0x825597, 8) | inferred |
| 16 | 0x41115c | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 17 | 0x411164 | (register, 0x40a0, 8) = copy((const, 0x82558b, 8)) | (register, 0x40a0, 8) | (const, 0x82558b, 8) | inferred |
| 18 | 0x411168 | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 19 | 0x41116c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x41116c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 21 | 0x411170 | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 22 | 0x411178 | (register, 0x40a0, 8) = copy((const, 0x8255ad, 8)) | (register, 0x40a0, 8) | (const, 0x8255ad, 8) | inferred |
| 23 | 0x41117c | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 24 | 0x411184 | (register, 0x40a0, 8) = copy((const, 0x8255ba, 8)) | (register, 0x40a0, 8) | (const, 0x8255ba, 8) | inferred |
| 25 | 0x411188 | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 26 | 0x411190 | (register, 0x40a0, 8) = copy((const, 0x8255c8, 8)) | (register, 0x40a0, 8) | (const, 0x8255c8, 8) | inferred |
| 27 | 0x411194 | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 28 | 0x41119c | (register, 0x40a0, 8) = copy((const, 0x8255da, 8)) | (register, 0x40a0, 8) | (const, 0x8255da, 8) | inferred |
| 29 | 0x4111a0 | branch((ram, 0x4111e0, 1)) |  | (ram, 0x4111e0, 1) | inferred |
| 30 | 0x4111b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 31 | 0x4111b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4111bc, 1) |  | (ram, 0x4111bc, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x4111b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 33 | 0x4111b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8a, 4) | inferred |
| 34 | 0x4111bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x4111bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x4111c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x4111c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x4111c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4111c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4111d8, 1) |  | (ram, 0x4111d8, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x4111cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x4111cc | (unique, 0x10000035, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000035, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 42 | 0x4111cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 43 | 0x4111cc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 44 | 0x4111cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 45 | 0x4111cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 46 | 0x4111cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9b, 4) | inferred |
| 47 | 0x4111cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x4111cc | (unique, 0x72200, 1) = cast((unique, 0x10000035, 1)) | (unique, 0x72200, 1) | (unique, 0x10000035, 1) | inferred |
| 49 | 0x4111d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 50 | 0x4111d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4111c4, 1) |  | (ram, 0x4111c4, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x4111d8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 52 | 0x4111dc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x4111dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 54 | 0x4111e0 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), ... | inferred |
| 55 | 0x4111e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 56 | 0x4111e4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4111e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6f, 4) | inferred |
| 58 | 0x4111e8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 59 | 0x4111e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x4111ec | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 61 | 0x4111f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x4111f4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4110c4\n0x4110dc"]
    BB1["Block 1\n0x411128\n0x41112c"]
    BB2["Block 2\n0x4110e0\n0x411140"]
    BB3["Block 3\n0x4110f0\n0x411118"]
    BB4["Block 4\n0x411150\n0x411150"]
    BB5["Block 5\n0x4111a4\n0x4111b0"]
    BB6["Block 6\n0x4111b4\n0x4111b8"]
    BB7["Block 7\n0x4111bc\n0x4111c0"]
    BB8["Block 8\n0x4111c4\n0x4111c8"]
    BB9["Block 9\n0x4111d8\n0x4111d8"]
    BB10["Block 10\n0x4111cc\n0x4111cc"]
    BB11["Block 11\n0x4111cc\n0x4111cc"]
    BB12["Block 12\n0x4111cc\n0x4111d0"]
    BB13["Block 13\n0x4111dc\n0x4111dc"]
    BB14["Block 14\n0x411154\n0x41115c"]
    BB15["Block 15\n0x41116c\n0x411170"]
    BB16["Block 16\n0x411160\n0x411168"]
    BB17["Block 17\n0x41111c\n0x411124"]
    BB18["Block 18\n0x411198\n0x4111a0"]
    BB19["Block 19\n0x41118c\n0x411194"]
    BB20["Block 20\n0x411180\n0x411188"]
    BB21["Block 21\n0x411174\n0x41117c"]
    BB22["Block 22\n0x411144\n0x41114c"]
    BB23["Block 23\n0x4111e0\n0x4111e4"]
    BB24["Block 24\n0x4111e8\n0x4111f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB3
    BB3 -->|"switch case"| BB23
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB16
    BB3 -->|"switch case"| BB15
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4110c4 | 0x4110dc | 0 | 2 |
| 1 | 0x411128 | 0x41112c | 1 | 1 |
| 2 | 0x4110e0 | 0x411140 | 1 | 6 |
| 3 | 0x4110f0 | 0x411118 | 1 | 5 |
| 4 | 0x411150 | 0x411150 | 1 | 2 |
| 5 | 0x4111a4 | 0x4111b0 | 1 | 2 |
| 6 | 0x4111b4 | 0x4111b8 | 1 | 1 |
| 7 | 0x4111bc | 0x4111c0 | 2 | 1 |
| 8 | 0x4111c4 | 0x4111c8 | 2 | 2 |
| 9 | 0x4111d8 | 0x4111d8 | 1 | 1 |
| 10 | 0x4111cc | 0x4111cc | 1 | 2 |
| 11 | 0x4111cc | 0x4111cc | 1 | 1 |
| 12 | 0x4111cc | 0x4111d0 | 2 | 2 |
| 13 | 0x4111dc | 0x4111dc | 2 | 1 |
| 14 | 0x411154 | 0x41115c | 1 | 1 |
| 15 | 0x41116c | 0x411170 | 1 | 1 |
| 16 | 0x411160 | 0x411168 | 1 | 1 |
| 17 | 0x41111c | 0x411124 | 1 | 1 |
| 18 | 0x411198 | 0x4111a0 | 1 | 1 |
| 19 | 0x41118c | 0x411194 | 1 | 1 |
| 20 | 0x411180 | 0x411188 | 1 | 1 |
| 21 | 0x411174 | 0x41117c | 1 | 1 |
| 22 | 0x411144 | 0x41114c | 1 | 1 |
| 23 | 0x4111e0 | 0x4111e4 | 11 | 1 |
| 24 | 0x4111e8 | 0x4111f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4110c4\n0x4110df"]
    BB1["Block 1\n0x4110e0\n0x4110ef"]
    BB2["Block 2\n0x4110f0\n0x4110ff"]
    BB3["Block 3\n0x411100\n0x411117"]
    BB4["Block 4\n0x411118\n0x41111b"]
    BB5["Block 5\n0x41111c\n0x411127"]
    BB6["Block 6\n0x411128\n0x41112f"]
    BB7["Block 7\n0x411130\n0x41113f"]
    BB8["Block 8\n0x411140\n0x411143"]
    BB9["Block 9\n0x411144\n0x41114f"]
    BB10["Block 10\n0x411150\n0x411153"]
    BB11["Block 11\n0x411154\n0x41115f"]
    BB12["Block 12\n0x411160\n0x41116b"]
    BB13["Block 13\n0x41116c\n0x411173"]
    BB14["Block 14\n0x411174\n0x41117f"]
    BB15["Block 15\n0x411180\n0x41118b"]
    BB16["Block 16\n0x41118c\n0x411197"]
    BB17["Block 17\n0x411198\n0x4111a3"]
    BB18["Block 18\n0x4111a4\n0x4111b3"]
    BB19["Block 19\n0x4111b4\n0x4111bb"]
    BB20["Block 20\n0x4111bc\n0x4111c3"]
    BB21["Block 21\n0x4111c4\n0x4111cb"]
    BB22["Block 22\n0x4111cc\n0x4111d3"]
    BB23["Block 23\n0x4111d4\n0x4111d7"]
    BB24["Block 24\n0x4111d8\n0x4111db"]
    BB25["Block 25\n0x4111dc\n0x4111df"]
    BB26["Block 26\n0x4111e0\n0x4111e7"]
    BB27["Block 27\n0x4111e8\n0x4111f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB26
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB26
    BB6 -->|"UNCONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB14
    BB8 -->|"COMPUTED JUMP"| BB15
    BB8 -->|"COMPUTED JUMP"| BB16
    BB8 -->|"COMPUTED JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB26
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB26
    BB12 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"UNCONDITIONAL JUMP"| BB26
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"UNCONDITIONAL JUMP"| BB26
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4110c4 | 0x4110df | 7 |
| 1 | 0x4110e0 | 0x4110ef | 4 |
| 2 | 0x4110f0 | 0x4110ff | 4 |
| 3 | 0x411100 | 0x411117 | 6 |
| 4 | 0x411118 | 0x41111b | 1 |
| 5 | 0x41111c | 0x411127 | 3 |
| 6 | 0x411128 | 0x41112f | 2 |
| 7 | 0x411130 | 0x41113f | 4 |
| 8 | 0x411140 | 0x411143 | 1 |
| 9 | 0x411144 | 0x41114f | 3 |
| 10 | 0x411150 | 0x411153 | 1 |
| 11 | 0x411154 | 0x41115f | 3 |
| 12 | 0x411160 | 0x41116b | 3 |
| 13 | 0x41116c | 0x411173 | 2 |
| 14 | 0x411174 | 0x41117f | 3 |
| 15 | 0x411180 | 0x41118b | 3 |
| 16 | 0x41118c | 0x411197 | 3 |
| 17 | 0x411198 | 0x4111a3 | 3 |
| 18 | 0x4111a4 | 0x4111b3 | 4 |
| 19 | 0x4111b4 | 0x4111bb | 2 |
| 20 | 0x4111bc | 0x4111c3 | 2 |
| 21 | 0x4111c4 | 0x4111cb | 2 |
| 22 | 0x4111cc | 0x4111d3 | 2 |
| 23 | 0x4111d4 | 0x4111d7 | 1 |
| 24 | 0x4111d8 | 0x4111db | 1 |
| 25 | 0x4111dc | 0x4111df | 1 |
| 26 | 0x4111e0 | 0x4111e7 | 2 |
| 27 | 0x4111e8 | 0x4111f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 8 | 9 |
| 4 | 14 |
| 3 | 15 |
| 3 | 16 |
| 3 | 17 |
| 2 | 18 |
| 2 | 19 |
| 2 | 20 |
| 2 | 21 |
| 2 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 22, 21, 20, 19, 18, 3 | out_edges=6 |
| cfg_multiway | 3 | — | 5 | 0..4 | 23, 17, 16, 15, 4 | out_edges=5 |
| indirect_branch | 2 | 0x411118 | None | unknown |  | branchind_only |
| indirect_branch | 2 | 0x411140 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alGetString["alGetString"]
    GetContextRef_callee["GetContextRef"]
    alGetString -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetString -->|"call"| raise_callee
    None_callee[""]
    alGetString -->|"call"| None_callee
    None_callee[""]
    alGetString -->|"call"| None_callee
    None_callee[""]
    alGetString -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetString -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4110d4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4111b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4111cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4111cc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4111d8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4111e4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e48` | — | — | DATA | No | Yes |
| `0x86c928` | — | — | INDIRECTION | No | Yes |
| `0x89f4c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alGetString | — | WRITE | Yes | Yes |
