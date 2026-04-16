# Function: `AND_SkuChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422c90` |
| **Signature** | `void AND_SkuChange(char * sku, int eventId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x422c90` .. `0x422d43` |

## Function Metadata

**Comment:**

ANDBilling.cpp:100
DWARF DIE: 23f47c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422c90
 * Signature: void AND_SkuChange(char * sku, int eventId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: long | long
 */

/* ANDBilling.cpp:100
   DWARF DIE: 23f47c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_SkuChange(char *sku,int eventId)

{
  int iVar1;
  ANDBillingItem *pAVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: OSBillingItemChangeType type@[???]
                       Unresolved local var: ANDBillingItem * item@[???] */
                    /* Begin: inline ANDBillingItem * AND_BillingGetItem(char * byId)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
  lVar3 = (long)numItems;
  if (0 < numItems) {
    lVar4 = 0;
    pAVar2 = items;
    do {
      iVar1 = strcmp(pAVar2->id->identifier,sku);
      if (iVar1 == 0) {
        if (pAVar2 == (ANDBillingItem *)0x0) {
          return;
        }
        pthread_mutex_lock(billingMutex);
        pAVar2->hasEvent = true;
        pAVar2->eventType = eventId;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
        pthread_mutex_unlock(billingMutex);
        return;
      }
      lVar4 = lVar4 + 1;
      pAVar2 = pAVar2 + 1;
    } while (lVar4 < lVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422cb4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x422cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 2 | `0x422cbc` | **CBRANCH** | `` | `(ram, 0x422d30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x422cc8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x422ccc` | **COPY** | `(unique, 0x10000052, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 5 | `0x422cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 6 | `0x422cd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000052, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x422cd0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x422cd0` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x422cd0` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x422cd0` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x422cd0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x422cd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 13 | `0x422cd8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x422cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x422cdc` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x422cdc` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x422cdc` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x422ce0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x422ce0` | **CBRANCH** | `` | `(ram, 0x422cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x422ce4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x422cec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x422cf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 23 | `0x422cf0` | **CBRANCH** | `` | `(ram, 0x422cd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x422cf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x422cf8` | **CBRANCH** | `` | `(ram, 0x422d30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x422d08` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 27 | `0x422d08` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x422d08` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x422d08` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x422d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x422d10` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x422d10` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x422d10` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x422d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x422d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 36 | `0x422d14` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x422d14` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x422d14` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x422d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x422d2c` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 41 | `0x422d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x422d2c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x422d2c` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 44 | `0x422d2c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x422d2c` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 46 | `0x422d2c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x422d2c` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 48 | `0x422d30` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x422d30` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x422d30` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x422d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x422d40` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 53 | `0x422d40` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 54 | `0x422d40` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 55 | `0x422d40` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 56 | `0x422d40` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 57 | `0x422d40` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 58 | `0x422d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| sku | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |
| eventId | (register, 0x4008, 4) | ? | — | 126 | 126 | 0 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 251 | 333 | 82 |
| pAVar2 | (unique, 0x10000052, 8) | ? | — | 251 | 345 | 94 |
| pAVar2 | (register, 0x40a8, 8) | ? | — | 112 | 335 | 223 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 35 | 86 | 51 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 66 | 256 | 190 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 66 | 256 | 190 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 51 | 256 | 205 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sku | char * | 1 |
| eventId | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar2 | (register, 0x40a8, 8) | 0x422cd0 | PTRSUB@0x422cd0, INT_EQUAL@0x422cf8, PTRSUB@0x422d10, PTRSUB@0x422d14, PTRADD@0x422cec |
| lVar4 | (register, 0x40b8, 8) | 0x422cd0 | INT_ADD@0x422ce4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422c90 | — |
| block_1 | BlockNode | B1 | 0x422cc0 | — |
| block_2 | BlockNode | B2 | 0x422cd0 | — |
| block_3 | BlockNode | B3 | 0x422cf8 | — |
| block_4 | BlockNode | B4 | 0x422cfc | — |
| block_5 | BlockNode | B5 | 0x422d30 | — |
| block_6 | BlockNode | B6 | 0x422ce4 | — |
| block_7 | BlockNode | B7 | 0x422d30 | — |
| stmt_0 | StmtNode | assignment | 0x422cb4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x422cbc | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x422cbc | 2 |
| expr_5 | ExprNode | None (ram, 0x422d30, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x422cc8 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x422ccc | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_10 | StmtNode | load | 0x422cd0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x422cd0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000052, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x422cd0 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x422cd0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x422cd0 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x422cd0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x422cd0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x422cd8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x422cd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x422cdc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x422cdc | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x422cdc | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x422cdc | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x422ce0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x422ce0 | 19 |
| expr_39 | ExprNode | None (ram, 0x422cf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x422ce4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x422cec | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x422cf0 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x422cf0 | 23 |
| expr_47 | ExprNode | None (ram, 0x422cd0, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x422cf8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x422cf8 | 25 |
| expr_51 | ExprNode | None (ram, 0x422d30, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x422d08 | 26 |
| expr_53 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x422d08 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x422d08 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x78, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x422d08 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x78, 4) | — | — |
| stmt_60 | StmtNode | store | 0x422d10 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x422d10 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x7c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x422d10 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x7c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x422d10 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x7c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x422d10 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x9, 8) | — | — |
| stmt_70 | StmtNode | store | 0x422d14 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x422d14 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x422d14 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x7e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x422d14 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x422d14 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | call | 0x422d2c | 40 |
| expr_81 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_82 | StmtNode | return | 0x422d2c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x422d2c | 42 |
| expr_85 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x96, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x422d2c | 43 |
| expr_87 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x422d2c | 44 |
| expr_89 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x422d2c | 45 |
| expr_91 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x422d2c | 46 |
| expr_93 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x96, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x422d2c | 47 |
| expr_95 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x422d30 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x422d30 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x422d30 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_102 | StmtNode | return | 0x422d40 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x422d40 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x422d40 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x422d40 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x422d40 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x422d40 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x422d40 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_116 | StmtNode | return | 0x422d40 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422cb4 | (register, 0x40b0, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x40b0, 8) | (ram, 0x9b4f78, 4) | inferred |
| 1 | 0x422cbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 2 | 0x422cbc | if ((unique, 0x2400, 1)) goto (ram, 0x422d30, 1) |  | (ram, 0x422d30, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x422cc8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x422ccc | (unique, 0x10000052, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x10000052, 8) | (ram, 0x9b4f70, 8) | inferred |
| 5 | 0x422cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 6 | 0x422cd0 | (register, 0x40a8, 8) = phi((unique, 0x10000052, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x10000052, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x422cd0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x422cd0 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 9 | 0x422cd0 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 10 | 0x422cd0 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 11 | 0x422cd0 | (unique, 0x10000029, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x422cd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 13 | 0x422cd8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x422cdc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x422cdc | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x3c, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x422cdc | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x3c, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x422cdc | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x3c, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x422ce0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x422ce0 | if ((unique, 0x31500, 1)) goto (ram, 0x422cf8, 1) |  | (ram, 0x422cf8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x422ce4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 21 | 0x422cec | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x422cf0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 23 | 0x422cf0 | if ((unique, 0x2400, 1)) goto (ram, 0x422cd0, 1) |  | (ram, 0x422cd0, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x422cf8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x422cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x422d30, 1) |  | (ram, 0x422d30, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x422d08 | (ram, 0x326d00, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | inferred |
| 27 | 0x422d08 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x78, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x78, 4) | inferred |
| 28 | 0x422d08 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x78, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x78, 4) | inferred |
| 29 | 0x422d08 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x78, 4) | inferred |
| 30 | 0x422d10 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x422d10 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x7c, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x7c, 4) | inferred |
| 32 | 0x422d10 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x7c, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x7c, 4) | inferred |
| 33 | 0x422d10 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x7c, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x7c, 4) | inferred |
| 34 | 0x422d10 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x9, 8) | inferred |
| 35 | 0x422d14 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 36 | 0x422d14 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x7e, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x7e, 4) | inferred |
| 37 | 0x422d14 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x7e, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x7e, 4) | inferred |
| 38 | 0x422d14 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x7e, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x7e, 4) | inferred |
| 39 | 0x422d14 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 40 | 0x422d2c | (ram, 0x31c990, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | inferred |
| 41 | 0x422d2c | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x422d2c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x96, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x96, 4) | inferred |
| 43 | 0x422d2c | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 44 | 0x422d2c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x96, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x96, 4) | inferred |
| 45 | 0x422d2c | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 46 | 0x422d2c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x96, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x96, 4) | inferred |
| 47 | 0x422d2c | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 48 | 0x422d30 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 49 | 0x422d30 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 50 | 0x422d30 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 51 | 0x422d40 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x422d40 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 53 | 0x422d40 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 54 | 0x422d40 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 55 | 0x422d40 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 56 | 0x422d40 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 57 | 0x422d40 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 58 | 0x422d40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x422c90\n0x422cbc"]
    BB1["Block 1\n0x422cc0\n0x422ccc"]
    BB2["Block 2\n0x422cd0\n0x422ce0"]
    BB3["Block 3\n0x422cf8\n0x422cf8"]
    BB4["Block 4\n0x422cfc\n0x422d2c"]
    BB5["Block 5\n0x422d30\n0x422d40"]
    BB6["Block 6\n0x422ce4\n0x422cf0"]
    BB7["Block 7\n0x422d30\n0x422d40"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422c90 | 0x422cbc | 0 | 2 |
| 1 | 0x422cc0 | 0x422ccc | 1 | 1 |
| 2 | 0x422cd0 | 0x422ce0 | 2 | 2 |
| 3 | 0x422cf8 | 0x422cf8 | 1 | 2 |
| 4 | 0x422cfc | 0x422d2c | 1 | 0 |
| 5 | 0x422d30 | 0x422d40 | 1 | 0 |
| 6 | 0x422ce4 | 0x422cf0 | 1 | 2 |
| 7 | 0x422d30 | 0x422d40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x422c90\n0x422cbf"]
    BB1["Block 1\n0x422cc0\n0x422ccf"]
    BB2["Block 2\n0x422cd0\n0x422ce3"]
    BB3["Block 3\n0x422ce4\n0x422cf3"]
    BB4["Block 4\n0x422cf4\n0x422cf7"]
    BB5["Block 5\n0x422cf8\n0x422cfb"]
    BB6["Block 6\n0x422cfc\n0x422d2f"]
    BB7["Block 7\n0x422d30\n0x422d43"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422c90 | 0x422cbf | 12 |
| 1 | 0x422cc0 | 0x422ccf | 4 |
| 2 | 0x422cd0 | 0x422ce3 | 5 |
| 3 | 0x422ce4 | 0x422cf3 | 4 |
| 4 | 0x422cf4 | 0x422cf7 | 1 |
| 5 | 0x422cf8 | 0x422cfb | 1 |
| 6 | 0x422cfc | 0x422d2f | 13 |
| 7 | 0x422d30 | 0x422d43 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sku | char * |
| parameter | eventId | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_SkuChange["AND_SkuChange"]
    strcmp_callee["strcmp"]
    AND_SkuChange -->|"call"| strcmp_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_SkuChange -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_SkuChange -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x422cdc` | No | Yes | strcmp |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x422d08` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x422d2c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d428` | — | — | INDIRECTION | No | Yes |
| `0x8a2198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | AND_SkuChange | — | WRITE | Yes | Yes |
