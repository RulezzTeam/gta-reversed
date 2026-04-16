# Function: `OS_BillingPurchasePrice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423214` |
| **Signature** | `char * OS_BillingPurchasePrice(char * identifier)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x423214` .. `0x423357` |

## Function Metadata

**Comment:**

ANDBilling.cpp:202
DWARF DIE: 23fc11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423214
 * Signature: char * OS_BillingPurchasePrice(char * identifier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: char * | char
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: long | long
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* ANDBilling.cpp:202
   DWARF DIE: 23fc11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * OS_BillingPurchasePrice(char *identifier)

{
  int iVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  jobject_conflict p_Var3;
  char *pcVar4;
  long lVar5;
  ANDBillingItem *pAVar6;
  long lVar7;
  
                    /* Begin: inline ANDBillingItem * AND_BillingGetItem(char * byId)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
  if (((appUsesBilling == '\x01') && (!appDenied)) && (lVar5 = (long)numItems, 0 < numItems)) {
    lVar7 = 0;
    pAVar6 = items;
    do {
      iVar1 = strcmp(pAVar6->id->identifier,identifier);
      if (iVar1 == 0) {
        if (pAVar6 == (ANDBillingItem *)0x0) {
          return (char *)0x0;
        }
                    /* Begin: inline char * WarBilling_LocalizedPrice(char * id)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???]
                       Unresolved local var: jstring.conflict ret@[???]
                       Unresolved local var: char * chars@[???] */
        this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
        p_Var2 = (*this->functions->NewStringUTF)(this,identifier);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
        p_Var3 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_localizedPrice,p_Var2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
        (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
        pcVar4 = (*this->functions->GetStringUTFChars)
                           (this,(jstring_conflict)p_Var3,(jboolean *)0x0);
        strcpy(priceBuffer,pcVar4);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
        (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var3,pcVar4);
        pcVar4 = strdup(priceBuffer);
        return pcVar4;
      }
      lVar7 = lVar7 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar7 < lVar5);
  }
  return (char *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x423234` | **CBRANCH** | `` | `(ram, 0x423344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x423240` | **CBRANCH** | `` | `(ram, 0x423344, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 3 | `0x423240` | **BOOL_NEGATE** | `(unique, 0x10000062, 1)` | `(ram, 0x9b4f80, 1)` | Boolean NOT (logical negation) |
| 4 | `0x42324c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x423254` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 6 | `0x423254` | **CBRANCH** | `` | `(ram, 0x423344, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x423260` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x423264` | **COPY** | `(unique, 0x100000ce, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 9 | `0x423268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 10 | `0x423268` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100000ce, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x423268` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x423268` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x423268` | **MULTIEQUAL** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x423268` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x423268` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x423268` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x423268` | **MULTIEQUAL** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x423268` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x423270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 20 | `0x423270` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x423274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x423274` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x423274` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x423274` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x423274` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x423274` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x423274` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x423278` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x423278` | **CBRANCH** | `` | `(ram, 0x423290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x42327c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x423284` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x423288` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 33 | `0x423288` | **CBRANCH** | `` | `(ram, 0x423268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x423290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x423290` | **CBRANCH** | `` | `(ram, 0x423344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x423294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 37 | `0x423294` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x423294` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x423294` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x423294` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x423294` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x423294` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42329c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 44 | `0x42329c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4232a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4232a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4232a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x4232a8` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4232a8` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4232a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4232a8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4232a8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4232a8` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4232cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 55 | `0x4232cc` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4232cc` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4232cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4232cc` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4232cc` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4232cc` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4232d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 62 | `0x4232d0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4232e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4232e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4232e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000d6, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x4232e4` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4232e4` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4232e4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4232e4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4232e4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4232e4` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4232e4` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x4232e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 74 | `0x4232e8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4232f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4232f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4232fc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000de, 8)...` | Indirect (virtual/computed) function call |
| 78 | `0x4232fc` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4232fc` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4232fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4232fc` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4232fc` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4232fc` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4232fc` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x423314` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000065, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x423314` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x423314` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x423314` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x423314` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x423314` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x423314` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x423314` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9bdc10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x423318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 94 | `0x423318` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x423328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x423328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x42332c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8)...` | Indirect (virtual/computed) function call |
| 98 | `0x42332c` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x42332c` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x42332c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42332c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42332c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42332c` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42332c` | **CAST** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x423340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 106 | `0x423340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x423340` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x423340` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 109 | `0x423340` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x423340` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 111 | `0x423340` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x423340` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 113 | `0x423340` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x423340` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 115 | `0x423340` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x423340` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 117 | `0x423340` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x423340` | **COPY** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8)` | Direct copy/assignment of a value |
| 119 | `0x423340` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x9bdc10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x423344` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x423344` | **MULTIEQUAL** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x423344` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x423344` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x423344` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x423344` | **MULTIEQUAL** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x42334c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x42334c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x423354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x423354` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 130 | `0x423354` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 131 | `0x423354` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 132 | `0x423354` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 133 | `0x423354` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 134 | `0x423354` | **COPY** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8)` | Direct copy/assignment of a value |
| 135 | `0x423354` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 136 | `0x423354` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 137 | `0x423354` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 138 | `0x423354` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 139 | `0x423354` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 140 | `0x423354` | **COPY** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8)` | Direct copy/assignment of a value |
| 141 | `0x423354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| this | (register, 0x4000, 8) | ? | — | 132 | 597 | 465 |
| identifier | (register, 0x4000, 8) | ? | — | 78 | 141 | 63 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 428 | 590 | 162 |
| pAVar6 | (unique, 0x100000ce, 8) | ? | — | 428 | 615 | 187 |
| pAVar6 | (register, 0x40a8, 8) | ? | — | 129 | 590 | 461 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 84 | 430 | 346 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 84 | 430 | 346 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 69 | 430 | 361 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 174 | 192 | 18 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 213 | 214 | 1 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 53 | 104 | 51 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 141 | 616 | 475 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 154 | 618 | 464 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| identifier | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |
| identifier | char * | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |
| p_Var2 | typedef jstring.conflict _jstring * | (register, 0x4000, 8) |
| p_Var3 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar6 | (register, 0x40a8, 8) | 0x423268 | PTRSUB@0x423268, INT_EQUAL@0x423290, PTRADD@0x423284 |
| lVar7 | (register, 0x40b0, 8) | 0x423268 | INT_ADD@0x42327c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423214 | — |
| block_1 | BlockNode | B1 | 0x423238 | — |
| block_2 | BlockNode | B2 | 0x423244 | — |
| block_3 | BlockNode | B3 | 0x423258 | — |
| block_4 | BlockNode | B4 | 0x423268 | — |
| block_5 | BlockNode | B5 | 0x423290 | — |
| block_6 | BlockNode | B6 | 0x423294 | — |
| block_7 | BlockNode | B7 | 0x423344 | — |
| block_8 | BlockNode | B8 | 0x42327c | — |
| block_9 | BlockNode | B9 | 0x423344 | — |
| stmt_0 | StmtNode | assignment | 0x423230 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9b4f7d, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x423234 | 1 |
| expr_3 | ExprNode | None (ram, 0x423344, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x423240 | 2 |
| expr_5 | ExprNode | None (ram, 0x423344, 1), (unique, 0x10000062, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x423240 | 3 |
| expr_7 | ExprNode | (unique, 0x10000062, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x42324c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x423254 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x423254 | 6 |
| expr_13 | ExprNode | None (ram, 0x423344, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x423260 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x423264 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ce, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_18 | StmtNode | load | 0x423268 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x423268 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000ce, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x423268 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x423268 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x423268 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x423268 | 14 |
| expr_29 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x423268 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x423268 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x423268 | 17 |
| expr_35 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x423268 | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x423270 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x423270 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x423274 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x423274 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x423274 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x423274 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x423274 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x423274 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x423274 | 27 |
| expr_55 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x423278 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x423278 | 29 |
| expr_59 | ExprNode | None (ram, 0x423290, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x42327c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x423284 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x423288 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x423288 | 33 |
| expr_67 | ExprNode | None (ram, 0x423268, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x423290 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x423290 | 35 |
| expr_71 | ExprNode | None (ram, 0x423344, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x423294 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x423294 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x423294 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x423294 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x84, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x423294 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x84, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x423294 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x84, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x423294 | 42 |
| expr_85 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | load | 0x42329c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42329c | 44 |
| expr_89 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4232a4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4232a4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4232a8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x4232a8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x8d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4232a8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x8d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4232a8 | 50 |
| expr_101 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4232a8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4232a8 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4232a8 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4232cc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_110 | StmtNode | assignment | 0x4232cc | 55 |
| expr_111 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x9a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4232cc | 56 |
| expr_113 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x9a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4232cc | 57 |
| expr_115 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4232cc | 58 |
| expr_117 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x9a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4232cc | 59 |
| expr_119 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x9a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4232cc | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4232d0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4232d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4232e0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4232e0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4232e4 | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4232e4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xa4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4232e4 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0xa4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4232e4 | 68 |
| expr_137 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4232e4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xa4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4232e4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xa4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4232e4 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4232e4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4232e8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4232e8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4232f8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4232f8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4232fc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4232fc | 78 |
| expr_157 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4232fc | 79 |
| expr_159 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4232fc | 80 |
| expr_161 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xae, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4232fc | 81 |
| expr_163 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4232fc | 82 |
| expr_165 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4232fc | 83 |
| expr_167 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4232fc | 84 |
| expr_169 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x423314 | 85 |
| expr_171 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000065, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x423314 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xb6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x423314 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0xb6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x423314 | 88 |
| expr_177 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x423314 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xb6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x423314 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x423314 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x423314 | 92 |
| expr_185 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9bdc10, 8) | — | — |
| stmt_186 | StmtNode | load | 0x423318 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x423318 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x423328 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x423328 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_194 | StmtNode | call | 0x42332c | 97 |
| expr_195 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8), (... | — | — |
| stmt_196 | StmtNode | assignment | 0x42332c | 98 |
| expr_197 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xc0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42332c | 99 |
| expr_199 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0xc0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x42332c | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42332c | 101 |
| expr_203 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xc0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42332c | 102 |
| expr_205 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xc0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42332c | 103 |
| expr_207 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xc0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42332c | 104 |
| expr_209 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | call | 0x423340 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_212 | StmtNode | return | 0x423340 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x423340 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xd5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x423340 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x423340 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0xd5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x423340 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x423340 | 111 |
| expr_223 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x423340 | 112 |
| expr_225 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x423340 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xd5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x423340 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x423340 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xd5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x423340 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x423340 | 117 |
| expr_235 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xd5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x423340 | 118 |
| expr_237 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x423340 | 119 |
| expr_239 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x9bdc10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x423344 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)... | — | — |
| stmt_242 | StmtNode | assignment | 0x423344 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)... | — | — |
| stmt_244 | StmtNode | assignment | 0x423344 | 122 |
| expr_245 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x423344 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x423344 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)... | — | — |
| stmt_250 | StmtNode | assignment | 0x423344 | 125 |
| expr_251 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x42334c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x42334c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x423354 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x423354 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x423354 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x423354 | 131 |
| expr_263 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x423354 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x423354 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x423354 | 134 |
| expr_269 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x423354 | 135 |
| expr_271 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x423354 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x423354 | 137 |
| expr_275 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x423354 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x423354 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x423354 | 140 |
| expr_281 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8) | — | — |
| stmt_282 | StmtNode | return | 0x423354 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423230 | (register, 0x108, 1) = int_equal((ram, 0x9b4f7d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4f7d, 1), (const, 0x1, 1) | inferred |
| 1 | 0x423234 | if ((register, 0x108, 1)) goto (ram, 0x423344, 1) |  | (ram, 0x423344, 1), (register, 0x108, 1) | inferred |
| 2 | 0x423240 | if ((unique, 0x10000062, 1)) goto (ram, 0x423344, 1) |  | (ram, 0x423344, 1), (unique, 0x10000062, 1) | inferred |
| 3 | 0x423240 | (unique, 0x10000062, 1) = bool_negate((ram, 0x9b4f80, 1)) | (unique, 0x10000062, 1) | (ram, 0x9b4f80, 1) | inferred |
| 4 | 0x42324c | (register, 0x40a0, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x40a0, 8) | (ram, 0x9b4f78, 4) | inferred |
| 5 | 0x423254 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 6 | 0x423254 | if ((unique, 0x2400, 1)) goto (ram, 0x423344, 1) |  | (ram, 0x423344, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x423260 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x423264 | (unique, 0x100000ce, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x100000ce, 8) | (ram, 0x9b4f70, 8) | inferred |
| 9 | 0x423268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 10 | 0x423268 | (register, 0x40a8, 8) = phi((unique, 0x100000ce, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x100000ce, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x423268 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x423268 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 13 | 0x423268 | (ram, 0x9b4f80, 1) = phi((ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1) | inferred |
| 14 | 0x423268 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 15 | 0x423268 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 16 | 0x423268 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 17 | 0x423268 | (ram, 0x9bdc00, 8) = phi((ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8) | inferred |
| 18 | 0x423268 | (unique, 0x10000075, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x423270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 20 | 0x423270 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x423274 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x423274 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x4e, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x4e, 4) | inferred |
| 23 | 0x423274 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x4e, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x4e, 4) | inferred |
| 24 | 0x423274 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4e, 4) | inferred |
| 25 | 0x423274 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x4e, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x4e, 4) | inferred |
| 26 | 0x423274 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x4e, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x423274 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x4e, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x4e, 4) | inferred |
| 28 | 0x423278 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x423278 | if ((unique, 0x31500, 1)) goto (ram, 0x423290, 1) |  | (ram, 0x423290, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x42327c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 31 | 0x423284 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x423288 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 33 | 0x423288 | if ((unique, 0x2400, 1)) goto (ram, 0x423268, 1) |  | (ram, 0x423268, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x423290 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x423290 | if ((unique, 0x31600, 1)) goto (ram, 0x423344, 1) |  | (ram, 0x423344, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x423294 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 37 | 0x423294 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x84, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x84, 4) | inferred |
| 38 | 0x423294 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x84, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x84, 4) | inferred |
| 39 | 0x423294 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x84, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x84, 4) | inferred |
| 40 | 0x423294 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x84, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x84, 4) | inferred |
| 41 | 0x423294 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x84, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x84, 4) | inferred |
| 42 | 0x423294 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x84, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x84, 4) | inferred |
| 43 | 0x42329c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 44 | 0x42329c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4232a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4232a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 47 | 0x4232a8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4232a8 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x8d, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x8d, 4) | inferred |
| 49 | 0x4232a8 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x8d, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x8d, 4) | inferred |
| 50 | 0x4232a8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8d, 4) | inferred |
| 51 | 0x4232a8 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x8d, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x8d, 4) | inferred |
| 52 | 0x4232a8 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x8d, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x8d, 4) | inferred |
| 53 | 0x4232a8 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x8d, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x8d, 4) | inferred |
| 54 | 0x4232cc | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdc00, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 55 | 0x4232cc | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x9a, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x9a, 4) | inferred |
| 56 | 0x4232cc | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x9a, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x9a, 4) | inferred |
| 57 | 0x4232cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9a, 4) | inferred |
| 58 | 0x4232cc | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x9a, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x9a, 4) | inferred |
| 59 | 0x4232cc | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x9a, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x9a, 4) | inferred |
| 60 | 0x4232cc | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x9a, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x9a, 4) | inferred |
| 61 | 0x4232d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 62 | 0x4232d0 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4232e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4232e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 65 | 0x4232e4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000d6, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000d6, 8) | inferred |
| 66 | 0x4232e4 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xa4, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xa4, 4) | inferred |
| 67 | 0x4232e4 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0xa4, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0xa4, 4) | inferred |
| 68 | 0x4232e4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa4, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa4, 4) | inferred |
| 69 | 0x4232e4 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xa4, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xa4, 4) | inferred |
| 70 | 0x4232e4 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xa4, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xa4, 4) | inferred |
| 71 | 0x4232e4 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xa4, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xa4, 4) | inferred |
| 72 | 0x4232e4 | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x4232e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 74 | 0x4232e8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4232f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4232f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 77 | 0x4232fc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000de, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000de, ... | inferred |
| 78 | 0x4232fc | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xae, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xae, 4) | inferred |
| 79 | 0x4232fc | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0xae, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0xae, 4) | inferred |
| 80 | 0x4232fc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xae, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xae, 4) | inferred |
| 81 | 0x4232fc | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xae, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xae, 4) | inferred |
| 82 | 0x4232fc | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xae, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xae, 4) | inferred |
| 83 | 0x4232fc | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xae, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xae, 4) | inferred |
| 84 | 0x4232fc | (unique, 0x100000de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x423314 | (ram, 0x32b850, 8)((unique, 0x10000065, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000065, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x423314 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xb6, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xb6, 4) | inferred |
| 87 | 0x423314 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0xb6, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0xb6, 4) | inferred |
| 88 | 0x423314 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb6, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb6, 4) | inferred |
| 89 | 0x423314 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xb6, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xb6, 4) | inferred |
| 90 | 0x423314 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xb6, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xb6, 4) | inferred |
| 91 | 0x423314 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xb6, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xb6, 4) | inferred |
| 92 | 0x423314 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdc10, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9bdc10, 8) | inferred |
| 93 | 0x423318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 94 | 0x423318 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x423328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x423328 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 97 | 0x42332c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000e6, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e6, ... | inferred |
| 98 | 0x42332c | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xc0, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xc0, 4) | inferred |
| 99 | 0x42332c | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0xc0, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0xc0, 4) | inferred |
| 100 | 0x42332c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc0, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc0, 4) | inferred |
| 101 | 0x42332c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xc0, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xc0, 4) | inferred |
| 102 | 0x42332c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xc0, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xc0, 4) | inferred |
| 103 | 0x42332c | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xc0, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xc0, 4) | inferred |
| 104 | 0x42332c | (unique, 0x100000e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x423340 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x1000006d, 8) | inferred |
| 106 | 0x423340 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x423340 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xd5, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xd5, 4) | inferred |
| 108 | 0x423340 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 109 | 0x423340 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0xd5, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0xd5, 4) | inferred |
| 110 | 0x423340 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 111 | 0x423340 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd5, 4) | inferred |
| 112 | 0x423340 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 113 | 0x423340 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xd5, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xd5, 4) | inferred |
| 114 | 0x423340 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 115 | 0x423340 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xd5, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xd5, 4) | inferred |
| 116 | 0x423340 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 117 | 0x423340 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xd5, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xd5, 4) | inferred |
| 118 | 0x423340 | (ram, 0x9bdc00, 8) = copy((ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8) | inferred |
| 119 | 0x423340 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdc10, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x9bdc10, 8) | inferred |
| 120 | 0x423344 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0... | inferred |
| 121 | 0x423344 | (ram, 0x9b4f80, 1) = phi((ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0x9b4f80, 1), (ram, 0... | inferred |
| 122 | 0x423344 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0... | inferred |
| 123 | 0x423344 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0... | inferred |
| 124 | 0x423344 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0... | inferred |
| 125 | 0x423344 | (ram, 0x9bdc00, 8) = phi((ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0x9bdc00, 8), (ram, 0... | inferred |
| 126 | 0x42334c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x42334c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x423354 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x423354 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 130 | 0x423354 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 131 | 0x423354 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 132 | 0x423354 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 133 | 0x423354 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 134 | 0x423354 | (ram, 0x9bdc00, 8) = copy((ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8) | inferred |
| 135 | 0x423354 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 136 | 0x423354 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 137 | 0x423354 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 138 | 0x423354 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 139 | 0x423354 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 140 | 0x423354 | (ram, 0x9bdc00, 8) = copy((ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8) | inferred |
| 141 | 0x423354 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x423214\n0x423234"]
    BB1["Block 1\n0x423238\n0x423240"]
    BB2["Block 2\n0x423244\n0x423254"]
    BB3["Block 3\n0x423258\n0x423264"]
    BB4["Block 4\n0x423268\n0x423278"]
    BB5["Block 5\n0x423290\n0x423290"]
    BB6["Block 6\n0x423294\n0x423340"]
    BB7["Block 7\n0x423344\n0x423354"]
    BB8["Block 8\n0x42327c\n0x423288"]
    BB9["Block 9\n0x423344\n0x423354"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423214 | 0x423234 | 0 | 2 |
| 1 | 0x423238 | 0x423240 | 1 | 2 |
| 2 | 0x423244 | 0x423254 | 1 | 2 |
| 3 | 0x423258 | 0x423264 | 1 | 1 |
| 4 | 0x423268 | 0x423278 | 2 | 2 |
| 5 | 0x423290 | 0x423290 | 1 | 2 |
| 6 | 0x423294 | 0x423340 | 1 | 0 |
| 7 | 0x423344 | 0x423354 | 1 | 0 |
| 8 | 0x42327c | 0x423288 | 1 | 2 |
| 9 | 0x423344 | 0x423354 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x423214\n0x423237"]
    BB1["Block 1\n0x423238\n0x423243"]
    BB2["Block 2\n0x423244\n0x423257"]
    BB3["Block 3\n0x423258\n0x423267"]
    BB4["Block 4\n0x423268\n0x42327b"]
    BB5["Block 5\n0x42327c\n0x42328b"]
    BB6["Block 6\n0x42328c\n0x42328f"]
    BB7["Block 7\n0x423290\n0x423293"]
    BB8["Block 8\n0x423294\n0x423343"]
    BB9["Block 9\n0x423344\n0x423357"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423214 | 0x423237 | 9 |
| 1 | 0x423238 | 0x423243 | 3 |
| 2 | 0x423244 | 0x423257 | 5 |
| 3 | 0x423258 | 0x423267 | 4 |
| 4 | 0x423268 | 0x42327b | 5 |
| 5 | 0x42327c | 0x42328b | 4 |
| 6 | 0x42328c | 0x42328f | 1 |
| 7 | 0x423290 | 0x423293 | 1 |
| 8 | 0x423294 | 0x423343 | 44 |
| 9 | 0x423344 | 0x423357 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 8 |
| 0 | 9 |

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
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_BillingPurchasePrice["OS_BillingPurchasePrice"]
    strcmp_callee["strcmp"]
    OS_BillingPurchasePrice -->|"call"| strcmp_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_BillingPurchasePrice -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_BillingPurchasePrice --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    OS_BillingPurchasePrice -->|"call"| CallObjectMethod_callee
    None_callee[""]
    OS_BillingPurchasePrice --->|"indirect"| None_callee
    None_callee[""]
    OS_BillingPurchasePrice --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    OS_BillingPurchasePrice -->|"call"| strcpy_callee
    None_callee[""]
    OS_BillingPurchasePrice --->|"indirect"| None_callee
    strdup_callee["strdup"]
    OS_BillingPurchasePrice -->|"call"| strdup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x423274` | No | Yes | strcmp |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x423294` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4232a8` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x4232cc` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4232e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4232fc` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x423314` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42332c` | Yes | No |  |
| `strdup` | `—` | `0x31a9a0` | `0x423340` | No | Yes | strdup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d480` | — | — | INDIRECTION | No | Yes |
| `0x8a2310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_BillingPurchasePrice | — | WRITE | Yes | Yes |
