# Function: `OS_LanguageUserSelected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e02c` |
| **Signature** | `OSLanguageCode OS_LanguageUserSelected(void)` |
| **Return Type** | `OSLanguageCode` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x41e02c` .. `0x41e07f` |

## Function Metadata

**Comment:**

ANDLanguage.cpp:14
DWARF DIE: 23a1df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e02c
 * Signature: OSLanguageCode OS_LanguageUserSelected(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDLanguage.cpp:14
   DWARF DIE: 23a1df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSLanguageCode OS_LanguageUserSelected(void)

{
  uint uVar1;
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: int lang@[???] */
                    /* Begin: inline int AND_DeviceLocale(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  uVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_GetDeviceLocale);
  if (uVar1 < 10) {
    userSelectedLanguage = *(OSLanguageCode *)(&DAT_00837060 + (long)(int)uVar1 * 4);
  }
  else {
    userSelectedLanguage = OSLC_English_US;
  }
  return userSelectedLanguage;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41e034` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41e034` | **INDIRECT** | `(ram, 0x9b4e6c, 4)` | `(ram, 0x9b4e6c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41e034` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41e04c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 5 | `0x41e04c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41e04c` | **INDIRECT** | `(ram, 0x9b4e6c, 4)` | `(ram, 0x9b4e6c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41e04c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41e054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 9 | `0x41e054` | **CBRANCH** | `` | `(ram, 0x41e068, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41e060` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000001e, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x41e060` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12 | `0x41e060` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x41e060` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 14 | `0x41e060` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x837060, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41e060` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 16 | `0x41e060` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x41e064` | **BRANCH** | `` | `(ram, 0x41e06c, 1)` | Unconditional jump to target address |
| 18 | `0x41e068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x41e06c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41e074` | **COPY** | `(ram, 0x9b4e6c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 21 | `0x41e07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x41e07c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x41e07c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 24 | `0x41e07c` | **COPY** | `(ram, 0x9b4e6c, 4)` | `(ram, 0x9b4e6c, 4)` | Direct copy/assignment of a value |
| 25 | `0x41e07c` | **COPY** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 18 | 10 |
| uVar1 | (register, 0x4000, 4) | ? | — | 18 | 138 | 120 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e02c | — |
| block_1 | BlockNode | B1 | 0x41e068 | — |
| block_2 | BlockNode | B2 | 0x41e058 | — |
| block_3 | BlockNode | B3 | 0x41e06c | — |
| stmt_0 | StmtNode | call | 0x41e034 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e034 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e034 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4e6c, 4) (ram, 0x9b4e6c, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e034 | 3 |
| expr_7 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | call | 0x41e04c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_10 | StmtNode | assignment | 0x41e04c | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41e04c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4e6c, 4) (ram, 0x9b4e6c, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41e04c | 7 |
| expr_15 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41e054 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41e054 | 9 |
| expr_19 | ExprNode | None (ram, 0x41e068, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e060 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000001e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41e060 | 11 |
| expr_23 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e060 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x41e060 | 13 |
| expr_27 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e060 | 14 |
| expr_29 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x837060, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e060 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e060 | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x41e064 | 17 |
| expr_35 | ExprNode | None (ram, 0x41e06c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e068 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e06c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e074 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4e6c, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x41e07c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41e07c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e07c | 23 |
| expr_47 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e07c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4e6c, 4) (ram, 0x9b4e6c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e07c | 25 |
| expr_51 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e034 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41e034 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x41e034 | (ram, 0x9b4e6c, 4) = indirect((ram, 0x9b4e6c, 4), (const, 0x8, 4)) | (ram, 0x9b4e6c, 4) | (ram, 0x9b4e6c, 4), (const, 0x8, 4) | inferred |
| 3 | 0x41e034 | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x8, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x8, 4) | inferred |
| 4 | 0x41e04c | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5b8, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 5 | 0x41e04c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 6 | 0x41e04c | (ram, 0x9b4e6c, 4) = indirect((ram, 0x9b4e6c, 4), (const, 0x12, 4)) | (ram, 0x9b4e6c, 4) | (ram, 0x9b4e6c, 4), (const, 0x12, 4) | inferred |
| 7 | 0x41e04c | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x12, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x12, 4) | inferred |
| 8 | 0x41e054 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 9 | 0x41e054 | if ((unique, 0x1d00, 1)) goto (ram, 0x41e068, 1) |  | (ram, 0x41e068, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x41e060 | (unique, 0xb700, 8) = int_sext((unique, 0x1000001e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000001e, 4) | inferred |
| 11 | 0x41e060 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 12 | 0x41e060 | (unique, 0xe300, 8) = ptradd((unique, 0x10000016, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 13 | 0x41e060 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 14 | 0x41e060 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x837060, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x837060, 8) | inferred |
| 15 | 0x41e060 | (unique, 0x1000001e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000001e, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x41e060 | (unique, 0x10000022, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000022, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x41e064 | branch((ram, 0x41e06c, 1)) |  | (ram, 0x41e06c, 1) | inferred |
| 18 | 0x41e068 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x41e06c | (register, 0x4000, 4) = phi((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x41e074 | (ram, 0x9b4e6c, 4) = copy((register, 0x4000, 4)) | (ram, 0x9b4e6c, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x41e07c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x41e07c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x41e07c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 24 | 0x41e07c | (ram, 0x9b4e6c, 4) = copy((ram, 0x9b4e6c, 4)) | (ram, 0x9b4e6c, 4) | (ram, 0x9b4e6c, 4) | inferred |
| 25 | 0x41e07c | (ram, 0x9bd5b8, 8) = copy((ram, 0x9bd5b8, 8)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41e02c\n0x41e054"]
    BB1["Block 1\n0x41e068\n0x41e068"]
    BB2["Block 2\n0x41e058\n0x41e064"]
    BB3["Block 3\n0x41e06c\n0x41e07c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e02c | 0x41e054 | 0 | 2 |
| 1 | 0x41e068 | 0x41e068 | 1 | 1 |
| 2 | 0x41e058 | 0x41e064 | 1 | 1 |
| 3 | 0x41e06c | 0x41e07c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41e02c\n0x41e057"]
    BB1["Block 1\n0x41e058\n0x41e067"]
    BB2["Block 2\n0x41e068\n0x41e06b"]
    BB3["Block 3\n0x41e06c\n0x41e07f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e02c | 0x41e057 | 11 |
| 1 | 0x41e058 | 0x41e067 | 4 |
| 2 | 0x41e068 | 0x41e06b | 1 |
| 3 | 0x41e06c | 0x41e07f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_LanguageUserSelected["OS_LanguageUserSelected"]
    OS_LanguageUserSelected_caller["OS_LanguageUserSelected"]
    OS_LanguageUserSelected_caller --> OS_LanguageUserSelected
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_LanguageUserSelected -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_LanguageUserSelected -->|"call"| CallIntMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_LanguageUserSelected` | `—` | `0x3197a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e034` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41e04c` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc80` | — | — | DATA | No | Yes |
| `0x3197ac` | OS_LanguageUserSelected | — | COMPUTED_CALL | Yes | Yes |
| `0x86d030` | — | — | INDIRECTION | No | Yes |
| `0x8a1150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_LanguageUserSelected | — | WRITE | Yes | Yes |
