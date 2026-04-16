# Function: `OS_SemaphoreCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421ec0` |
| **Signature** | `OSSemaphore OS_SemaphoreCreate(void)` |
| **Return Type** | `typedef OSSemaphore void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x421ec0` .. `0x421ef7` |

## Function Metadata

**Comment:**

ANDThread.cpp:363
DWARF DIE: 23e141
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421ec0
 * Signature: OSSemaphore OS_SemaphoreCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sem_init @ 0x31a740 | <EXTERNAL>
 * TYPE: sem_t * | sem_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDThread.cpp:363
   DWARF DIE: 23e141
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSSemaphore OS_SemaphoreCreate(void)

{
  sem_t *__sem;
  
                    /* Unresolved local var: sem_t * newSem@[???]
                       Unresolved local var: int ret@[???] */
  __sem = malloc(0x10);
  __sem->__align = 0;
  *(char *)((long)__sem + 8) = '\0';
  *(char *)((long)__sem + 9) = '\0';
  *(char *)((long)__sem + 10) = '\0';
  *(char *)((long)__sem + 0xb) = '\0';
  *(char *)((long)__sem + 0xc) = '\0';
  *(char *)((long)__sem + 0xd) = '\0';
  *(char *)((long)__sem + 0xe) = '\0';
  *(char *)((long)__sem + 0xf) = '\0';
  sem_init(__sem,0,0);
  return __sem;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x421ee0` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x421ee0` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x9, 8)` | Integer addition |
| 5 | `0x421ee0` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0xa, 8)` | Integer addition |
| 6 | `0x421ee0` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0xb, 8)` | Integer addition |
| 7 | `0x421ee0` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0xc, 8)` | Integer addition |
| 8 | `0x421ee0` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0xd, 8)` | Integer addition |
| 9 | `0x421ee0` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0xe, 8)` | Integer addition |
| 10 | `0x421ee0` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0xf, 8)` | Integer addition |
| 11 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x421ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x421ee0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x421ee0` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x421ee0` | **CAST** | `(unique, 0x10000012, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 21 | `0x421ee0` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x421ee0` | **CAST** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 23 | `0x421ee0` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x421ee0` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 25 | `0x421ee0` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x421ee0` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 27 | `0x421ee0` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x421ee0` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 29 | `0x421ee0` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x421ee0` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 31 | `0x421ee0` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x421ee0` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 33 | `0x421ee0` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x421ee0` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 35 | `0x421ee4` | **CALL** | `` | `(ram, 0x31a740, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 36 | `0x421eec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x421ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __sem | (register, 0x4000, 8) | ? | — | 18 | 109 | 91 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __sem | sem_t * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 12

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421ec0 | — |
| stmt_0 | StmtNode | call | 0x421ed0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x421ee0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x421ee0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x421ee0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x421ee0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x421ee0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x421ee0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0xb, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x421ee0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x421ee0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0xd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x421ee0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0xe, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x421ee0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0xf, 8) | — | — |
| stmt_22 | StmtNode | store | 0x421ee0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x421ee0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x421ee0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x421ee0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x421ee0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x421ee0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x421ee0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x421ee0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x421ee0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x421ee0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000062, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x421ee0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x421ee0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000072, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x421ee0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x421ee0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000082, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x421ee0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x421ee0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x421ee0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x421ee0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000032, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x421ee0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x421ee0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x421ee0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x421ee0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000042, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x421ee0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x421ee0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_70 | StmtNode | call | 0x421ee4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31a740, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x421eec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x421ef4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421ed0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 1 | 0x421ee0 | *((unique, 0x10000052, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 8) | exact |
| 2 | 0x421ee0 | *((unique, 0x10000012, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 1) | exact |
| 3 | 0x421ee0 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x8, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | exact |
| 4 | 0x421ee0 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0x9, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x9, 8) | exact |
| 5 | 0x421ee0 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0xa, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0xa, 8) | exact |
| 6 | 0x421ee0 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (const, 0xb, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0xb, 8) | exact |
| 7 | 0x421ee0 | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (const, 0xc, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0xc, 8) | exact |
| 8 | 0x421ee0 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0xd, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0xd, 8) | exact |
| 9 | 0x421ee0 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0xe, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0xe, 8) | exact |
| 10 | 0x421ee0 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0xf, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0xf, 8) | exact |
| 11 | 0x421ee0 | *((unique, 0x1000001a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1) | exact |
| 12 | 0x421ee0 | *((unique, 0x10000022, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 1) | exact |
| 13 | 0x421ee0 | *((unique, 0x1000002a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1) | exact |
| 14 | 0x421ee0 | *((unique, 0x10000032, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 1) | exact |
| 15 | 0x421ee0 | *((unique, 0x1000003a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1) | exact |
| 16 | 0x421ee0 | *((unique, 0x10000042, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | exact |
| 17 | 0x421ee0 | *((unique, 0x1000004a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 1) | exact |
| 18 | 0x421ee0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x421ee0 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x421ee0 | (unique, 0x10000012, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000062, 8) | inferred |
| 21 | 0x421ee0 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x421ee0 | (unique, 0x1000001a, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000072, 8) | inferred |
| 23 | 0x421ee0 | (unique, 0x1000007a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x421ee0 | (unique, 0x10000022, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000082, 8) | inferred |
| 25 | 0x421ee0 | (unique, 0x1000008a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x421ee0 | (unique, 0x1000002a, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000092, 8) | inferred |
| 27 | 0x421ee0 | (unique, 0x1000009a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x421ee0 | (unique, 0x10000032, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x10000032, 8) | (unique, 0x100000a2, 8) | inferred |
| 29 | 0x421ee0 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x421ee0 | (unique, 0x1000003a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000b2, 8) | inferred |
| 31 | 0x421ee0 | (unique, 0x100000ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x421ee0 | (unique, 0x10000042, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000042, 8) | (unique, 0x100000c2, 8) | inferred |
| 33 | 0x421ee0 | (unique, 0x100000ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x421ee0 | (unique, 0x1000004a, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000d2, 8) | inferred |
| 35 | 0x421ee4 | (ram, 0x31a740, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31a740, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 36 | 0x421eec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x421ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421ec0\n0x421ef4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421ec0 | 0x421ef4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421ec0\n0x421ef7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421ec0 | 0x421ef7 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| call_arg | callee: (ram, 0x31a740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreCreate["OS_SemaphoreCreate"]
    OS_SemaphoreCreate_caller["OS_SemaphoreCreate"]
    OS_SemaphoreCreate_caller --> OS_SemaphoreCreate
    malloc_callee["malloc"]
    OS_SemaphoreCreate -->|"call"| malloc_callee
    sem_init_callee["sem_init"]
    OS_SemaphoreCreate -->|"call"| sem_init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SemaphoreCreate` | `—` | `0x328860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x421ed0` | No | Yes | malloc |
| `sem_init` | `<EXTERNAL>` | `0x31a740` | `0x421ee4` | No | Yes | sem_init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454e0` | — | — | DATA | No | Yes |
| `0x32886c` | OS_SemaphoreCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86d338` | — | — | INDIRECTION | No | Yes |
| `0x8a1dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_SemaphoreCreate | — | WRITE | Yes | Yes |
