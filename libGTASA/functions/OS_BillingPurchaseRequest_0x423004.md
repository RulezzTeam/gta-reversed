# Function: `OS_BillingPurchaseRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423004` |
| **Signature** | `bool OS_BillingPurchaseRequest(char * identifier)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x423004` .. `0x423107` |

## Function Metadata

**Comment:**

ANDBilling.cpp:173
DWARF DIE: 23f9e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423004
 * Signature: bool OS_BillingPurchaseRequest(char * identifier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: long | long
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: int | int
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: char * | char
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: bool | bool
 */

/* ANDBilling.cpp:173
   DWARF DIE: 23f9e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_BillingPurchaseRequest(char *identifier)

{
  bool bVar1;
  jboolean jVar2;
  int iVar3;
  JNIEnv_conflict *this;
  jstring_conflict p_Var4;
  long lVar5;
  ANDBillingItem *pAVar6;
  long lVar7;
  
                    /* Unresolved local var: ANDBillingItem * curItem@[???] */
                    /* Begin: inline bool OS_BillingIsPurchased(char * identifier)
                       Begin: inline ANDBillingItem * AND_BillingGetItem(char * byId)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int i@[???] */
  lVar5 = (long)numItems;
  if (0 < numItems) {
    lVar7 = 0;
    pAVar6 = items;
    do {
      iVar3 = strcmp(pAVar6->id->identifier,identifier);
      if (iVar3 == 0) {
        if ((pAVar6 != (ANDBillingItem *)0x0) && (pAVar6->purchased != false)) {
          return false;
        }
        break;
      }
      lVar7 = lVar7 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar7 < lVar5);
  }
  bVar1 = false;
  if ((appUsesBilling == '\x01') && (appDenied == false)) {
                    /* Begin: inline bool WarBilling_RequestPurchase(char * id)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
    p_Var4 = (*this->functions->NewStringUTF)(this,identifier);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    jVar2 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_requestPurchase,p_Var4);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    bVar1 = jVar2 == '\x01';
    (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var4);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423020` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x423028` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 2 | `0x423028` | **CBRANCH** | `` | `(ram, 0x423078, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x423034` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x423038` | **COPY** | `(unique, 0x10000086, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 5 | `0x42303c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 6 | `0x42303c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000086, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x42303c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x42303c` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x42303c` | **MULTIEQUAL** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x42303c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x42303c` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x42303c` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x42303c` | **MULTIEQUAL** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x42303c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x423044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 16 | `0x423044` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x423048` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x423048` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x423048` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x423048` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x423048` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x423048` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x423048` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42304c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x42304c` | **CBRANCH** | `` | `(ram, 0x423064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x423050` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x423058` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x42305c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 29 | `0x42305c` | **CBRANCH** | `` | `(ram, 0x42303c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x423064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x423064` | **CBRANCH** | `` | `(ram, 0x423078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x423068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x423068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x42306c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x42306c` | **CBRANCH** | `` | `(ram, 0x423078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x423078` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x423078` | **MULTIEQUAL** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x423078` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x423078` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x423078` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x423078` | **MULTIEQUAL** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x423080` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x423084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 44 | `0x423088` | **CBRANCH** | `` | `(ram, 0x4230f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x423094` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b4f80, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x423094` | **CBRANCH** | `` | `(ram, 0x4230f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x423098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 48 | `0x423098` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x423098` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x423098` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x423098` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x423098` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x423098` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4230a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 55 | `0x4230a0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4230a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4230a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4230ac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x4230ac` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4230ac` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4230ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4230ac` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4230ac` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4230ac` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4230d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 66 | `0x4230d0` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4230d0` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4230d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4230d0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4230d0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4230d0` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4230d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 73 | `0x4230d4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4230dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 75 | `0x4230e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4230e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4230f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008e, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x4230f0` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4230f0` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4230f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4230f0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4230f0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4230f0` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4230f0` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x4230f4` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4230f4` | **MULTIEQUAL** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4230f4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4230f4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4230f4` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4230f4` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4230f4` | **MULTIEQUAL** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x423104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x423104` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 94 | `0x423104` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 95 | `0x423104` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 96 | `0x423104` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 97 | `0x423104` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 98 | `0x423104` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 99 | `0x423104` | **COPY** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8)` | Direct copy/assignment of a value |
| 100 | `0x423104` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x423104` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 102 | `0x423104` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 103 | `0x423104` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 104 | `0x423104` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 105 | `0x423104` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 106 | `0x423104` | **COPY** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8)` | Direct copy/assignment of a value |
| 107 | `0x423104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (register, 0x40a0, 8) | ? | — | 31 | 82 | 51 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 119 | 527 | 408 |
| this | (register, 0x4000, 8) | ? | — | 110 | 506 | 396 |
| iVar3 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 62 | 376 | 314 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 62 | 376 | 314 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 47 | 376 | 329 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 374 | 502 | 128 |
| pAVar6 | (unique, 0x10000086, 8) | ? | — | 374 | 526 | 152 |
| pAVar6 | (register, 0x40a8, 8) | ? | — | 177 | 503 | 326 |
| identifier | (register, 0x4000, 8) | ? | — | 56 | 119 | 63 |
| jVar2 | (register, 0x4000, 1) | ? | — | 132 | 142 | 10 |
| bVar1 | (register, 0x108, 1) | ? | — | 142 | 471 | 329 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 303 | 471 | 168 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 471 | 473 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| identifier | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar2 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b0, 8) | 0x42303c | INT_ADD@0x423050 |
| pAVar6 | (register, 0x40a8, 8) | 0x42303c | PTRSUB@0x42303c, INT_NOTEQUAL@0x423064, PTRSUB@0x423068, PTRADD@0x423058 |
| bVar1 | (register, 0x40a0, 1) | 0x4230f4 | COPY@0x423104 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423004 | — |
| block_1 | BlockNode | B1 | 0x42302c | — |
| block_2 | BlockNode | B2 | 0x42303c | — |
| block_3 | BlockNode | B3 | 0x423064 | — |
| block_4 | BlockNode | B4 | 0x423068 | — |
| block_5 | BlockNode | B5 | 0x423070 | — |
| block_6 | BlockNode | B6 | 0x423050 | — |
| block_7 | BlockNode | B7 | 0x423078 | — |
| block_8 | BlockNode | B8 | 0x42308c | — |
| block_9 | BlockNode | B9 | 0x423098 | — |
| block_10 | BlockNode | B10 | 0x4230f4 | — |
| stmt_0 | StmtNode | assignment | 0x423020 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x423028 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x423028 | 2 |
| expr_5 | ExprNode | None (ram, 0x423078, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x423034 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x423038 | 4 |
| expr_9 | ExprNode | (unique, 0x10000086, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_10 | StmtNode | load | 0x42303c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42303c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000086, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42303c | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x42303c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x42303c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x42303c | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42303c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42303c | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42303c | 13 |
| expr_27 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42303c | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x423044 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x423044 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x423048 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x423048 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x423048 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x423048 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x423048 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x423048 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x423048 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42304c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x42304c | 25 |
| expr_51 | ExprNode | None (ram, 0x423064, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x423050 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x423058 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42305c | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x42305c | 29 |
| expr_59 | ExprNode | None (ram, 0x42303c, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x423064 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x423064 | 31 |
| expr_63 | ExprNode | None (ram, 0x423078, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x423068 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x423068 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42306c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x42306c | 35 |
| expr_71 | ExprNode | None (ram, 0x423078, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x423078 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)... | — | — |
| stmt_74 | StmtNode | assignment | 0x423078 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)... | — | — |
| stmt_76 | StmtNode | assignment | 0x423078 | 38 |
| expr_77 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x423078 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x423078 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x423078 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x423080 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x423084 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0x9b4f7d, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x423088 | 44 |
| expr_89 | ExprNode | None (ram, 0x4230f4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x423094 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (ram, 0x9b4f80, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x423094 | 46 |
| expr_93 | ExprNode | None (ram, 0x4230f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | call | 0x423098 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x423098 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x423098 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x6e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x423098 | 50 |
| expr_101 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x423098 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x6e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x423098 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x423098 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x6e, 4) | — | — |
| stmt_108 | StmtNode | load | 0x4230a0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4230a0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4230a8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4230a8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4230ac | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x4230ac | 59 |
| expr_119 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4230ac | 60 |
| expr_121 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4230ac | 61 |
| expr_123 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4230ac | 62 |
| expr_125 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4230ac | 63 |
| expr_127 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4230ac | 64 |
| expr_129 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4230d0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_132 | StmtNode | assignment | 0x4230d0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x84, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4230d0 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x84, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4230d0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x84, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4230d0 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4230d0 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4230d0 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4230d4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4230d4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4230dc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | load | 0x4230e4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4230e4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4230f0 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4230f0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4230f0 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4230f0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4230f0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4230f0 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4230f0 | 83 |
| expr_167 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4230f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4230f4 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4230f4 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4230f4 | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4230f4 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x4230f4 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4230f4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4230f4 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8) | — | — |
| stmt_184 | StmtNode | return | 0x423104 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x423104 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x423104 | 94 |
| expr_189 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x423104 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x423104 | 96 |
| expr_193 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x423104 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x423104 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x423104 | 99 |
| expr_199 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x423104 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x423104 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x423104 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x423104 | 103 |
| expr_207 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x423104 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x423104 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x423104 | 106 |
| expr_213 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8) | — | — |
| stmt_214 | StmtNode | return | 0x423104 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423020 | (register, 0x40a0, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x40a0, 8) | (ram, 0x9b4f78, 4) | inferred |
| 1 | 0x423028 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 2 | 0x423028 | if ((unique, 0x2400, 1)) goto (ram, 0x423078, 1) |  | (ram, 0x423078, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x423034 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x423038 | (unique, 0x10000086, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x10000086, 8) | (ram, 0x9b4f70, 8) | inferred |
| 5 | 0x42303c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 6 | 0x42303c | (register, 0x40a8, 8) = phi((unique, 0x10000086, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x10000086, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x42303c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x42303c | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 9 | 0x42303c | (ram, 0x9b4f80, 1) = phi((ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1) | inferred |
| 10 | 0x42303c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 11 | 0x42303c | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 12 | 0x42303c | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 13 | 0x42303c | (ram, 0x9bdbf8, 8) = phi((ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8) | inferred |
| 14 | 0x42303c | (unique, 0x10000044, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x423044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 16 | 0x423044 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x423048 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x423048 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x38, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x38, 4) | inferred |
| 19 | 0x423048 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x38, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x38, 4) | inferred |
| 20 | 0x423048 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x38, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x38, 4) | inferred |
| 21 | 0x423048 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x38, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x38, 4) | inferred |
| 22 | 0x423048 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x38, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x38, 4) | inferred |
| 23 | 0x423048 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x38, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x38, 4) | inferred |
| 24 | 0x42304c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x42304c | if ((unique, 0x31500, 1)) goto (ram, 0x423064, 1) |  | (ram, 0x423064, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x423050 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 27 | 0x423058 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x42305c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 29 | 0x42305c | if ((unique, 0x2400, 1)) goto (ram, 0x42303c, 1) |  | (ram, 0x42303c, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x423064 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x423064 | if ((unique, 0x31600, 1)) goto (ram, 0x423078, 1) |  | (ram, 0x423078, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x423068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x423068 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x42306c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x42306c | if ((unique, 0x31500, 1)) goto (ram, 0x423078, 1) |  | (ram, 0x423078, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x423078 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0... | inferred |
| 37 | 0x423078 | (ram, 0x9b4f80, 1) = phi((ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0... | inferred |
| 38 | 0x423078 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0... | inferred |
| 39 | 0x423078 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0... | inferred |
| 40 | 0x423078 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0... | inferred |
| 41 | 0x423078 | (ram, 0x9bdbf8, 8) = phi((ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0... | inferred |
| 42 | 0x423080 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x423084 | (register, 0x108, 1) = int_equal((ram, 0x9b4f7d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4f7d, 1), (const, 0x1, 1) | inferred |
| 44 | 0x423088 | if ((register, 0x108, 1)) goto (ram, 0x4230f4, 1) |  | (ram, 0x4230f4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x423094 | (unique, 0x31300, 1) = int_equal((ram, 0x9b4f80, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9b4f80, 1), (const, 0x0, 1) | inferred |
| 46 | 0x423094 | if ((unique, 0x31300, 1)) goto (ram, 0x4230f4, 1) |  | (ram, 0x4230f4, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x423098 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 48 | 0x423098 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x6e, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x6e, 4) | inferred |
| 49 | 0x423098 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x6e, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x6e, 4) | inferred |
| 50 | 0x423098 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6e, 4) | inferred |
| 51 | 0x423098 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x6e, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x6e, 4) | inferred |
| 52 | 0x423098 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x6e, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x6e, 4) | inferred |
| 53 | 0x423098 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x6e, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x6e, 4) | inferred |
| 54 | 0x4230a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 55 | 0x4230a0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4230a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4230a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 58 | 0x4230ac | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x4230ac | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x77, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x77, 4) | inferred |
| 60 | 0x4230ac | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x77, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x77, 4) | inferred |
| 61 | 0x4230ac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x77, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x77, 4) | inferred |
| 62 | 0x4230ac | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x77, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x77, 4) | inferred |
| 63 | 0x4230ac | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x77, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x77, 4) | inferred |
| 64 | 0x4230ac | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x77, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x77, 4) | inferred |
| 65 | 0x4230d0 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdbf8, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 66 | 0x4230d0 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x84, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x84, 4) | inferred |
| 67 | 0x4230d0 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x84, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x84, 4) | inferred |
| 68 | 0x4230d0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x84, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x84, 4) | inferred |
| 69 | 0x4230d0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x84, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x84, 4) | inferred |
| 70 | 0x4230d0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x84, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x84, 4) | inferred |
| 71 | 0x4230d0 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x84, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x84, 4) | inferred |
| 72 | 0x4230d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 73 | 0x4230d4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4230dc | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 75 | 0x4230e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4230e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 77 | 0x4230f0 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000008e, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008e, 8) | inferred |
| 78 | 0x4230f0 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x9a, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x9a, 4) | inferred |
| 79 | 0x4230f0 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x9a, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x9a, 4) | inferred |
| 80 | 0x4230f0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9a, 4) | inferred |
| 81 | 0x4230f0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x9a, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x9a, 4) | inferred |
| 82 | 0x4230f0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x9a, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x4230f0 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x9a, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x9a, 4) | inferred |
| 84 | 0x4230f0 | (unique, 0x1000008e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x4230f4 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 86 | 0x4230f4 | (ram, 0x9b4f80, 1) = phi((ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1) | inferred |
| 87 | 0x4230f4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 88 | 0x4230f4 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x108, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4230f4 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 90 | 0x4230f4 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 91 | 0x4230f4 | (ram, 0x9bdbf8, 8) = phi((ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8), (ram, 0x9bdbf8, 8) | inferred |
| 92 | 0x423104 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x423104 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 94 | 0x423104 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 95 | 0x423104 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 96 | 0x423104 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 97 | 0x423104 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 98 | 0x423104 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 99 | 0x423104 | (ram, 0x9bdbf8, 8) = copy((ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8) | inferred |
| 100 | 0x423104 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x423104 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 102 | 0x423104 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 103 | 0x423104 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 104 | 0x423104 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 105 | 0x423104 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 106 | 0x423104 | (ram, 0x9bdbf8, 8) = copy((ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8) | inferred |
| 107 | 0x423104 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x423004\n0x423028"]
    BB1["Block 1\n0x42302c\n0x423038"]
    BB2["Block 2\n0x42303c\n0x42304c"]
    BB3["Block 3\n0x423064\n0x423064"]
    BB4["Block 4\n0x423068\n0x42306c"]
    BB5["Block 5\n0x423070\n0x423104"]
    BB6["Block 6\n0x423050\n0x42305c"]
    BB7["Block 7\n0x423078\n0x423088"]
    BB8["Block 8\n0x42308c\n0x423094"]
    BB9["Block 9\n0x423098\n0x4230f0"]
    BB10["Block 10\n0x4230f4\n0x423104"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423004 | 0x423028 | 0 | 2 |
| 1 | 0x42302c | 0x423038 | 1 | 1 |
| 2 | 0x42303c | 0x42304c | 2 | 2 |
| 3 | 0x423064 | 0x423064 | 1 | 2 |
| 4 | 0x423068 | 0x42306c | 1 | 2 |
| 5 | 0x423070 | 0x423104 | 1 | 0 |
| 6 | 0x423050 | 0x42305c | 1 | 2 |
| 7 | 0x423078 | 0x423088 | 4 | 2 |
| 8 | 0x42308c | 0x423094 | 1 | 2 |
| 9 | 0x423098 | 0x4230f0 | 1 | 1 |
| 10 | 0x4230f4 | 0x423104 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x423004\n0x42302b"]
    BB1["Block 1\n0x42302c\n0x42303b"]
    BB2["Block 2\n0x42303c\n0x42304f"]
    BB3["Block 3\n0x423050\n0x42305f"]
    BB4["Block 4\n0x423060\n0x423063"]
    BB5["Block 5\n0x423064\n0x423067"]
    BB6["Block 6\n0x423068\n0x42306f"]
    BB7["Block 7\n0x423070\n0x423077"]
    BB8["Block 8\n0x423078\n0x42308b"]
    BB9["Block 9\n0x42308c\n0x423097"]
    BB10["Block 10\n0x423098\n0x4230f3"]
    BB11["Block 11\n0x4230f4\n0x423107"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423004 | 0x42302b | 10 |
| 1 | 0x42302c | 0x42303b | 4 |
| 2 | 0x42303c | 0x42304f | 5 |
| 3 | 0x423050 | 0x42305f | 4 |
| 4 | 0x423060 | 0x423063 | 1 |
| 5 | 0x423064 | 0x423067 | 1 |
| 6 | 0x423068 | 0x42306f | 2 |
| 7 | 0x423070 | 0x423077 | 2 |
| 8 | 0x423078 | 0x42308b | 5 |
| 9 | 0x42308c | 0x423097 | 3 |
| 10 | 0x423098 | 0x4230f3 | 23 |
| 11 | 0x4230f4 | 0x423107 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | identifier | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_BillingPurchaseRequest["OS_BillingPurchaseRequest"]
    strcmp_callee["strcmp"]
    OS_BillingPurchaseRequest -->|"call"| strcmp_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_BillingPurchaseRequest -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_BillingPurchaseRequest --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_BillingPurchaseRequest -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    OS_BillingPurchaseRequest --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x423048` | No | Yes | strcmp |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x423098` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4230ac` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x4230d0` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4230f0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d468` | — | — | INDIRECTION | No | Yes |
| `0x8a22a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_BillingPurchaseRequest | — | WRITE | Yes | Yes |
