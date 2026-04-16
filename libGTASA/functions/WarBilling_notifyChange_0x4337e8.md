# Function: `WarBilling_notifyChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4337e8` |
| **Signature** | `void WarBilling_notifyChange(JNIEnv.conflict * env, jobject.conflict clazz, jstring.conflict sku, int eventId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4337e8` .. `0x4338c3` |

## Function Metadata

**Comment:**

war_billing.cpp:118
DWARF DIE: 24fd84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4337e8
 * Signature: void WarBilling_notifyChange(JNIEnv.conflict * env, jobject.conflict clazz, jstring.conflict sku, int eventId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: long | long
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: ANDBillingItem * | ANDBillingItem
 */

/* war_billing.cpp:118
   DWARF DIE: 24fd84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarBilling_notifyChange
               (JNIEnv_conflict *env,jobject_conflict clazz,jstring_conflict sku,int eventId)

{
  int iVar1;
  char *__s2;
  ANDBillingItem *pAVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: char * skuString@[???] */
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  __s2 = (*env->functions->GetStringUTFChars)(env,sku,(jboolean *)0x0);
                    /* Begin: inline void AND_SkuChange(char * sku, int eventId)
                       Begin: inline ANDBillingItem * AND_BillingGetItem(char * byId)
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  lVar3 = (long)numItems;
  if (0 < numItems) {
    lVar4 = 0;
    pAVar2 = items;
    do {
      iVar1 = strcmp(pAVar2->id->identifier,__s2);
      if (iVar1 == 0) {
        if (pAVar2 != (ANDBillingItem *)0x0) {
          pthread_mutex_lock(billingMutex);
          pAVar2->hasEvent = true;
          pAVar2->eventType = eventId;
          pthread_mutex_unlock(billingMutex);
        }
        break;
      }
      lVar4 = lVar4 + 1;
      pAVar2 = pAVar2 + 1;
    } while (lVar4 < lVar3);
  }
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
                    /* WARNING: Could not recover jumptable at 0x004338c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*env->functions->ReleaseStringUTFChars)(env,sku,__s2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x433804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 1 | `0x433804` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x433814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x433814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43381c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x43381c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43381c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43381c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43382c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x433834` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 10 | `0x433834` | **CBRANCH** | `` | `(ram, 0x433898, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x433840` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x433844` | **COPY** | `(unique, 0x10000083, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 13 | `0x433848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 14 | `0x433848` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000083, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x433848` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x433848` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x433848` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x433848` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x433848` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x433850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 21 | `0x433850` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x433854` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x433854` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x433854` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x433854` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x433858` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x433858` | **CBRANCH** | `` | `(ram, 0x433870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x43385c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x433864` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x433868` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 31 | `0x433868` | **CBRANCH** | `` | `(ram, 0x433848, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x433870` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x433870` | **CBRANCH** | `` | `(ram, 0x433898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x433880` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 35 | `0x433880` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x433880` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x433880` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x433888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x433888` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x433888` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x433888` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x433888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x43388c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 44 | `0x43388c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43388c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43388c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43388c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x433894` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 49 | `0x433894` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x433894` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x433894` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x433898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 53 | `0x433898` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x433898` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x433898` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x433898` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4338a8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4338a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4338c0` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 60 | `0x4338c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 61 | `0x4338c0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4338c0` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 63 | `0x4338c0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4338c0` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 65 | `0x4338c0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4338c0` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | 45 | 424 | 379 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| lVar3 | (register, 0x40c0, 8) | ? | — | 52 | 103 | 51 |
| sku | (register, 0x4010, 8) | ? | — | 45 | 141 | 96 |
| eventId | (register, 0x4018, 4) | ? | — | 156 | 156 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 83 | 312 | 229 |
| lVar4 | (register, 0x40c8, 8) | ? | — | 83 | 312 | 229 |
| lVar4 | (register, 0x40c8, 8) | ? | — | 68 | 312 | 244 |
| __s2 | (register, 0x4000, 8) | ? | — | 45 | 141 | 96 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 306 | 421 | 115 |
| pAVar2 | (unique, 0x10000083, 8) | ? | — | 306 | 427 | 121 |
| pAVar2 | (register, 0x40b8, 8) | ? | — | 142 | 423 | 281 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 78 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| sku | typedef jstring.conflict _jstring * | 1 |
| eventId | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40c8, 8) | 0x433848 | INT_ADD@0x43385c |
| pAVar2 | (register, 0x40b8, 8) | 0x433848 | PTRSUB@0x433848, INT_NOTEQUAL@0x433870, PTRSUB@0x433888, PTRSUB@0x43388c, PTRADD@0x433864 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4337e8 | — |
| block_1 | BlockNode | B1 | 0x433838 | — |
| block_2 | BlockNode | B2 | 0x433848 | — |
| block_3 | BlockNode | B3 | 0x433870 | — |
| block_4 | BlockNode | B4 | 0x433874 | — |
| block_5 | BlockNode | B5 | 0x43385c | — |
| block_6 | BlockNode | B6 | 0x433898 | — |
| stmt_0 | StmtNode | load | 0x433804 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x433804 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x433814 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x433814 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_8 | StmtNode | call | 0x43381c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | assignment | 0x43381c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43381c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43381c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43382c | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x433834 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x433834 | 10 |
| expr_21 | ExprNode | None (ram, 0x433898, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x433840 | 11 |
| expr_23 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x433844 | 12 |
| expr_25 | ExprNode | (unique, 0x10000083, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_26 | StmtNode | load | 0x433848 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x433848 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000083, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x433848 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x433848 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x433848 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x433848 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x433848 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x433850 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x433850 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x433854 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x433854 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x433854 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x433854 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x433858 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x433858 | 27 |
| expr_55 | ExprNode | None (ram, 0x433870, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x43385c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x433864 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x433868 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x433868 | 31 |
| expr_63 | ExprNode | None (ram, 0x433848, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x433870 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x433870 | 33 |
| expr_67 | ExprNode | None (ram, 0x433898, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x433880 | 34 |
| expr_69 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x433880 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x96, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x433880 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x96, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x433880 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x96, 4) | — | — |
| stmt_76 | StmtNode | store | 0x433888 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x433888 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x9a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x433888 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x9a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x433888 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x9a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x433888 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x9, 8) | — | — |
| stmt_86 | StmtNode | store | 0x43388c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43388c | 44 |
| expr_89 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x9c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43388c | 45 |
| expr_91 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x9c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43388c | 46 |
| expr_93 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x9c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43388c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | call | 0x433894 | 48 |
| expr_97 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x433894 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0xa0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x433894 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x433894 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x433898 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x433898 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x433898 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x433898 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)... | — | — |
| stmt_112 | StmtNode | assignment | 0x433898 | 56 |
| expr_113 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4338a8 | 57 |
| expr_115 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4338a8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4338c0 | 59 |
| expr_119 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re... | — | — |
| stmt_120 | StmtNode | return | 0x4338c0 | 60 |
| expr_121 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4338c0 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4338c0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4338c0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x8d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4338c0 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4338c0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x8d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4338c0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x433804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 1 | 0x433804 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x433814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x433814 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 4 | 0x43381c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)... | inferred |
| 5 | 0x43381c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x2d, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x43381c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x2d, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x2d, 4) | inferred |
| 7 | 0x43381c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x2d, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x43382c | (register, 0x40c0, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x40c0, 8) | (ram, 0x9b4f78, 4) | inferred |
| 9 | 0x433834 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 10 | 0x433834 | if ((unique, 0x2400, 1)) goto (ram, 0x433898, 1) |  | (ram, 0x433898, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x433840 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x433844 | (unique, 0x10000083, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x10000083, 8) | (ram, 0x9b4f70, 8) | inferred |
| 13 | 0x433848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 14 | 0x433848 | (register, 0x40b8, 8) = phi((unique, 0x10000083, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x10000083, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x433848 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x433848 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 17 | 0x433848 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 18 | 0x433848 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 19 | 0x433848 | (unique, 0x1000004b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x433850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 21 | 0x433850 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x433854 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x433854 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x4d, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x4d, 4) | inferred |
| 24 | 0x433854 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x4d, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x4d, 4) | inferred |
| 25 | 0x433854 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x4d, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x433858 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x433858 | if ((unique, 0x31500, 1)) goto (ram, 0x433870, 1) |  | (ram, 0x433870, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x43385c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 29 | 0x433864 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x433868 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 31 | 0x433868 | if ((unique, 0x2400, 1)) goto (ram, 0x433848, 1) |  | (ram, 0x433848, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x433870 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x433870 | if ((unique, 0x31600, 1)) goto (ram, 0x433898, 1) |  | (ram, 0x433898, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x433880 | (ram, 0x326d00, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | inferred |
| 35 | 0x433880 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x96, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x96, 4) | inferred |
| 36 | 0x433880 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x96, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x96, 4) | inferred |
| 37 | 0x433880 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x96, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x96, 4) | inferred |
| 38 | 0x433888 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x433888 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x9a, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x9a, 4) | inferred |
| 40 | 0x433888 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x9a, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x9a, 4) | inferred |
| 41 | 0x433888 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x9a, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x9a, 4) | inferred |
| 42 | 0x433888 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x9, 8) | inferred |
| 43 | 0x43388c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 44 | 0x43388c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x9c, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x9c, 4) | inferred |
| 45 | 0x43388c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x9c, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x9c, 4) | inferred |
| 46 | 0x43388c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x9c, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x9c, 4) | inferred |
| 47 | 0x43388c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 48 | 0x433894 | (ram, 0x31c990, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | inferred |
| 49 | 0x433894 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0xa0, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0xa0, 4) | inferred |
| 50 | 0x433894 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xa0, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xa0, 4) | inferred |
| 51 | 0x433894 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xa0, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xa0, 4) | inferred |
| 52 | 0x433898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 53 | 0x433898 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0... | inferred |
| 54 | 0x433898 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0... | inferred |
| 55 | 0x433898 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0... | inferred |
| 56 | 0x433898 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4338a8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4338a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 59 | 0x4338c0 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4000, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4010, 8)... | inferred |
| 60 | 0x4338c0 | return  |  | (const, 0x1, 4) | inferred |
| 61 | 0x4338c0 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x8d, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x8d, 4) | inferred |
| 62 | 0x4338c0 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 63 | 0x4338c0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x8d, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x8d, 4) | inferred |
| 64 | 0x4338c0 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 65 | 0x4338c0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x8d, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x8d, 4) | inferred |
| 66 | 0x4338c0 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4337e8\n0x433834"]
    BB1["Block 1\n0x433838\n0x433844"]
    BB2["Block 2\n0x433848\n0x433858"]
    BB3["Block 3\n0x433870\n0x433870"]
    BB4["Block 4\n0x433874\n0x433894"]
    BB5["Block 5\n0x43385c\n0x433868"]
    BB6["Block 6\n0x433898\n0x4338c0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4337e8 | 0x433834 | 0 | 2 |
| 1 | 0x433838 | 0x433844 | 1 | 1 |
| 2 | 0x433848 | 0x433858 | 2 | 2 |
| 3 | 0x433870 | 0x433870 | 1 | 2 |
| 4 | 0x433874 | 0x433894 | 1 | 1 |
| 5 | 0x43385c | 0x433868 | 1 | 2 |
| 6 | 0x433898 | 0x4338c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4337e8\n0x433837"]
    BB1["Block 1\n0x433838\n0x433847"]
    BB2["Block 2\n0x433848\n0x43385b"]
    BB3["Block 3\n0x43385c\n0x43386b"]
    BB4["Block 4\n0x43386c\n0x43386f"]
    BB5["Block 5\n0x433870\n0x433873"]
    BB6["Block 6\n0x433874\n0x433897"]
    BB7["Block 7\n0x433898\n0x4338c3"]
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
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4337e8 | 0x433837 | 20 |
| 1 | 0x433838 | 0x433847 | 4 |
| 2 | 0x433848 | 0x43385b | 5 |
| 3 | 0x43385c | 0x43386b | 4 |
| 4 | 0x43386c | 0x43386f | 1 |
| 5 | 0x433870 | 0x433873 | 1 |
| 6 | 0x433874 | 0x433897 | 9 |
| 7 | 0x433898 | 0x4338c3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | sku | typedef jstring.conflict _jstring * |
| parameter | eventId | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WarBilling_notifyChange["WarBilling_notifyChange"]
    None_callee[""]
    WarBilling_notifyChange --->|"indirect"| None_callee
    strcmp_callee["strcmp"]
    WarBilling_notifyChange -->|"call"| strcmp_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarBilling_notifyChange -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarBilling_notifyChange -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    WarBilling_notifyChange --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43381c` | Yes | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x433854` | No | Yes | strcmp |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x433880` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x433894` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x4338c0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cb18` | — | — | DATA | No | Yes |
| `0x86dca8` | — | — | INDIRECTION | No | Yes |
| `0x8a45b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | WarBilling_notifyChange | — | WRITE | Yes | Yes |
